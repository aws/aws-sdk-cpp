/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */


#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <aws/core/client/AWSErrorMarshaller.h>
#include <aws/core/client/AWSJsonClient.h>
#include <aws/core/auth/signer/AWSNullSigner.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/client/RetryStrategy.h>
#include <aws/testing/platform/PlatformTesting.h>
#include <aws/testing/mocks/http/MockHttpClient.h>
#include <aws/testing/mocks/aws/client/MockAWSClient.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/utils/stream/ResponseStream.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/http/standard/StandardHttpResponse.h>
#include <aws/core/http/standard/StandardHttpRequest.h>
#include <aws/crt/cbor/Cbor.h>
#include <memory>

using namespace Aws::Client;
AWS_CORE_API extern const char MESSAGE_LOWER_CASE[];
AWS_CORE_API extern const char MESSAGE_CAMEL_CASE[];
AWS_CORE_API extern const char ERROR_TYPE_HEADER[];
AWS_CORE_API extern const char REQUEST_ID_HEADER[];
AWS_CORE_API extern const char QUERY_ERROR_HEADER[];
AWS_CORE_API extern const char TYPE[];

enum JsonErrorResponseStyle
{
    LowerCaseMessage = 1, // error message is in JSON body keyed with "message"
    UpperCaseMessage = 2, // error message is in JSON body keyed with "MESSAGE"
    Header = 4, // exception is stated in the header
    ResponseCode = 8 // exception should be derived from HTTP response code
};

enum XmlErrorResponseStyle
{
    SingularErrorNode = 1,
    PluralErrorNode = 2,
    IllFormed = 4
};

static const char ERROR_MARSHALLER_TEST_ALLOC_TAG[] = "ErrorMarshllerTestAllocTag";

static Aws::UniquePtr<Aws::Http::HttpResponse> BuildHttpResponse(const Aws::String& exception, const Aws::String& message, const Aws::String& requestId, int style = LowerCaseMessage, const Aws::String& queryErrorCode = "")
{
    using namespace Aws::Http;
    using namespace Aws::Http::Standard;
    auto fakeRequest = Aws::MakeShared<StandardHttpRequest>(ERROR_MARSHALLER_TEST_ALLOC_TAG,
            "/some/uri", Aws::Http::HttpMethod::HTTP_GET);
    auto ss = Aws::New<Aws::StringStream>(ERROR_MARSHALLER_TEST_ALLOC_TAG);
    fakeRequest->SetResponseStreamFactory([=] { return ss; });
    if (style & LowerCaseMessage)
    {
        *ss << "{\"" << MESSAGE_LOWER_CASE << "\":\"" << message << "\"";
    }
    else
    {
        *ss << "{\"" << MESSAGE_CAMEL_CASE << "\":\"" << message << "\"";
    }

    Aws::UniquePtr<Aws::Http::HttpResponse> response = Aws::MakeUnique<StandardHttpResponse>(ERROR_MARSHALLER_TEST_ALLOC_TAG, fakeRequest);
    response->AddHeader(REQUEST_ID_HEADER, requestId);

    if (!(style & Header))
    {
        *ss << ",\"" << TYPE << "\":\"" << exception << "\"}";
    }
    else
    {
        *ss << "}";
        response->AddHeader(ERROR_TYPE_HEADER, exception);
    }

    if (!queryErrorCode.empty())
    {
        response->AddHeader(QUERY_ERROR_HEADER, queryErrorCode);
    }

    return response;
}

static Aws::UniquePtr<Aws::Http::HttpResponse> BuildHttpXmlResponse(const Aws::String& exception, const Aws::String& message, const Aws::String& requestId, int style = SingularErrorNode)
{
    using namespace Aws::Http;
    using namespace Aws::Http::Standard;
    auto fakeRequest = Aws::MakeShared<StandardHttpRequest>(ERROR_MARSHALLER_TEST_ALLOC_TAG,
            "/some/uri", Aws::Http::HttpMethod::HTTP_GET);
    auto ss = Aws::New<Aws::StringStream>(ERROR_MARSHALLER_TEST_ALLOC_TAG);
    fakeRequest->SetResponseStreamFactory([=] { return ss; });
    Aws::UniquePtr<Aws::Http::HttpResponse> response = Aws::MakeUnique<StandardHttpResponse>(ERROR_MARSHALLER_TEST_ALLOC_TAG, fakeRequest);

    *ss << "<?xml version=\"1.0\" encoding=\"UTF-8\"?>";
    if (style & PluralErrorNode)
    {
        *ss << "<OtherRoot> <Errors>";
    }

    *ss << "<Error>";

    if (style & IllFormed)
    {
        response->SetResponseCode(HttpResponseCode::SERVICE_UNAVAILABLE);
    }
    else
    {
        *ss << "<Code>" << exception << "</Code>";
    }

    *ss << "<Message>" << message << "</Message>"
        << "<Resource>/mybucket/myfoto.jpg</Resource>";

    if (style & SingularErrorNode)
    {
        *ss << "<RequestId>" << requestId << "</RequestId>";
    }

    *ss << "</Error>";

    if (style & PluralErrorNode)
    {
        *ss << "</Errors>";
        *ss << "<RequestId>" << requestId << "</RequestId>";
        *ss << "</OtherRoot>";
    }
    return response;
}

static Aws::UniquePtr<Aws::Http::HttpResponse> BuildHttpCborResponse(const Aws::String& exception, const Aws::String& message, const Aws::String& requestId, int style = LowerCaseMessage, const Aws::String& queryErrorCode = "", const Aws::String &headerException = "")
{
    using namespace Aws::Http;
    using namespace Aws::Http::Standard;
    auto fakeRequest = Aws::MakeShared<StandardHttpRequest>(ERROR_MARSHALLER_TEST_ALLOC_TAG,
            "/some/uri", Aws::Http::HttpMethod::HTTP_GET);
    auto ss = Aws::New<Aws::StringStream>(ERROR_MARSHALLER_TEST_ALLOC_TAG);
    fakeRequest->SetResponseStreamFactory([=] { return ss; });

    Aws::Crt::Cbor::CborEncoder encoder;

    Aws::UniquePtr<Aws::Http::HttpResponse> response = Aws::MakeUnique<StandardHttpResponse>(ERROR_MARSHALLER_TEST_ALLOC_TAG, fakeRequest);
    response->AddHeader(REQUEST_ID_HEADER, requestId);

    encoder.WriteMapStart(2);
    if (style & LowerCaseMessage)
    {
        encoder.WriteText(Aws::Crt::ByteCursorFromCString(MESSAGE_LOWER_CASE));
    }
    else
    {
        encoder.WriteText(Aws::Crt::ByteCursorFromCString(MESSAGE_CAMEL_CASE));
    }
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(message.c_str()));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(TYPE));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(exception.c_str()));

    auto encodedData = encoder.GetEncodedData();
    ss->write(reinterpret_cast<const char*>(encodedData.ptr), encodedData.len);

    if (!(style & Header))
    {
        response->AddHeader(ERROR_TYPE_HEADER, headerException); //The x-amzn-errortype header MUST NOT be used to distinguish which error is contained in a response.
    }

    
    if (!queryErrorCode.empty())
    {
        response->AddHeader(QUERY_ERROR_HEADER, queryErrorCode);
    }
    
    return response;
}

// Expose protected member functions to public for testing purposes.
class MockedAWSError : public AWSError<CoreErrors>
{
public:
    MockedAWSError(AWSError<CoreErrors>&& error) : AWSError<CoreErrors>(error) {}
    inline ErrorPayloadType GetErrorPayloadType() { return AWSError<CoreErrors>::GetErrorPayloadType(); }
    inline Aws::Utils::Xml::XmlDocument GetXmlPayload() { return AWSError<CoreErrors>::GetXmlPayload(); }
    inline Aws::Utils::Json::JsonValue GetJsonPayload() { return AWSError<CoreErrors>::GetJsonPayload(); }
};

class AWSErrorMarshallerTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(AWSErrorMarshallerTest, TestXmlErrorPayload)
{
    XmlErrorMarshaller awsErrorMarshaller;
    Aws::String message = "Test Message";
    Aws::String requestId = "Request Id";
    Aws::String remoteHostIpAddress = "127.0.0.1";
    AWSError<CoreErrors> error = awsErrorMarshaller.Marshall(*BuildHttpXmlResponse("IncompleteSignatureException", message, requestId));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignatureException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpXmlResponse("IncompleteSignatureException", message, requestId, PluralErrorNode));
    error.SetRemoteHostIpAddress(remoteHostIpAddress);
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignatureException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_EQ(remoteHostIpAddress, error.GetRemoteHostIpAddress());
    ASSERT_FALSE(error.ShouldRetry());

    MockedAWSError mockedError(std::move(error));
    ASSERT_EQ(ErrorPayloadType::XML, mockedError.GetErrorPayloadType());
    Aws::Utils::Xml::XmlDocument xmlPayload(mockedError.GetXmlPayload());
    ASSERT_TRUE(xmlPayload.WasParseSuccessful());
    auto errorCodeNode = xmlPayload.GetRootElement().FirstChild().FirstChild().FirstChild();
    ASSERT_STREQ("Code", errorCodeNode.GetName().c_str());
    ASSERT_STREQ("IncompleteSignatureException", errorCodeNode.GetText().c_str());

    Aws::StringStream ss;
    ss << mockedError;
    Aws::String errorOutputString = ss.str();
    ss.str("");
    ss << "HTTP response code: " << static_cast<int>(Aws::Http::HttpResponseCode::REQUEST_NOT_MADE) << "\n"
       << "Resolved remote host IP address: " << remoteHostIpAddress << "\n"
       << "Request ID: " << requestId << "\n"
       << "Exception name: " << "IncompleteSignatureException" << "\n"
       << "Error message: " << message << "\n"
       << "0 response headers:";
    ASSERT_STREQ(ss.str().c_str(), errorOutputString.c_str());

    error = awsErrorMarshaller.Marshall(*BuildHttpXmlResponse("IncompleteSignatureException", message, requestId, IllFormed));
    ASSERT_EQ(CoreErrors::SERVICE_UNAVAILABLE, error.GetErrorType());
    ASSERT_EQ("", error.GetExceptionName());
    ASSERT_EQ("", error.GetMessage());
    ASSERT_EQ("", error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    AWSError<CoreErrors> emptyError;
    error = emptyError; // ASAN must not complain.
}

TEST_F(AWSErrorMarshallerTest, TestCombinationsOfJsonErrorPayload)
{
    AWSError<CoreErrors> error2(CoreErrors::INCOMPLETE_SIGNATURE, false);
    JsonErrorMarshaller awsErrorMarshaller;
    Aws::String message = "Test Message";
    Aws::String exceptionPrefix = "blahblahblah#";
    Aws::String requestId = "Request Id";
    AWSError<CoreErrors> error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "IncompleteSignatureException", message, requestId, UpperCaseMessage));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignatureException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());
    MockedAWSError mockedError(std::move(error));
    ASSERT_EQ(ErrorPayloadType::JSON, mockedError.GetErrorPayloadType());
    Aws::Utils::Json::JsonValue jsonPayload(mockedError.GetJsonPayload());
    ASSERT_TRUE(jsonPayload.WasParseSuccessful());
    ASSERT_STREQ("blahblahblah#IncompleteSignatureException", jsonPayload.View().GetString(TYPE).c_str());
    ASSERT_STREQ("Test Message", jsonPayload.View().GetString(MESSAGE_CAMEL_CASE).c_str());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "IncompleteSignature", message, requestId, LowerCaseMessage));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignature", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "IncompleteSignature", message, requestId, Header|UpperCaseMessage));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignature", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "IncompleteSignature", message, requestId, Header|LowerCaseMessage));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignature", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());
}

