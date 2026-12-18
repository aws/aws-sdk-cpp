/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/client/AWSErrorMarshaller.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/core/internal/RetryErrorClassification.h>

using namespace Aws::Utils::Logging;
using namespace Aws::Utils::Json;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Cbor;
using namespace Aws::Http;
using namespace Aws::Utils;
using namespace Aws::Client;

static const char AWS_ERROR_MARSHALLER_LOG_TAG[] = "AWSErrorMarshaller";
AWS_CORE_API extern const char MESSAGE_LOWER_CASE[]     = "message";
AWS_CORE_API extern const char MESSAGE_CAMEL_CASE[]     = "Message";
AWS_CORE_API extern const char ERROR_TYPE_HEADER[]      = "x-amzn-ErrorType";
AWS_CORE_API extern const char REQUEST_ID_HEADER[]      = "x-amzn-RequestId";
AWS_CORE_API extern const char QUERY_ERROR_HEADER[]     = "x-amzn-query-error";
AWS_CORE_API extern const char TYPE[]                   = "__type";
static const char CODE[] = "code";

static CoreErrors GuessBodylessErrorType(const Aws::Http::HttpResponseCode responseCode)
{
    switch (responseCode)
    {
    case HttpResponseCode::FORBIDDEN:
    case HttpResponseCode::UNAUTHORIZED:
        return CoreErrors::ACCESS_DENIED;
    case HttpResponseCode::NOT_FOUND:
        return CoreErrors::RESOURCE_NOT_FOUND;
    default:
        return CoreErrors::UNKNOWN;
    }
}

// Error type values may be "Name", "namespace#Name", "Name:uri" or "namespace#Name:uri". As the spec says, take the
// part before the first ':', then the part after the first '#'.
// https://smithy.io/2.0/aws/protocols/aws-restjson1-protocol.html#operation-error-serialization
// (the same rules apply to awsJson1_0 and awsJson1_1)
static Aws::String FormalExceptionName(const Aws::String& exceptionName) {
  Aws::String name = exceptionName.substr(0, exceptionName.find_first_of(':'));
  auto locationOfPound = name.find_first_of('#');
  if (locationOfPound != Aws::String::npos) {
    name = name.substr(locationOfPound + 1);
  }
  return name;
}

// The bodyless and "code" paths used to fall back to the HTTP status. Now that they resolve a modeled error, keep the
// status-based retry behavior so a retryable status (5xx, 429) is still retried.
static void KeepStatusBasedRetry(AWSError<CoreErrors>& error, Aws::Http::HttpResponseCode responseCode) {
  if (responseCode == HttpResponseCode::TOO_MANY_REQUESTS) {
    error.SetRetryableType(RetryableType::RETRYABLE_THROTTLING);
  } else if (!error.ShouldRetry() && IsRetryableHttpResponseCode(responseCode)) {
    error.SetRetryableType(RetryableType::RETRYABLE);
  }
}

// Query-compatible services send their awsQueryError code in x-amzn-query-error ("Code;Fault"), and the generated
// mappers key those modeled errors on that code, so a known code decides the error before the __type shape name.
// https://smithy.io/2.0/aws/protocols/aws-query-protocol.html#aws-protocols-awsquerycompatible-trait
// Keep the original message, dropping the "Unable to parse ExceptionName" prefix that AWSErrorMarshaller::Marshall
// added when the shape name was unknown.
static void ResolveByQueryErrorCode(AWSError<CoreErrors>& error, const AWSError<CoreErrors>& byCode) {
  if (byCode.GetErrorType() == CoreErrors::UNKNOWN) {
    return;
  }
  Aws::String message = error.GetMessage();
  const Aws::String prefix = "Unable to parse ExceptionName: " + error.GetExceptionName() + " Message: ";
  if (error.GetErrorType() == CoreErrors::UNKNOWN && message.compare(0, prefix.size(), prefix) == 0) {
    message = message.substr(prefix.size());
  }
  AWSError<CoreErrors> resolved = byCode;
  resolved.SetMessage(message);
  error = std::move(resolved);
}

JsonValue JsonErrorMarshaller::GetJsonPayloadHttpResponse(const Http::HttpResponse& httpResponse) {
  Aws::StringStream memoryStream;
  std::copy(std::istreambuf_iterator<char>(httpResponse.GetResponseBody()), std::istreambuf_iterator<char>(),
            std::ostreambuf_iterator<char>(memoryStream));
  Aws::String rawPayloadStr = memoryStream.str();

  return JsonValue(rawPayloadStr);
}

AWSError<CoreErrors> JsonErrorMarshaller::Marshall(const Aws::Http::HttpResponse& httpResponse) const {
  auto exceptionPayload = GetJsonPayloadHttpResponse(httpResponse);
  auto payloadView = JsonView(exceptionPayload);
  AWSError<CoreErrors> error;
  bool resolvedFromCode = false;
  if (exceptionPayload.WasParseSuccessful()) {
    AWS_LOGSTREAM_TRACE(AWS_ERROR_MARSHALLER_LOG_TAG, "Error response is " << payloadView.WriteReadable());

    Aws::String message(payloadView.ValueExists(MESSAGE_CAMEL_CASE)   ? payloadView.GetString(MESSAGE_CAMEL_CASE)
                        : payloadView.ValueExists(MESSAGE_LOWER_CASE) ? payloadView.GetString(MESSAGE_LOWER_CASE)
                                                                      : "");

    if (httpResponse.HasHeader(ERROR_TYPE_HEADER)) {
      error = Marshall(httpResponse.GetHeader(ERROR_TYPE_HEADER), message);
    } else if (payloadView.ValueExists(TYPE)) {
      error = Marshall(payloadView.GetString(TYPE), message);
    } else if (payloadView.KeyExists(CODE) && payloadView.GetObject(CODE).IsString() && !payloadView.GetString(CODE).empty()) {
      // restJson1 / awsJson1_x also allow the error type in a "code" body member.
      const Aws::String code = payloadView.GetString(CODE);
      AWSError<CoreErrors> byCode = Marshall(code, message);
      if (byCode.GetErrorType() != CoreErrors::UNKNOWN) {
        error = std::move(byCode);
        resolvedFromCode = true;
      } else {
        // Unmapped (e.g. an AWS-compatible service's own name): keep the HTTP-status fallback this body got before
        // "code" was read, and report the name.
        error = FindErrorByHttpResponseCode(httpResponse.GetResponseCode());
        error.SetMessage(message);
        error.SetExceptionName(FormalExceptionName(code));
      }
    } else {
      error = FindErrorByHttpResponseCode(httpResponse.GetResponseCode());
      error.SetMessage(message);
    }

  } else {
    bool isRetryable = IsRetryableHttpResponseCode(httpResponse.GetResponseCode());
    AWS_LOGSTREAM_ERROR(AWS_ERROR_MARSHALLER_LOG_TAG,
                        "Failed to parse error payload: " << httpResponse.GetResponseCode() << ": " << payloadView.AsString());
    error = AWSError<CoreErrors>(CoreErrors::UNKNOWN, "", "Failed to parse error payload: " + payloadView.AsString(), isRetryable);
  }

  MarshallError(error, httpResponse);
  if (resolvedFromCode) {
    // after MarshallError, which may replace the error with the query-compatible one
    KeepStatusBasedRetry(error, httpResponse.GetResponseCode());
  }

  error.SetRequestId(httpResponse.HasHeader(REQUEST_ID_HEADER) ? httpResponse.GetHeader(REQUEST_ID_HEADER) : "");
  error.SetJsonPayload(std::move(exceptionPayload));
  return error;
}