TEST_F(AWSErrorMarshallerTest, TestErrorsWithPrefixParse)
{
    JsonErrorMarshaller awsErrorMarshaller;
    Aws::String message = "Test Message";
    Aws::String exceptionPrefix = "blahblahblah#";
    Aws::String requestId = "Request Id";
    AWSError<CoreErrors> error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "IncompleteSignatureException", message, requestId));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignatureException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "IncompleteSignature", message, requestId));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignature", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InternalFailure", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalFailure", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InternalServerError", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalServerError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InternalError", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidAction", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_ACTION, error.GetErrorType());
    ASSERT_EQ("InvalidAction", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidClientTokenId", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_CLIENT_TOKEN_ID, error.GetErrorType());
    ASSERT_EQ("InvalidClientTokenId", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidClientTokenIdException", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_CLIENT_TOKEN_ID, error.GetErrorType());
    ASSERT_EQ("InvalidClientTokenIdException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidParameterCombination", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_PARAMETER_COMBINATION, error.GetErrorType());
    ASSERT_EQ("InvalidParameterCombination", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidParameterValue", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_PARAMETER_VALUE, error.GetErrorType());
    ASSERT_EQ("InvalidParameterValue", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidQueryParameter", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_QUERY_PARAMETER, error.GetErrorType());
    ASSERT_EQ("InvalidQueryParameter", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidQueryParameterException", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_QUERY_PARAMETER, error.GetErrorType());
    ASSERT_EQ("InvalidQueryParameterException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "MalformedQueryString", message, requestId));
    ASSERT_EQ(CoreErrors::MALFORMED_QUERY_STRING, error.GetErrorType());
    ASSERT_EQ("MalformedQueryString", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "MalformedQueryStringException", message, requestId));
    ASSERT_EQ(CoreErrors::MALFORMED_QUERY_STRING, error.GetErrorType());
    ASSERT_EQ("MalformedQueryStringException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "MissingAuthenticationToken", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_AUTHENTICATION_TOKEN, error.GetErrorType());
    ASSERT_EQ("MissingAuthenticationToken", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "MissingAuthenticationTokenException", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_AUTHENTICATION_TOKEN, error.GetErrorType());
    ASSERT_EQ("MissingAuthenticationTokenException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "MissingParameterException", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_PARAMETER, error.GetErrorType());
    ASSERT_EQ("MissingParameterException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "OptInRequired", message, requestId));
    ASSERT_EQ(CoreErrors::OPT_IN_REQUIRED, error.GetErrorType());
    ASSERT_EQ("OptInRequired", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "RequestExpired", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_EXPIRED, error.GetErrorType());
    ASSERT_EQ("RequestExpired", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "RequestExpiredException", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_EXPIRED, error.GetErrorType());
    ASSERT_EQ("RequestExpiredException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ServiceUnavailable", message, requestId));
    ASSERT_EQ(CoreErrors::SERVICE_UNAVAILABLE, error.GetErrorType());
    ASSERT_EQ("ServiceUnavailable", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ServiceUnavailableException", message, requestId));
    ASSERT_EQ(CoreErrors::SERVICE_UNAVAILABLE, error.GetErrorType());
    ASSERT_EQ("ServiceUnavailableException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "Throttling", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("Throttling", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ThrottlingException", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("ThrottlingException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ValidationError", message, requestId));
    ASSERT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
    ASSERT_EQ("ValidationError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ValidationErrorException", message, requestId));
    ASSERT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
    ASSERT_EQ("ValidationErrorException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "AccessDenied", message, requestId));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AccessDenied", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "AccessDeniedException", message, requestId));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AccessDeniedException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ResourceNotFound", message, requestId));
    ASSERT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
    ASSERT_EQ("ResourceNotFound", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ResourceNotFoundException", message, requestId));
    ASSERT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
    ASSERT_EQ("ResourceNotFoundException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "UnrecognizedClient", message, requestId));
    ASSERT_EQ(CoreErrors::UNRECOGNIZED_CLIENT, error.GetErrorType());
    ASSERT_EQ("UnrecognizedClient", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "UnrecognizedClientException", message, requestId));
    ASSERT_EQ(CoreErrors::UNRECOGNIZED_CLIENT, error.GetErrorType());
    ASSERT_EQ("UnrecognizedClientException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "RequestTimeout", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_TIMEOUT, error.GetErrorType());
    ASSERT_EQ("RequestTimeout", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "IDon'tExist", "JunkMessage", requestId));
    ASSERT_EQ(CoreErrors::UNKNOWN, error.GetErrorType());
    ASSERT_EQ("IDon'tExist", error.GetExceptionName());
    ASSERT_EQ("Unable to parse ExceptionName: IDon'tExist Message: JunkMessage", error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    JsonErrorMarshallerQueryCompatible awsErrorMarshaller2;
    error = awsErrorMarshaller2.Marshall(
        *BuildHttpResponse(exceptionPrefix + "AccessDeniedException", message, requestId, LowerCaseMessage, "AwsQueryErrorCode"));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AwsQueryErrorCode", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());
}

TEST_F(AWSErrorMarshallerTest, TestCoralPrefixStrippedFromErrorName) {
  JsonErrorMarshaller awsErrorMarshaller;
  Aws::String message = "Test Message";
  Aws::String requestId = "Request Id";

  // A recognized credential-rejection error carrying a coral prefix: the prefix is stripped so the bare
  // name matches (the credential-rejection check that triggers invalidation), and it resolves to the core
  // EXPIRED_TOKEN type.
  AWSError<CoreErrors> error =
      awsErrorMarshaller.Marshall(*BuildHttpResponse("com.amazon.coral.service#ExpiredTokenException", message, requestId));
  ASSERT_EQ(CoreErrors::EXPIRED_TOKEN, error.GetErrorType());
  ASSERT_EQ("ExpiredTokenException", error.GetExceptionName());

  // A genuinely unmodeled error carrying a coral prefix: it stays UNKNOWN, but the prefix is still stripped
  // so the recorded name is the bare error code.
  error = awsErrorMarshaller.Marshall(*BuildHttpResponse("com.amazon.coral.service#SomeUnmodeledException", message, requestId));
  ASSERT_EQ(CoreErrors::UNKNOWN, error.GetErrorType());
  ASSERT_EQ("SomeUnmodeledException", error.GetExceptionName());
}

TEST_F(AWSErrorMarshallerTest, TestErrorsWithoutPrefixParse)
{
    JsonErrorMarshaller awsErrorMarshaller;
    Aws::String message = "Test Message";
    Aws::String exceptionPrefix = "";
    Aws::String requestId = "Request Id";
    AWSError<CoreErrors> error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "IncompleteSignatureException", message, requestId));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignatureException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "IncompleteSignature", message, requestId));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignature", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InternalFailure", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalFailure", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InternalServerError", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalServerError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InternalError", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidAction", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_ACTION, error.GetErrorType());
    ASSERT_EQ("InvalidAction", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidClientTokenId", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_CLIENT_TOKEN_ID, error.GetErrorType());
    ASSERT_EQ("InvalidClientTokenId", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidClientTokenIdException", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_CLIENT_TOKEN_ID, error.GetErrorType());
    ASSERT_EQ("InvalidClientTokenIdException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidParameterCombination", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_PARAMETER_COMBINATION, error.GetErrorType());
    ASSERT_EQ("InvalidParameterCombination", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidParameterValue", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_PARAMETER_VALUE, error.GetErrorType());
    ASSERT_EQ("InvalidParameterValue", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidQueryParameter", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_QUERY_PARAMETER, error.GetErrorType());
    ASSERT_EQ("InvalidQueryParameter", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "InvalidQueryParameterException", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_QUERY_PARAMETER, error.GetErrorType());
    ASSERT_EQ("InvalidQueryParameterException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "MalformedQueryString", message, requestId));
    ASSERT_EQ(CoreErrors::MALFORMED_QUERY_STRING, error.GetErrorType());
    ASSERT_EQ("MalformedQueryString", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "MalformedQueryStringException", message, requestId));
    ASSERT_EQ(CoreErrors::MALFORMED_QUERY_STRING, error.GetErrorType());
    ASSERT_EQ("MalformedQueryStringException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "MissingAuthenticationToken", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_AUTHENTICATION_TOKEN, error.GetErrorType());
    ASSERT_EQ("MissingAuthenticationToken", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "MissingAuthenticationTokenException", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_AUTHENTICATION_TOKEN, error.GetErrorType());
    ASSERT_EQ("MissingAuthenticationTokenException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "MissingParameterException", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_PARAMETER, error.GetErrorType());
    ASSERT_EQ("MissingParameterException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "OptInRequired", message, requestId));
    ASSERT_EQ(CoreErrors::OPT_IN_REQUIRED, error.GetErrorType());
    ASSERT_EQ("OptInRequired", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "RequestExpired", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_EXPIRED, error.GetErrorType());
    ASSERT_EQ("RequestExpired", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "RequestExpiredException", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_EXPIRED, error.GetErrorType());
    ASSERT_EQ("RequestExpiredException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ServiceUnavailable", message, requestId));
    ASSERT_EQ(CoreErrors::SERVICE_UNAVAILABLE, error.GetErrorType());
    ASSERT_EQ("ServiceUnavailable", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ServiceUnavailableException", message, requestId));
    ASSERT_EQ(CoreErrors::SERVICE_UNAVAILABLE, error.GetErrorType());
    ASSERT_EQ("ServiceUnavailableException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "Throttling", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("Throttling", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ThrottlingException", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("ThrottlingException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ValidationError", message, requestId));
    ASSERT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
    ASSERT_EQ("ValidationError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ValidationErrorException", message, requestId));
    ASSERT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
    ASSERT_EQ("ValidationErrorException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "AccessDenied", message, requestId));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AccessDenied", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "AccessDeniedException", message, requestId));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AccessDeniedException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ResourceNotFound", message, requestId));
    ASSERT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
    ASSERT_EQ("ResourceNotFound", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "ResourceNotFoundException", message, requestId));
    ASSERT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
    ASSERT_EQ("ResourceNotFoundException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "UnrecognizedClient", message, requestId));
    ASSERT_EQ(CoreErrors::UNRECOGNIZED_CLIENT, error.GetErrorType());
    ASSERT_EQ("UnrecognizedClient", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "UnrecognizedClientException", message, requestId));
    ASSERT_EQ(CoreErrors::UNRECOGNIZED_CLIENT, error.GetErrorType());
    ASSERT_EQ("UnrecognizedClientException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "RequestTimeout", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_TIMEOUT, error.GetErrorType());
    ASSERT_EQ("RequestTimeout", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "RequestThrottledException", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("RequestThrottledException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "RequestThrottled", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("RequestThrottled", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());


    error = awsErrorMarshaller.Marshall(*BuildHttpResponse(exceptionPrefix + "IDon'tExist", "JunkMessage", requestId));
    ASSERT_EQ(CoreErrors::UNKNOWN, error.GetErrorType());
    ASSERT_EQ("IDon'tExist", error.GetExceptionName());
    ASSERT_EQ("Unable to parse ExceptionName: IDon'tExist Message: JunkMessage", error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    JsonErrorMarshallerQueryCompatible awsErrorMarshaller2;
    error = awsErrorMarshaller2.Marshall(
        *BuildHttpResponse(exceptionPrefix + "AccessDeniedException", message, requestId, LowerCaseMessage, "AwsQueryErrorCode"));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AwsQueryErrorCode", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());
}

TEST_F(AWSErrorMarshallerTest, TestCamelCaseCborErrorPayload)
{
    AWSError<CoreErrors> error2(CoreErrors::INCOMPLETE_SIGNATURE, false);
    RpcV2ErrorMarshaller awsErrorMarshaller;
    Aws::String message = "Test Message";
    Aws::String exceptionPrefix = "blahblahblah#";
    Aws::String requestId = "Request Id";

    AWSError<CoreErrors> error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "IncompleteSignatureException", message, requestId, UpperCaseMessage));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignatureException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());
}

TEST_F(AWSErrorMarshallerTest, TestIgnoreHeaderCborErrorPayload)
{
  AWSError<CoreErrors> error2(CoreErrors::INCOMPLETE_SIGNATURE, false);
  RpcV2ErrorMarshaller awsErrorMarshaller;
  Aws::String message = "Test Message";
  Aws::String exceptionPrefix = "blahblahblah#";
  Aws::String requestId = "Request Id";

  AWSError<CoreErrors> error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "IncompleteSignatureException", message, requestId, Header|UpperCaseMessage, "", "IgnoreHeaderException"));
  ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
  ASSERT_EQ("IncompleteSignatureException", error.GetExceptionName());
  ASSERT_EQ(message, error.GetMessage());
  ASSERT_EQ(requestId, error.GetRequestId());
  ASSERT_FALSE(error.ShouldRetry());

  error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "IncompleteSignatureException", message, requestId, Header|LowerCaseMessage, "", "IgnoreHeaderException"));
  ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
  ASSERT_EQ("IncompleteSignatureException", error.GetExceptionName());
  ASSERT_EQ(message, error.GetMessage());
  ASSERT_EQ(requestId, error.GetRequestId());
  ASSERT_FALSE(error.ShouldRetry());
}

TEST_F(AWSErrorMarshallerTest, TestRpcV2ErrorMarshallerWithoutPrefix)
{
    RpcV2ErrorMarshaller awsErrorMarshaller;
    Aws::String message = "Test Message";
    Aws::String requestId = "Request Id";
    Aws::String exceptionPrefix = "";

    AWSError<CoreErrors> error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "IncompleteSignatureException", message, requestId));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignatureException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "IncompleteSignature", message, requestId));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignature", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InternalFailure", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalFailure", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InternalServerError", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalServerError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InternalError", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidAction", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_ACTION, error.GetErrorType());
    ASSERT_EQ("InvalidAction", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidClientTokenId", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_CLIENT_TOKEN_ID, error.GetErrorType());
    ASSERT_EQ("InvalidClientTokenId", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidClientTokenIdException", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_CLIENT_TOKEN_ID, error.GetErrorType());
    ASSERT_EQ("InvalidClientTokenIdException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidParameterCombination", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_PARAMETER_COMBINATION, error.GetErrorType());
    ASSERT_EQ("InvalidParameterCombination", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidParameterValue", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_PARAMETER_VALUE, error.GetErrorType());
    ASSERT_EQ("InvalidParameterValue", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidQueryParameter", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_QUERY_PARAMETER, error.GetErrorType());
    ASSERT_EQ("InvalidQueryParameter", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidQueryParameterException", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_QUERY_PARAMETER, error.GetErrorType());
    ASSERT_EQ("InvalidQueryParameterException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "MalformedQueryString", message, requestId));
    ASSERT_EQ(CoreErrors::MALFORMED_QUERY_STRING, error.GetErrorType());
    ASSERT_EQ("MalformedQueryString", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "MalformedQueryStringException", message, requestId));
    ASSERT_EQ(CoreErrors::MALFORMED_QUERY_STRING, error.GetErrorType());
    ASSERT_EQ("MalformedQueryStringException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "MissingAuthenticationToken", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_AUTHENTICATION_TOKEN, error.GetErrorType());
    ASSERT_EQ("MissingAuthenticationToken", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "MissingAuthenticationTokenException", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_AUTHENTICATION_TOKEN, error.GetErrorType());
    ASSERT_EQ("MissingAuthenticationTokenException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "MissingParameterException", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_PARAMETER, error.GetErrorType());
    ASSERT_EQ("MissingParameterException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "OptInRequired", message, requestId));
    ASSERT_EQ(CoreErrors::OPT_IN_REQUIRED, error.GetErrorType());
    ASSERT_EQ("OptInRequired", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "RequestExpired", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_EXPIRED, error.GetErrorType());
    ASSERT_EQ("RequestExpired", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "RequestExpiredException", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_EXPIRED, error.GetErrorType());
    ASSERT_EQ("RequestExpiredException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ServiceUnavailable", message, requestId));
    ASSERT_EQ(CoreErrors::SERVICE_UNAVAILABLE, error.GetErrorType());
    ASSERT_EQ("ServiceUnavailable", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ServiceUnavailableException", message, requestId));
    ASSERT_EQ(CoreErrors::SERVICE_UNAVAILABLE, error.GetErrorType());
    ASSERT_EQ("ServiceUnavailableException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "Throttling", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("Throttling", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ThrottlingException", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("ThrottlingException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ValidationError", message, requestId));
    ASSERT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
    ASSERT_EQ("ValidationError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ValidationErrorException", message, requestId));
    ASSERT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
    ASSERT_EQ("ValidationErrorException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "AccessDenied", message, requestId));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AccessDenied", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "AccessDeniedException", message, requestId));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AccessDeniedException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ResourceNotFound", message, requestId));
    ASSERT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
    ASSERT_EQ("ResourceNotFound", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ResourceNotFoundException", message, requestId));
    ASSERT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
    ASSERT_EQ("ResourceNotFoundException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "UnrecognizedClient", message, requestId));
    ASSERT_EQ(CoreErrors::UNRECOGNIZED_CLIENT, error.GetErrorType());
    ASSERT_EQ("UnrecognizedClient", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "UnrecognizedClientException", message, requestId));
    ASSERT_EQ(CoreErrors::UNRECOGNIZED_CLIENT, error.GetErrorType());
    ASSERT_EQ("UnrecognizedClientException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "RequestTimeout", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_TIMEOUT, error.GetErrorType());
    ASSERT_EQ("RequestTimeout", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "RequestThrottledException", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("RequestThrottledException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "RequestThrottled", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("RequestThrottled", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());


    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "IDon'tExist", "JunkMessage", requestId));
    ASSERT_EQ(CoreErrors::UNKNOWN, error.GetErrorType());
    ASSERT_EQ("IDon'tExist", error.GetExceptionName());
    ASSERT_EQ("Unable to parse ExceptionName: IDon'tExist Message: JunkMessage", error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    RpcV2ErrorMarshallerQueryCompatible awsErrorMarshaller2;
    error = awsErrorMarshaller2.Marshall(
        *BuildHttpCborResponse(exceptionPrefix + "AccessDeniedException", message, requestId, LowerCaseMessage, "AwsQueryErrorCode"));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AwsQueryErrorCode", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());
}

TEST_F(AWSErrorMarshallerTest, TestRpcV2ErrorMarshallerWithPrefix)
{
    RpcV2ErrorMarshaller awsErrorMarshaller;
    Aws::String message = "Test Message";
    Aws::String requestId = "Request Id";
    Aws::String exceptionPrefix = "blahblahblah#";

    AWSError<CoreErrors> error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "IncompleteSignatureException", message, requestId));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignatureException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "IncompleteSignature", message, requestId));
    ASSERT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
    ASSERT_EQ("IncompleteSignature", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InternalFailure", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalFailure", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InternalServerError", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalServerError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InternalError", message, requestId));
    ASSERT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
    ASSERT_EQ("InternalError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidAction", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_ACTION, error.GetErrorType());
    ASSERT_EQ("InvalidAction", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidClientTokenId", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_CLIENT_TOKEN_ID, error.GetErrorType());
    ASSERT_EQ("InvalidClientTokenId", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidClientTokenIdException", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_CLIENT_TOKEN_ID, error.GetErrorType());
    ASSERT_EQ("InvalidClientTokenIdException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidParameterCombination", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_PARAMETER_COMBINATION, error.GetErrorType());
    ASSERT_EQ("InvalidParameterCombination", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidParameterValue", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_PARAMETER_VALUE, error.GetErrorType());
    ASSERT_EQ("InvalidParameterValue", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidQueryParameter", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_QUERY_PARAMETER, error.GetErrorType());
    ASSERT_EQ("InvalidQueryParameter", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "InvalidQueryParameterException", message, requestId));
    ASSERT_EQ(CoreErrors::INVALID_QUERY_PARAMETER, error.GetErrorType());
    ASSERT_EQ("InvalidQueryParameterException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "MalformedQueryString", message, requestId));
    ASSERT_EQ(CoreErrors::MALFORMED_QUERY_STRING, error.GetErrorType());
    ASSERT_EQ("MalformedQueryString", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "MalformedQueryStringException", message, requestId));
    ASSERT_EQ(CoreErrors::MALFORMED_QUERY_STRING, error.GetErrorType());
    ASSERT_EQ("MalformedQueryStringException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "MissingAuthenticationToken", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_AUTHENTICATION_TOKEN, error.GetErrorType());
    ASSERT_EQ("MissingAuthenticationToken", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "MissingAuthenticationTokenException", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_AUTHENTICATION_TOKEN, error.GetErrorType());
    ASSERT_EQ("MissingAuthenticationTokenException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "MissingParameterException", message, requestId));
    ASSERT_EQ(CoreErrors::MISSING_PARAMETER, error.GetErrorType());
    ASSERT_EQ("MissingParameterException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "OptInRequired", message, requestId));
    ASSERT_EQ(CoreErrors::OPT_IN_REQUIRED, error.GetErrorType());
    ASSERT_EQ("OptInRequired", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "RequestExpired", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_EXPIRED, error.GetErrorType());
    ASSERT_EQ("RequestExpired", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "RequestExpiredException", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_EXPIRED, error.GetErrorType());
    ASSERT_EQ("RequestExpiredException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ServiceUnavailable", message, requestId));
    ASSERT_EQ(CoreErrors::SERVICE_UNAVAILABLE, error.GetErrorType());
    ASSERT_EQ("ServiceUnavailable", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ServiceUnavailableException", message, requestId));
    ASSERT_EQ(CoreErrors::SERVICE_UNAVAILABLE, error.GetErrorType());
    ASSERT_EQ("ServiceUnavailableException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "Throttling", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("Throttling", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ThrottlingException", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("ThrottlingException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ValidationError", message, requestId));
    ASSERT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
    ASSERT_EQ("ValidationError", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ValidationErrorException", message, requestId));
    ASSERT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
    ASSERT_EQ("ValidationErrorException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "AccessDenied", message, requestId));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AccessDenied", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "AccessDeniedException", message, requestId));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AccessDeniedException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ResourceNotFound", message, requestId));
    ASSERT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
    ASSERT_EQ("ResourceNotFound", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "ResourceNotFoundException", message, requestId));
    ASSERT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
    ASSERT_EQ("ResourceNotFoundException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "UnrecognizedClient", message, requestId));
    ASSERT_EQ(CoreErrors::UNRECOGNIZED_CLIENT, error.GetErrorType());
    ASSERT_EQ("UnrecognizedClient", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "UnrecognizedClientException", message, requestId));
    ASSERT_EQ(CoreErrors::UNRECOGNIZED_CLIENT, error.GetErrorType());
    ASSERT_EQ("UnrecognizedClientException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "RequestTimeout", message, requestId));
    ASSERT_EQ(CoreErrors::REQUEST_TIMEOUT, error.GetErrorType());
    ASSERT_EQ("RequestTimeout", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "RequestThrottledException", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("RequestThrottledException", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());

    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "RequestThrottled", message, requestId));
    ASSERT_EQ(CoreErrors::THROTTLING, error.GetErrorType());
    ASSERT_EQ("RequestThrottled", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_TRUE(error.ShouldRetry());


    error = awsErrorMarshaller.Marshall(*BuildHttpCborResponse(exceptionPrefix + "IDon'tExist", "JunkMessage", requestId));
    ASSERT_EQ(CoreErrors::UNKNOWN, error.GetErrorType());
    ASSERT_EQ("IDon'tExist", error.GetExceptionName());
    ASSERT_EQ("Unable to parse ExceptionName: IDon'tExist Message: JunkMessage", error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());

    RpcV2ErrorMarshallerQueryCompatible awsErrorMarshaller2;
    error = awsErrorMarshaller2.Marshall(
        *BuildHttpCborResponse(exceptionPrefix + "AccessDeniedException", message, requestId, LowerCaseMessage, "AwsQueryErrorCode"));
    ASSERT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
    ASSERT_EQ("AwsQueryErrorCode", error.GetExceptionName());
    ASSERT_EQ(message, error.GetMessage());
    ASSERT_EQ(requestId, error.GetRequestId());
    ASSERT_FALSE(error.ShouldRetry());
}

namespace
{
    std::shared_ptr<Aws::Http::HttpResponse> WithResponseCode(Aws::UniquePtr<Aws::Http::HttpResponse> response, Aws::Http::HttpResponseCode code)
    {
        response->SetResponseCode(code);
        return std::shared_ptr<Aws::Http::HttpResponse>(std::move(response));
    }

    class JsonClientUnderTest : public AWSJsonClient
    {
    public:
        explicit JsonClientUnderTest(const ClientConfiguration& configuration)
            : AWSJsonClient(configuration, Aws::MakeShared<Aws::Client::AWSNullSigner>(ERROR_MARSHALLER_TEST_ALLOC_TAG),
                            Aws::MakeShared<JsonErrorMarshaller>(ERROR_MARSHALLER_TEST_ALLOC_TAG)) {}
        using AWSJsonClient::MakeRequest;
    };
}

TEST_F(AWSErrorMarshallerTest, RpcV2UnmodeledTooManyRequestsIsRetryableThrottling)
{
    RpcV2ErrorMarshaller awsErrorMarshaller;

    auto unknownName = awsErrorMarshaller.BuildAWSError(WithResponseCode(
        BuildHttpCborResponse("SomeUnknownException", "slow down", "Request Id"), Aws::Http::HttpResponseCode::TOO_MANY_REQUESTS));
    ASSERT_TRUE(unknownName.ShouldRetry());
    ASSERT_TRUE(unknownName.ShouldThrottle());

    // A modeled error keeps its own classification.
    auto modeled = awsErrorMarshaller.BuildAWSError(WithResponseCode(
        BuildHttpCborResponse("IncompleteSignatureException", "no", "Request Id"), Aws::Http::HttpResponseCode::TOO_MANY_REQUESTS));
    ASSERT_FALSE(modeled.ShouldRetry());
}

TEST_F(AWSErrorMarshallerTest, ProtocolClientUnmodeledTooManyRequestsIsRetryableThrottling)
{
    Aws::Environment::EnvironmentRAII env{{{"AWS_EC2_METADATA_DISABLED", "true"}, {"AWS_REGION", "us-east-1"}}};
    auto mockHttpClient = Aws::MakeShared<MockHttpClient>(ERROR_MARSHALLER_TEST_ALLOC_TAG);
    auto mockHttpClientFactory = Aws::MakeShared<MockHttpClientFactory>(ERROR_MARSHALLER_TEST_ALLOC_TAG);
    mockHttpClientFactory->SetClient(mockHttpClient);
    Aws::Http::SetHttpClientFactory(mockHttpClientFactory);
    {
        ClientConfiguration configuration;
        configuration.retryStrategy = Aws::MakeShared<StandardRetryStrategy>(ERROR_MARSHALLER_TEST_ALLOC_TAG, 1);
        JsonClientUnderTest client(configuration);
        const Aws::Http::URI uri("http://www.uri.com");
        AmazonWebServiceRequestMock request;

        auto bodylessRequest = Aws::Http::CreateHttpRequest(uri, Aws::Http::HttpMethod::HTTP_POST, Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
        auto bodyless = Aws::MakeShared<Aws::Http::Standard::StandardHttpResponse>(ERROR_MARSHALLER_TEST_ALLOC_TAG, bodylessRequest);
        bodyless->SetResponseCode(Aws::Http::HttpResponseCode::TOO_MANY_REQUESTS);
        mockHttpClient->AddResponseToReturn(bodyless);
        auto bodylessOutcome = client.MakeRequest(uri, request, Aws::Http::HttpMethod::HTTP_POST, Aws::Auth::NULL_SIGNER);
        ASSERT_FALSE(bodylessOutcome.IsSuccess());
        ASSERT_TRUE(bodylessOutcome.GetError().ShouldThrottle());

        mockHttpClient->AddResponseToReturn(WithResponseCode(
            BuildHttpResponse("SomeUnknownException", "slow down", "Request Id"), Aws::Http::HttpResponseCode::TOO_MANY_REQUESTS));
        auto unknownNameOutcome = client.MakeRequest(uri, request, Aws::Http::HttpMethod::HTTP_POST, Aws::Auth::NULL_SIGNER);
        ASSERT_FALSE(unknownNameOutcome.IsSuccess());
        ASSERT_TRUE(unknownNameOutcome.GetError().ShouldRetry());
        ASSERT_TRUE(unknownNameOutcome.GetError().ShouldThrottle());
    }
    Aws::Http::CleanupHttp();
    Aws::Http::InitHttp();
}

// restJson1 / awsJson1_x error type resolution: X-Amzn-ErrorType header, then the "__type" or "code" body field;
// strip any ":uri" suffix and "namespace#" prefix.
// https://smithy.io/2.0/aws/protocols/aws-restjson1-protocol.html#operation-error-serialization
static Aws::UniquePtr<Aws::Http::HttpResponse> BuildRawJsonErrorResponse(const Aws::String& body, const Aws::String& errorTypeHeader = "") {
  using namespace Aws::Http;
  using namespace Aws::Http::Standard;
  auto fakeRequest = Aws::MakeShared<StandardHttpRequest>(ERROR_MARSHALLER_TEST_ALLOC_TAG, "/some/uri", HttpMethod::HTTP_GET);
  auto ss = Aws::New<Aws::StringStream>(ERROR_MARSHALLER_TEST_ALLOC_TAG);
  fakeRequest->SetResponseStreamFactory([=] { return ss; });
  *ss << body;
  Aws::UniquePtr<HttpResponse> response = Aws::MakeUnique<StandardHttpResponse>(ERROR_MARSHALLER_TEST_ALLOC_TAG, fakeRequest);
  response->SetResponseCode(HttpResponseCode::BAD_REQUEST);
  if (!errorTypeHeader.empty()) {
    response->AddHeader(ERROR_TYPE_HEADER, errorTypeHeader);
  }
  return response;
}

TEST_F(AWSErrorMarshallerTest, TestRestJsonErrorTypeResolution) {
  JsonErrorMarshaller marshaller;
  const Aws::String uri = ":http://internal.amazon.com/coral/com.amazon.coral.validate/";
  const Aws::String ns = "aws.protocoltests.restjson#";
  const Aws::String name = "IncompleteSignatureException";

  struct Case {
    const char* label;
    Aws::String header;
    Aws::String body;
  };
  const Case cases[] = {
      {"header", name, R"({"message":"m"})"},
      {"header with uri", name + uri, R"({"message":"m"})"},
      {"header with namespace and uri", ns + name + uri, R"({"message":"m"})"},
      {"header with other ns and uri", "aws.different.namespace#" + name + uri, R"({"message":"m"})"},
      {"code", "", R"({"message":"m","code":")" + name + R"("})"},
      {"code with namespace", "", R"({"message":"m","code":")" + ns + name + R"("})"},
      {"code with namespace and uri", "", R"({"message":"m","code":")" + ns + name + uri + R"("})"},
      {"__type", "", R"({"message":"m","__type":")" + name + R"("})"},
      {"__type with namespace and uri", "", R"({"message":"m","__type":")" + ns + name + uri + R"("})"},
      {"header wins over __type", name, R"({"message":"m","__type":"AccessDeniedException"})"},
  };
  for (const auto& c : cases) {
    AWSError<CoreErrors> error = marshaller.Marshall(*BuildRawJsonErrorResponse(c.body, c.header));
    EXPECT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType()) << c.label;
    EXPECT_EQ(name, error.GetExceptionName()) << c.label;
    EXPECT_EQ("m", error.GetMessage()) << c.label;
  }

  // A non-string "code" member (e.g. a modeled numeric field) must not hide the HTTP-status fallback.
  AWSError<CoreErrors> error = marshaller.Marshall(*BuildRawJsonErrorResponse(R"({"message":"m","code":42})"));
  EXPECT_EQ(CoreErrors::UNKNOWN, error.GetErrorType());
  EXPECT_EQ("m", error.GetMessage());
}

// A "code" that neither the service nor core maps (e.g. an AWS-compatible service's own name) keeps the HTTP-status
// fallback it got before "code" was read, so a 404 stays RESOURCE_NOT_FOUND and an unmodeled 429 stays SLOW_DOWN
// (retry_mode=legacy skips an UNKNOWN 429 that carries a name, so the type must not be UNKNOWN). The name is still
// reported, and the message has no "Unable to parse" prefix.
TEST_F(AWSErrorMarshallerTest, TestUnmappedCodeKeepsStatusFallback) {
  JsonErrorMarshaller marshaller;

  auto notFound = BuildRawJsonErrorResponse(R"({"code":"NoSuchThing","message":"gone"})");
  notFound->SetResponseCode(Aws::Http::HttpResponseCode::NOT_FOUND);
  AWSError<CoreErrors> error = marshaller.Marshall(*notFound);
  EXPECT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
  EXPECT_EQ("NoSuchThing", error.GetExceptionName());
  EXPECT_EQ("gone", error.GetMessage());
  EXPECT_FALSE(error.ShouldRetry());

  auto namespaced = BuildRawJsonErrorResponse(R"({"code":"com.example#NoSuchThing:http://example.com/","message":"gone"})");
  namespaced->SetResponseCode(Aws::Http::HttpResponseCode::NOT_FOUND);
  error = marshaller.Marshall(*namespaced);
  EXPECT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
  EXPECT_EQ("NoSuchThing", error.GetExceptionName());

  std::shared_ptr<Aws::Http::HttpResponse> throttled(BuildRawJsonErrorResponse(R"({"code":"TooFast","message":"m"})"));
  throttled->SetResponseCode(Aws::Http::HttpResponseCode::TOO_MANY_REQUESTS);
  error = marshaller.BuildAWSError(throttled);
  EXPECT_EQ(CoreErrors::SLOW_DOWN, error.GetErrorType());
  EXPECT_EQ("TooFast", error.GetExceptionName());
  EXPECT_TRUE(error.ShouldThrottle());

  auto unavailable = BuildRawJsonErrorResponse(R"({"code":"Busy","message":"m"})");
  unavailable->SetResponseCode(Aws::Http::HttpResponseCode::SERVICE_UNAVAILABLE);
  error = marshaller.Marshall(*unavailable);
  EXPECT_EQ(CoreErrors::SERVICE_UNAVAILABLE, error.GetErrorType());
  EXPECT_EQ("Busy", error.GetExceptionName());
  EXPECT_TRUE(error.ShouldRetry());

  error = marshaller.Marshall(*BuildRawJsonErrorResponse(R"({"code":"Odd","message":"m"})"));
  EXPECT_EQ("Odd", error.GetExceptionName());
  EXPECT_EQ("m", error.GetMessage());
}

TEST_F(AWSErrorMarshallerTest, TestJsonBodylessErrorUsesErrorTypeHeader) {
  JsonErrorMarshaller marshaller;
  const Aws::String uri = ":http://internal.amazon.com/coral/com.amazon.coral.validate/";

  std::shared_ptr<Aws::Http::HttpResponse> named(BuildRawJsonErrorResponse("", "IncompleteSignatureException" + uri));
  named->SetResponseCode(Aws::Http::HttpResponseCode::INTERNAL_SERVER_ERROR);
  auto error = marshaller.BuildAWSError(named);
  EXPECT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
  EXPECT_EQ("IncompleteSignatureException", error.GetExceptionName());

  // Unknown names and missing headers keep the HTTP-status based guess (and its retry behavior).
  std::shared_ptr<Aws::Http::HttpResponse> unknown(BuildRawJsonErrorResponse("", "SomethingUnmodeled"));
  unknown->SetResponseCode(Aws::Http::HttpResponseCode::INTERNAL_SERVER_ERROR);
  error = marshaller.BuildAWSError(unknown);
  EXPECT_EQ(CoreErrors::UNKNOWN, error.GetErrorType());
  EXPECT_TRUE(error.ShouldRetry());

  std::shared_ptr<Aws::Http::HttpResponse> noHeader(BuildRawJsonErrorResponse(""));
  noHeader->SetResponseCode(Aws::Http::HttpResponseCode::NOT_FOUND);
  error = marshaller.BuildAWSError(noHeader);
  EXPECT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
}

namespace {
// Mimics a generated query-compatible service mapper, which is keyed on the awsQueryError code.
template <typename Base>
class CustomCodeMarshaller : public Base {
 public:
  AWSError<CoreErrors> FindErrorByName(const char* errorName) const override {
    if (Aws::String(errorName) == "Customized") {
      return AWSError<CoreErrors>(CoreErrors::VALIDATION, RetryableType::NOT_RETRYABLE);
    }
    return Base::FindErrorByName(errorName);
  }
};
}  // namespace

TEST_F(AWSErrorMarshallerTest, TestJsonQueryCompatibleResolvesByQueryErrorCode) {
  CustomCodeMarshaller<JsonErrorMarshallerQueryCompatible> marshaller;
  auto response = BuildRawJsonErrorResponse(R"({"__type":"aws.protocoltests.json10#CustomCodeError","message":"Hi"})");
  response->AddHeader(QUERY_ERROR_HEADER, "Customized;Sender");
  AWSError<CoreErrors> error = marshaller.Marshall(*response);
  EXPECT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
  EXPECT_EQ("Customized", error.GetExceptionName());
  EXPECT_EQ("Hi", error.GetMessage());
}

TEST_F(AWSErrorMarshallerTest, TestRpcV2QueryCompatibleResolvesByQueryErrorCode) {
  CustomCodeMarshaller<RpcV2ErrorMarshallerQueryCompatible> marshaller;
  AWSError<CoreErrors> error = marshaller.Marshall(
      *BuildHttpCborResponse("aws.protocoltests.rpcv2cbor#CustomCodeError", "Hi", "Request Id", LowerCaseMessage, "Customized;Sender"));
  EXPECT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
  EXPECT_EQ("Customized", error.GetExceptionName());
  EXPECT_EQ("Hi", error.GetMessage());
  EXPECT_EQ(ErrorPayloadType::CBOR, MockedAWSError(std::move(error)).GetErrorPayloadType());
}

// Paths that used to fall back to the HTTP status (bodyless + X-Amzn-ErrorType, "code" body member) must keep that
// status-based retry behavior now that they resolve a modeled error, even if the modeled error is not retryable.
TEST_F(AWSErrorMarshallerTest, TestNamedErrorsKeepStatusBasedRetry) {
  JsonErrorMarshaller marshaller;
  const Aws::String modeledNotRetryable = "IncompleteSignatureException";

  std::shared_ptr<Aws::Http::HttpResponse> bodyless500(BuildRawJsonErrorResponse("", modeledNotRetryable));
  bodyless500->SetResponseCode(Aws::Http::HttpResponseCode::INTERNAL_SERVER_ERROR);
  auto error = marshaller.BuildAWSError(bodyless500);
  EXPECT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
  EXPECT_TRUE(error.ShouldRetry());

  auto code503 = BuildRawJsonErrorResponse(R"({"code":"IncompleteSignatureException","message":"m"})");
  code503->SetResponseCode(Aws::Http::HttpResponseCode::SERVICE_UNAVAILABLE);
  error = marshaller.Marshall(*code503);
  EXPECT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
  EXPECT_TRUE(error.ShouldRetry());

  auto code429 = BuildRawJsonErrorResponse(R"({"code":"IncompleteSignatureException","message":"m"})");
  code429->SetResponseCode(Aws::Http::HttpResponseCode::TOO_MANY_REQUESTS);
  error = marshaller.Marshall(*code429);
  EXPECT_TRUE(error.ShouldThrottle());

  // A 4xx that is not retryable by status stays as modeled.
  error = marshaller.Marshall(*BuildRawJsonErrorResponse(R"({"code":"IncompleteSignatureException","message":"m"})"));
  EXPECT_FALSE(error.ShouldRetry());
}

// A bodyless error naming an unmodeled type keeps the status-based type and retry behavior, and still reports the name.
TEST_F(AWSErrorMarshallerTest, TestBodylessUnmodeledErrorKeepsName) {
  JsonErrorMarshaller marshaller;
  std::shared_ptr<Aws::Http::HttpResponse> notFound(
      BuildRawJsonErrorResponse("", "aws.example#SomethingUnmodeled:http://internal.amazon.com/coral/"));
  notFound->SetResponseCode(Aws::Http::HttpResponseCode::NOT_FOUND);
  auto error = marshaller.BuildAWSError(notFound);
  EXPECT_EQ(CoreErrors::RESOURCE_NOT_FOUND, error.GetErrorType());
  EXPECT_EQ("SomethingUnmodeled", error.GetExceptionName());
  EXPECT_FALSE(error.ShouldRetry());

  std::shared_ptr<Aws::Http::HttpResponse> serverError(BuildRawJsonErrorResponse("", "SomethingUnmodeled"));
  serverError->SetResponseCode(Aws::Http::HttpResponseCode::SERVICE_UNAVAILABLE);
  error = marshaller.BuildAWSError(serverError);
  EXPECT_EQ("SomethingUnmodeled", error.GetExceptionName());
  EXPECT_TRUE(error.ShouldRetry());
}

// A 429 on these paths is throttling, even when the modeled error is already retryable (InternalFailure is).
TEST_F(AWSErrorMarshallerTest, TestNamedErrorsOn429AreThrottling) {
  JsonErrorMarshaller marshaller;
  auto code429 = BuildRawJsonErrorResponse(R"({"code":"InternalFailure","message":"m"})");
  code429->SetResponseCode(Aws::Http::HttpResponseCode::TOO_MANY_REQUESTS);
  auto error = marshaller.Marshall(*code429);
  EXPECT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
  EXPECT_TRUE(error.ShouldThrottle());

  std::shared_ptr<Aws::Http::HttpResponse> bodyless429(BuildRawJsonErrorResponse("", "InternalFailure"));
  bodyless429->SetResponseCode(Aws::Http::HttpResponseCode::TOO_MANY_REQUESTS);
  error = marshaller.BuildAWSError(bodyless429);
  EXPECT_EQ(CoreErrors::INTERNAL_FAILURE, error.GetErrorType());
  EXPECT_TRUE(error.ShouldThrottle());
}

namespace {
// The shape name and the query code both resolve, to different errors: the query code wins.
template <typename Base>
class ConflictingCodeMarshaller : public CustomCodeMarshaller<Base> {
 public:
  AWSError<CoreErrors> FindErrorByName(const char* errorName) const override {
    if (Aws::String(errorName) == "CustomCodeError") {
      return AWSError<CoreErrors>(CoreErrors::ACCESS_DENIED, RetryableType::NOT_RETRYABLE);
    }
    return CustomCodeMarshaller<Base>::FindErrorByName(errorName);
  }
};
}  // namespace

TEST_F(AWSErrorMarshallerTest, TestQueryCompatibleKnownCodeTakesPrecedenceOverType) {
  ConflictingCodeMarshaller<JsonErrorMarshallerQueryCompatible> json;
  auto response = BuildRawJsonErrorResponse(R"({"__type":"aws.protocoltests.json10#CustomCodeError","message":"Hi"})");
  response->AddHeader(QUERY_ERROR_HEADER, "Customized;Sender");
  AWSError<CoreErrors> error = json.Marshall(*response);
  EXPECT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
  EXPECT_EQ("Customized", error.GetExceptionName());
  EXPECT_EQ("Hi", error.GetMessage());

  ConflictingCodeMarshaller<RpcV2ErrorMarshallerQueryCompatible> cbor;
  error = cbor.Marshall(
      *BuildHttpCborResponse("aws.protocoltests.rpcv2cbor#CustomCodeError", "Hi", "Request Id", LowerCaseMessage, "Customized;Sender"));
  EXPECT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
  EXPECT_EQ("Customized", error.GetExceptionName());
  EXPECT_EQ("Hi", error.GetMessage());

  // An unknown query code leaves the shape-name result alone.
  auto unknownCode = BuildRawJsonErrorResponse(R"({"__type":"aws.protocoltests.json10#CustomCodeError","message":"Hi"})");
  unknownCode->AddHeader(QUERY_ERROR_HEADER, "AWS.Some.UnmappedCode;Sender");
  error = json.Marshall(*unknownCode);
  EXPECT_EQ(CoreErrors::ACCESS_DENIED, error.GetErrorType());
  EXPECT_EQ("AWS.Some.UnmappedCode", error.GetExceptionName());
  EXPECT_EQ("Hi", error.GetMessage());
}

// Without x-amzn-query-error, the query-compatible marshallers take the name from __type; it must still be stripped of
// both "namespace#" and ":uri".
TEST_F(AWSErrorMarshallerTest, TestQueryCompatibleTypeWithoutHeaderStripsUri) {
  const Aws::String type = "aws.protocoltests#IncompleteSignatureException:http://internal.amazon.com/coral/";
  JsonErrorMarshallerQueryCompatible json;
  AWSError<CoreErrors> error = json.Marshall(*BuildRawJsonErrorResponse(R"({"__type":")" + type + R"(","message":"Hi"})"));
  EXPECT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
  EXPECT_EQ("IncompleteSignatureException", error.GetExceptionName());

  RpcV2ErrorMarshallerQueryCompatible cbor;
  error = cbor.Marshall(*BuildHttpCborResponse(type, "Hi", "Request Id"));
  EXPECT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
  EXPECT_EQ("IncompleteSignatureException", error.GetExceptionName());
}

// Per the spec, strip the ":" suffix before the "#" prefix, so a '#' inside the URI part is not mistaken for the
// namespace separator.
// https://smithy.io/2.0/aws/protocols/aws-restjson1-protocol.html#operation-error-serialization
TEST_F(AWSErrorMarshallerTest, TestErrorTypeWithHashInUri) {
  JsonErrorMarshaller marshaller;
  AWSError<CoreErrors> error = marshaller.Marshall(
      *BuildRawJsonErrorResponse(R"({"message":"m"})", "IncompleteSignatureException:http://internal.amazon.com/coral/#fragment"));
  EXPECT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
  EXPECT_EQ("IncompleteSignatureException", error.GetExceptionName());

  error = marshaller.Marshall(*BuildRawJsonErrorResponse(
      R"({"message":"m","__type":"aws.protocoltests#IncompleteSignatureException:http://internal.amazon.com/coral/#fragment"})"));
  EXPECT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, error.GetErrorType());
  EXPECT_EQ("IncompleteSignatureException", error.GetExceptionName());
}

// Status-based retry behavior on the "code" path must survive the query-compatible resolution that runs afterwards.
TEST_F(AWSErrorMarshallerTest, TestQueryCompatibleCodeKeepsStatusBasedRetry) {
  CustomCodeMarshaller<JsonErrorMarshallerQueryCompatible> marshaller;
  auto unavailable = BuildRawJsonErrorResponse(R"({"code":"IncompleteSignatureException","message":"m"})");
  unavailable->AddHeader(QUERY_ERROR_HEADER, "Customized;Sender");
  unavailable->SetResponseCode(Aws::Http::HttpResponseCode::SERVICE_UNAVAILABLE);
  AWSError<CoreErrors> error = marshaller.Marshall(*unavailable);
  EXPECT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
  EXPECT_EQ("Customized", error.GetExceptionName());
  EXPECT_TRUE(error.ShouldRetry());

  auto throttled = BuildRawJsonErrorResponse(R"({"code":"IncompleteSignatureException","message":"m"})");
  throttled->AddHeader(QUERY_ERROR_HEADER, "Customized;Sender");
  throttled->SetResponseCode(Aws::Http::HttpResponseCode::TOO_MANY_REQUESTS);
  error = marshaller.Marshall(*throttled);
  EXPECT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
  EXPECT_TRUE(error.ShouldThrottle());
}

// Through a real (legacy AWSJsonClient / AWSProtocolClient) client: a bodyless error names its type in X-Amzn-ErrorType.
TEST_F(AWSErrorMarshallerTest, ProtocolClientBodylessErrorUsesErrorTypeHeader) {
  Aws::Environment::EnvironmentRAII env{{{"AWS_EC2_METADATA_DISABLED", "true"}, {"AWS_REGION", "us-east-1"}}};
  auto mockHttpClient = Aws::MakeShared<MockHttpClient>(ERROR_MARSHALLER_TEST_ALLOC_TAG);
  auto mockHttpClientFactory = Aws::MakeShared<MockHttpClientFactory>(ERROR_MARSHALLER_TEST_ALLOC_TAG);
  mockHttpClientFactory->SetClient(mockHttpClient);
  Aws::Http::SetHttpClientFactory(mockHttpClientFactory);
  {
    ClientConfiguration configuration;
    configuration.retryStrategy = Aws::MakeShared<StandardRetryStrategy>(ERROR_MARSHALLER_TEST_ALLOC_TAG, 1);
    JsonClientUnderTest client(configuration);
    const Aws::Http::URI uri("http://www.uri.com");
    AmazonWebServiceRequestMock request;

    // modeled name on a 500: modeled type and name, still retryable by status
    auto modeled = Aws::MakeShared<Aws::Http::Standard::StandardHttpResponse>(
        ERROR_MARSHALLER_TEST_ALLOC_TAG,
        Aws::Http::CreateHttpRequest(uri, Aws::Http::HttpMethod::HTTP_POST, Aws::Utils::Stream::DefaultResponseStreamFactoryMethod));
    modeled->SetResponseCode(Aws::Http::HttpResponseCode::INTERNAL_SERVER_ERROR);
    modeled->AddHeader(ERROR_TYPE_HEADER, "aws.protocoltests#IncompleteSignatureException:http://internal.amazon.com/coral/");
    mockHttpClient->AddResponseToReturn(modeled);
    auto outcome = client.MakeRequest(uri, request, Aws::Http::HttpMethod::HTTP_POST, Aws::Auth::NULL_SIGNER);
    ASSERT_FALSE(outcome.IsSuccess());
    EXPECT_EQ(CoreErrors::INCOMPLETE_SIGNATURE, outcome.GetError().GetErrorType());
    EXPECT_EQ("IncompleteSignatureException", outcome.GetError().GetExceptionName());
    EXPECT_TRUE(outcome.GetError().ShouldRetry());

    // unmodeled name on a 404: status-based type, but the name is reported
    auto unmodeled = Aws::MakeShared<Aws::Http::Standard::StandardHttpResponse>(
        ERROR_MARSHALLER_TEST_ALLOC_TAG,
        Aws::Http::CreateHttpRequest(uri, Aws::Http::HttpMethod::HTTP_POST, Aws::Utils::Stream::DefaultResponseStreamFactoryMethod));
    unmodeled->SetResponseCode(Aws::Http::HttpResponseCode::NOT_FOUND);
    unmodeled->AddHeader(ERROR_TYPE_HEADER, "SomethingUnmodeled");
    mockHttpClient->AddResponseToReturn(unmodeled);
    auto unmodeledOutcome = client.MakeRequest(uri, request, Aws::Http::HttpMethod::HTTP_POST, Aws::Auth::NULL_SIGNER);
    ASSERT_FALSE(unmodeledOutcome.IsSuccess());
    EXPECT_EQ(CoreErrors::RESOURCE_NOT_FOUND, unmodeledOutcome.GetError().GetErrorType());
    EXPECT_EQ("SomethingUnmodeled", unmodeledOutcome.GetError().GetExceptionName());
  }
  Aws::Http::CleanupHttp();
  Aws::Http::InitHttp();
}

// A query-compatible 429 that resolves only through x-amzn-query-error stays throttling: without the query code it
// was UNKNOWN and classified as unmodeled throttling, and resolving the code must not drop that.
TEST_F(AWSErrorMarshallerTest, TestQueryCompatibleCodeOn429StaysThrottling) {
  CustomCodeMarshaller<JsonErrorMarshallerQueryCompatible> json;
  auto response = BuildRawJsonErrorResponse(R"({"__type":"aws.protocoltests.json10#CustomCodeError","message":"Hi"})");
  response->AddHeader(QUERY_ERROR_HEADER, "Customized;Sender");
  response->SetResponseCode(Aws::Http::HttpResponseCode::TOO_MANY_REQUESTS);
  AWSError<CoreErrors> error = json.Marshall(*response);
  EXPECT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
  EXPECT_TRUE(error.ShouldThrottle());

  CustomCodeMarshaller<RpcV2ErrorMarshallerQueryCompatible> cbor;
  auto cborResponse =
      BuildHttpCborResponse("aws.protocoltests.rpcv2cbor#CustomCodeError", "Hi", "Request Id", LowerCaseMessage, "Customized;Sender");
  cborResponse->SetResponseCode(Aws::Http::HttpResponseCode::TOO_MANY_REQUESTS);
  error = cbor.Marshall(*cborResponse);
  EXPECT_EQ(CoreErrors::VALIDATION, error.GetErrorType());
  EXPECT_TRUE(error.ShouldThrottle());
}