AWSError<CoreErrors> JsonErrorMarshaller::BuildAWSError(const std::shared_ptr<Http::HttpResponse>& httpResponse) const {
  AWSError<CoreErrors> error;
  if (httpResponse->HasClientError()) {
    bool retryable = httpResponse->GetClientErrorType() == CoreErrors::NETWORK_CONNECTION ? true : false;
    error = AWSError<CoreErrors>(httpResponse->GetClientErrorType(), "", httpResponse->GetClientErrorMessage(), retryable);
  } else if (!httpResponse->GetResponseBody() || httpResponse->GetResponseBody().tellp() < 1) {
    auto responseCode = httpResponse->GetResponseCode();
    // A bodyless JSON error can still name its type in X-Amzn-ErrorType (e.g. restJson1 HEAD or 5xx responses).
    AWSError<CoreErrors> named;
    bool hasNamedError = false;
    if (httpResponse->HasHeader(ERROR_TYPE_HEADER)) {
      named = Marshall(httpResponse->GetHeader(ERROR_TYPE_HEADER), "");
      hasNamedError = named.GetErrorType() != CoreErrors::UNKNOWN;
    }
    if (hasNamedError) {
      error = std::move(named);
      KeepStatusBasedRetry(error, responseCode);
    } else {
      auto errorCode = GuessBodylessErrorType(responseCode);

      Aws::StringStream ss;
      ss << "No response body.";
      error = AWSError<CoreErrors>(errorCode, "", ss.str(), IsRetryableHttpResponseCode(responseCode));
      if (httpResponse->HasHeader(ERROR_TYPE_HEADER)) {
        // unmodeled, but the name is known: report it
        error.SetExceptionName(FormalExceptionName(httpResponse->GetHeader(ERROR_TYPE_HEADER)));
      }
    }
  } else {
    assert(httpResponse->GetResponseCode() != HttpResponseCode::OK);
    error = Marshall(*httpResponse);
  }

  error.SetResponseHeaders(httpResponse->GetHeaders());
  error.SetResponseCode(httpResponse->GetResponseCode());
  Aws::Client::Internal::ClassifyUnmodeledTooManyRequests(error);
  error.SetRemoteHostIpAddress(httpResponse->GetOriginatingRequest().GetResolvedRemoteHost());
  AWS_LOGSTREAM_ERROR(AWS_ERROR_MARSHALLER_LOG_TAG, error);
  return error;
}

const JsonValue& JsonErrorMarshaller::GetJsonPayloadFromError(const AWSError<CoreErrors>& error) const { return error.GetJsonPayload(); }

AWSError<CoreErrors> XmlErrorMarshaller::Marshall(const Aws::Http::HttpResponse& httpResponse) const {
  XmlDocument doc = XmlDocument::CreateFromXmlStream(httpResponse.GetResponseBody());
  AWS_LOGSTREAM_TRACE(AWS_ERROR_MARSHALLER_LOG_TAG, "Error response is " << doc.ConvertToString());
  bool errorParsed = false;
  AWSError<CoreErrors> error;
  if (doc.WasParseSuccessful()) {
    XmlNode errorNode = doc.GetRootElement();

    Aws::String requestId(!errorNode.FirstChild("RequestId").IsNull()   ? errorNode.FirstChild("RequestId").GetText()
                          : !errorNode.FirstChild("RequestID").IsNull() ? errorNode.FirstChild("RequestID").GetText()
                                                                        : "");

    if (errorNode.GetName() != "Error") {
      errorNode = doc.GetRootElement().FirstChild("Error");
    }
    if (errorNode.IsNull()) {
      errorNode = doc.GetRootElement().FirstChild("Errors");
      if (!errorNode.IsNull()) {
        errorNode = errorNode.FirstChild("Error");
      }
    }

    if (!errorNode.IsNull()) {
      requestId = !requestId.empty()                            ? requestId
                  : !errorNode.FirstChild("RequestId").IsNull() ? errorNode.FirstChild("RequestId").GetText()
                  : !errorNode.FirstChild("RequestID").IsNull() ? errorNode.FirstChild("RequestID").GetText()
                                                                : "";

      XmlNode codeNode = errorNode.FirstChild("Code");
      XmlNode messageNode = errorNode.FirstChild("Message");

      if (!codeNode.IsNull()) {
        error = Marshall(StringUtils::Trim(codeNode.GetText().c_str()), StringUtils::Trim(messageNode.GetText().c_str()));
        errorParsed = true;
      }
    }

    error.SetRequestId(requestId);
  }

  if (!errorParsed) {
    // An error occurred attempting to parse the httpResponse as an XML stream, so we're just
    // going to dump the XML parsing error and the http response code as a string
    AWS_LOGSTREAM_WARN(AWS_ERROR_MARSHALLER_LOG_TAG,
                       "Unable to generate a proper httpResponse from the response "
                       "stream.   Response code: "
                           << static_cast<uint32_t>(httpResponse.GetResponseCode()));
    error = FindErrorByHttpResponseCode(httpResponse.GetResponseCode());
  }

  error.SetXmlPayload(std::move(doc));
  return error;
}

AWSError<CoreErrors> XmlErrorMarshaller::BuildAWSError(const std::shared_ptr<Http::HttpResponse>& httpResponse) const
{
    AWSError<CoreErrors> error;
    if (httpResponse->HasClientError())
    {
        bool retryable = httpResponse->GetClientErrorType() == CoreErrors::NETWORK_CONNECTION ? true : false;
        error = AWSError<CoreErrors>(httpResponse->GetClientErrorType(), "", httpResponse->GetClientErrorMessage(), retryable);
    }
    else if (!httpResponse->GetResponseBody() || httpResponse->GetResponseBody().tellp() < 1)
    {
        auto responseCode = httpResponse->GetResponseCode();
        auto errorCode = GuessBodylessErrorType(responseCode);

        Aws::StringStream ss;
        ss << "No response body.";
        error = AWSError<CoreErrors>(errorCode, "", ss.str(), IsRetryableHttpResponseCode(responseCode));
    }
    else
    {
        // When trying to build an AWS Error from a response which is an FStream, we need to rewind the
        // file pointer back to the beginning in order to correctly read the input using the XML string iterator
        if ((httpResponse->GetResponseBody().tellp() > 0)
            && (httpResponse->GetResponseBody().tellg() > 0))
        {
            httpResponse->GetResponseBody().seekg(0);
        }

        error = Marshall(*httpResponse);
    }

    error.SetResponseHeaders(httpResponse->GetHeaders());
    error.SetResponseCode(httpResponse->GetResponseCode());
    Aws::Client::Internal::ClassifyUnmodeledTooManyRequests(error);
    error.SetRemoteHostIpAddress(httpResponse->GetOriginatingRequest().GetResolvedRemoteHost());
    AWS_LOGSTREAM_ERROR(AWS_ERROR_MARSHALLER_LOG_TAG, error);
    return error;
}

const XmlDocument& XmlErrorMarshaller::GetXmlPayloadFromError(const AWSError<CoreErrors>& error) const
{
    return error.GetXmlPayload();
}

AWSError<CoreErrors> AWSErrorMarshaller::Marshall(const Aws::String& exceptionName, const Aws::String& message) const
{
    if(exceptionName.empty())
    {
        return AWSError<CoreErrors>(CoreErrors::UNKNOWN, "", message, false);
    }

    const Aws::String formalExceptionName = FormalExceptionName(exceptionName);

    AWSError<CoreErrors> error = FindErrorByName(formalExceptionName.c_str());
    if (error.GetErrorType() != CoreErrors::UNKNOWN)
    {
        AWS_LOGSTREAM_WARN(AWS_ERROR_MARSHALLER_LOG_TAG, "Encountered AWSError '" << formalExceptionName.c_str() <<
                "': " << message.c_str());
        error.SetExceptionName(formalExceptionName);
        error.SetMessage(message);
        return error;
    }

    AWS_LOGSTREAM_WARN(AWS_ERROR_MARSHALLER_LOG_TAG, "Encountered Unknown AWSError '" << exceptionName.c_str() <<
            "': " <<  message.c_str());

    // Use the formal (prefix-stripped) name so an unmodeled error such as DynamoDB's
    // "com.amazon.coral.service#ExpiredTokenException" is recorded as "ExpiredTokenException", which callers
    // match on (for example, the credential-rejection check that triggers invalidation).
    return AWSError<CoreErrors>(CoreErrors::UNKNOWN, formalExceptionName,
                                "Unable to parse ExceptionName: " + formalExceptionName + " Message: " + message, false);
}

AWSError<CoreErrors> AWSErrorMarshaller::FindErrorByName(const char* errorName) const
{
    return CoreErrorsMapper::GetErrorForName(errorName);
}

AWSError<CoreErrors> AWSErrorMarshaller::FindErrorByHttpResponseCode(Aws::Http::HttpResponseCode code) const
{
    return CoreErrorsMapper::GetErrorForHttpResponseCode(code);
}

void JsonErrorMarshallerQueryCompatible::MarshallError(AWSError<CoreErrors>& error, const Http::HttpResponse& httpResponse) const {
  if (!error.GetExceptionName().empty()) {
    auto exceptionPayload = GetJsonPayloadHttpResponse(httpResponse);
    auto payloadView = JsonView(exceptionPayload);
    /*
        AWS Query-Compatible mode: This is a special setting that allows
       certain AWS services to communicate using a specific "query"
       format, which can send customized error codes. Users are divided
       into different groups based on how they communicate with the
       service: Group #1: Users using the AWS Query format, receiving
       custom error codes. Group #2: Users using the regular AWS JSON
       format without the trait, receiving standard error codes. Group #3:
       Users using the AWS JSON format with the trait, receiving custom
       error codes.

        The header "x-amzn-query-error" shouldn't be present if it's not
       awsQueryCompatible, so added checks for it.
    */

    if (httpResponse.HasHeader(QUERY_ERROR_HEADER)) {
      auto errorCodeString = httpResponse.GetHeader(QUERY_ERROR_HEADER);
      auto locationOfSemicolon = errorCodeString.find_first_of(';');
      Aws::String errorCode;

      if (locationOfSemicolon != Aws::String::npos) {
        errorCode = errorCodeString.substr(0, locationOfSemicolon);
      } else {
        errorCode = errorCodeString;
      }

      const bool wasUnknown = error.GetErrorType() == CoreErrors::UNKNOWN;
      ResolveByQueryErrorCode(error, FindErrorByName(errorCode.c_str()));
      if (wasUnknown && httpResponse.GetResponseCode() == HttpResponseCode::TOO_MANY_REQUESTS) {
        // unresolved, a 429 was classified as unmodeled throttling; resolving the query code must not drop that
        error.SetRetryableType(RetryableType::RETRYABLE_THROTTLING);
      }
      error.SetExceptionName(errorCode);
    }
    // check for exception name from payload field 'type'
    else if (payloadView.ValueExists(TYPE)) {
      // handle missing header and parse code from message
      const auto& typeStr = payloadView.GetString(TYPE);
      auto locationOfPound = typeStr.find_first_of('#');
      if (locationOfPound != Aws::String::npos) {
        error.SetExceptionName(FormalExceptionName(typeStr));
      }
    }
  }
}

void RpcV2ErrorMarshallerQueryCompatible::MarshallError(AWSError<CoreErrors>& error, const Http::HttpResponse& httpResponse) const {
  if (!error.GetExceptionName().empty()) {
    /*
        AWS Query-Compatible mode: This is a special setting that allows
       certain AWS services to communicate using a specific "query"
       format, which can send customized error codes. Users are divided
       into different groups based on how they communicate with the
       service: Group #1: Users using the AWS Query format, receiving
       custom error codes. Group #2: Users using the regular AWS Cbor
       format without the trait, receiving standard error codes. Group #3:
       Users using the AWS Cbor format with the trait, receiving custom
       error codes.

        The header "x-amzn-query-error" shouldn't be present if it's not
       awsQueryCompatible, so added checks for it.
    */

    if (httpResponse.HasHeader(QUERY_ERROR_HEADER)) {
      auto errorCodeString = httpResponse.GetHeader(QUERY_ERROR_HEADER);
      auto locationOfSemicolon = errorCodeString.find_first_of(';');
      Aws::String errorCode;

      if (locationOfSemicolon != Aws::String::npos) {
        errorCode = errorCodeString.substr(0, locationOfSemicolon);
      } else {
        errorCode = errorCodeString;
      }

      const bool wasUnknown = error.GetErrorType() == CoreErrors::UNKNOWN;
      ResolveByQueryErrorCode(error, FindErrorByName(errorCode.c_str()));
      if (wasUnknown && httpResponse.GetResponseCode() == HttpResponseCode::TOO_MANY_REQUESTS) {
        // unresolved, a 429 was classified as unmodeled throttling; resolving the query code must not drop that
        error.SetRetryableType(RetryableType::RETRYABLE_THROTTLING);
      }
      error.SetExceptionName(errorCode);
    }
    // check for exception name from payload field 'type'
    else {
      // handle missing header and parse code from message
      auto exceptionPayload = GetCborPayloadHttpResponse(httpResponse);
      if (exceptionPayload.WasParseSuccessful()) {
        auto decoder = exceptionPayload.GetDecoder();
        Aws::String errorType;
        if (decoder != nullptr) {
          auto initialMapType = decoder->PeekType();
          if (initialMapType.has_value() && (initialMapType.value() == Aws::Crt::Cbor::CborType::MapStart ||
                                             initialMapType.value() == Aws::Crt::Cbor::CborType::IndefMapStart)) {
            if (initialMapType.value() == Aws::Crt::Cbor::CborType::MapStart) {
              auto mapSize = decoder->PopNextMapStart();
              if (mapSize.has_value()) {
                for (size_t i = 0; i < mapSize.value(); ++i) {
                  auto key = decoder->PopNextTextVal();
                  if (key.has_value()) {
                    Aws::String keyStr(reinterpret_cast<const char*>(key.value().ptr), key.value().len);

                    if (keyStr == TYPE) {
                      auto val = decoder->PopNextTextVal();
                      if (val.has_value()) {
                        errorType = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                      }
                    } else {
                      decoder->ConsumeNextWholeDataItem();
                    }
                  }
                  if (decoder->LastError() != AWS_ERROR_UNKNOWN) {
                    break;
                  }
                }
              }
            } else {
              decoder->ConsumeNextSingleElement();
              while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                auto nextType = decoder->PeekType();
                if (!nextType.has_value() || nextType.value() == Aws::Crt::Cbor::CborType::Break) {
                  if (nextType.has_value()) {
                    decoder->ConsumeNextSingleElement();
                  }
                  break;
                }

                auto key = decoder->PopNextTextVal();
                if (key.has_value()) {
                  const Aws::String keyStr(reinterpret_cast<const char*>(key.value().ptr), key.value().len);

                  if (keyStr == TYPE) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      errorType = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                    }
                  } else {
                    decoder->ConsumeNextWholeDataItem();
                  }
                }
              }
            }
          }
        }

        if (errorType.empty()) {
          return;
        }
        auto locationOfPound = errorType.find_first_of('#');
        if (locationOfPound != Aws::String::npos) {
          error.SetExceptionName(FormalExceptionName(errorType));
        }
      }
    }
  }
}

CborValue RpcV2ErrorMarshaller::GetCborPayloadHttpResponse(const Http::HttpResponse& httpResponse) {
  return CborValue(httpResponse.GetResponseBody());
}

AWSError<CoreErrors> RpcV2ErrorMarshaller::Marshall(const Aws::Http::HttpResponse& httpResponse) const {
  Aws::StringStream bodyStream;
  bodyStream << httpResponse.GetResponseBody().rdbuf();
  Aws::String body = bodyStream.str();
  CborValue exceptionPayload(body);
  AWSError<CoreErrors> error;

  if (exceptionPayload.WasParseSuccessful()) {
    AWS_LOGSTREAM_TRACE(AWS_ERROR_MARSHALLER_LOG_TAG, "CBOR error response received");

    auto decoder = exceptionPayload.GetDecoder();
    Aws::String message;
    Aws::String errorType;

    if (decoder != nullptr) {
      auto initialMapType = decoder->PeekType();
      if (initialMapType.has_value() && (initialMapType.value() == Aws::Crt::Cbor::CborType::MapStart || initialMapType.value() == Aws::Crt::Cbor::CborType::IndefMapStart)) {

        if (initialMapType.value() == Aws::Crt::Cbor::CborType::MapStart) {
          auto mapSize = decoder->PopNextMapStart();
          if (mapSize.has_value()) {
            for (size_t i = 0; i < mapSize.value(); ++i) {
              auto key = decoder->PopNextTextVal();
              if (key.has_value()) {
                Aws::String keyStr(reinterpret_cast<const char*>(key.value().ptr), key.value().len);

                if (keyStr == MESSAGE_LOWER_CASE || keyStr == MESSAGE_CAMEL_CASE) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    message = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                  }
                } else if (keyStr == TYPE) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    errorType = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                  }
                } else {
                  decoder->ConsumeNextWholeDataItem();
                }
              }
              if (decoder->LastError() != AWS_ERROR_UNKNOWN) {
                break;
              }
            }
          }
        } else {
          decoder->ConsumeNextSingleElement();
          while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
            auto nextType = decoder->PeekType();
            if (!nextType.has_value() || nextType.value() == Aws::Crt::Cbor::CborType::Break) {
              if (nextType.has_value()) {
                decoder->ConsumeNextSingleElement();
              }
              break;
            }

            auto key = decoder->PopNextTextVal();
            if (key.has_value()) {
              const Aws::String keyStr(reinterpret_cast<const char*>(key.value().ptr), key.value().len);

              if (keyStr == MESSAGE_LOWER_CASE || keyStr == MESSAGE_CAMEL_CASE) {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  message = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                }
              } else if (keyStr == TYPE) {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  errorType = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                }
              } else {
                decoder->ConsumeNextWholeDataItem();
              }
            }
          }
        }
      }
    }

    if (!errorType.empty()) {
      error = Marshall(errorType, message);
    } else {
      error = FindErrorByHttpResponseCode(httpResponse.GetResponseCode());
      error.SetMessage(message);
    }
    // Before the payload is attached, so a query-compatible MarshallError may replace the error.
    MarshallError(error, httpResponse);
    error.SetCborPayload(std::move(body));
  } else {
    bool isRetryable = IsRetryableHttpResponseCode(httpResponse.GetResponseCode());
    AWS_LOGSTREAM_ERROR(AWS_ERROR_MARSHALLER_LOG_TAG, "Failed to parse CBOR error payload: " << httpResponse.GetResponseCode());
    error = AWSError<CoreErrors>(CoreErrors::UNKNOWN, "", "Failed to parse CBOR error payload", isRetryable);
    MarshallError(error, httpResponse);
  }

  error.SetRequestId(httpResponse.HasHeader(REQUEST_ID_HEADER) ? httpResponse.GetHeader(REQUEST_ID_HEADER) : "");
  return error;
}

AWSError<CoreErrors> RpcV2ErrorMarshaller::BuildAWSError(const std::shared_ptr<Http::HttpResponse>& httpResponse) const {
  AWSError<CoreErrors> error;
  if (httpResponse->HasClientError()) {
    bool retryable = httpResponse->GetClientErrorType() == CoreErrors::NETWORK_CONNECTION ? true : false;
    error = AWSError<CoreErrors>(httpResponse->GetClientErrorType(), "", httpResponse->GetClientErrorMessage(), retryable);
  } else if (!httpResponse->GetResponseBody() || httpResponse->GetResponseBody().tellp() < 1) {
    auto responseCode = httpResponse->GetResponseCode();
    auto errorCode = GuessBodylessErrorType(responseCode);

    Aws::StringStream ss;
    ss << "No response body.";
    error = AWSError<CoreErrors>(errorCode, "", ss.str(), IsRetryableHttpResponseCode(responseCode));
  } else {
    assert(httpResponse->GetResponseCode() != HttpResponseCode::OK);
    error = Marshall(*httpResponse);
  }

  error.SetResponseHeaders(httpResponse->GetHeaders());
  error.SetResponseCode(httpResponse->GetResponseCode());
  Aws::Client::Internal::ClassifyUnmodeledTooManyRequests(error);
  error.SetRemoteHostIpAddress(httpResponse->GetOriginatingRequest().GetResolvedRemoteHost());
  AWS_LOGSTREAM_ERROR(AWS_ERROR_MARSHALLER_LOG_TAG, error);
  return error;
}