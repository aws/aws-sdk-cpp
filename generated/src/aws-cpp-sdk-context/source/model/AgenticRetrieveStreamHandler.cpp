/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/ContextErrorMarshaller.h>
#include <aws/context/model/AgenticRetrieveStreamHandler.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/core/utils/event/EventStreamErrors.h>
#include <aws/core/utils/logging/LogMacros.h>

using namespace Aws::Context::Model;
using namespace Aws::Utils::Event;
using namespace Aws::Utils::Cbor;

AWS_CORE_API extern const char MESSAGE_LOWER_CASE[];
AWS_CORE_API extern const char MESSAGE_CAMEL_CASE[];

namespace Aws {
namespace Context {
namespace Model {
using namespace Aws::Client;

static const char AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG[] = "AgenticRetrieveStreamHandler";

AgenticRetrieveStreamHandler::AgenticRetrieveStreamHandler() : EventStreamHandler() {
  m_onInitialResponse = [&](const AgenticRetrieveStreamInitialResponse&, const Utils::Event::InitialResponseType eventType) {
    AWS_LOGSTREAM_TRACE(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG,
                        "AgenticRetrieveStream initial response received from "
                            << (eventType == Utils::Event::InitialResponseType::ON_EVENT ? "event" : "http headers"));
  };

  m_onAgenticRetrieveTraceEvent = [&](const AgenticRetrieveTraceEvent&) {
    AWS_LOGSTREAM_TRACE(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG, "AgenticRetrieveTraceEvent received.");
  };

  m_onAgenticRetrieveResponseEvent = [&](const AgenticRetrieveResponseEvent&) {
    AWS_LOGSTREAM_TRACE(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG, "AgenticRetrieveResponseEvent received.");
  };

  m_onAgenticRetrieveResultEvent = [&](const AgenticRetrieveResultEvent&) {
    AWS_LOGSTREAM_TRACE(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG, "AgenticRetrieveResultEvent received.");
  };

  m_onError = [&](const AWSError<ContextErrors>& error) {
    AWS_LOGSTREAM_TRACE(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG, "Context Errors received, " << error);
  };
}

void AgenticRetrieveStreamHandler::OnEvent() {
  // Handler internal error during event stream decoding.
  if (!*this) {
    AWSError<CoreErrors> error = EventStreamErrorsMapper::GetAwsErrorForEventStreamError(GetInternalError());
    error.SetMessage(GetEventPayloadAsString());
    m_onError(AWSError<ContextErrors>(error));
    return;
  }

  const auto& headers = GetEventHeaders();
  auto messageTypeHeaderIter = headers.find(MESSAGE_TYPE_HEADER);
  if (messageTypeHeaderIter == headers.end()) {
    AWS_LOGSTREAM_WARN(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG, "Header: " << MESSAGE_TYPE_HEADER << " not found in the message.");
    return;
  }

  switch (Aws::Utils::Event::Message::GetMessageTypeForName(messageTypeHeaderIter->second.GetEventHeaderValueAsString())) {
    case Aws::Utils::Event::Message::MessageType::EVENT:
      HandleEventInMessage();
      break;
    case Aws::Utils::Event::Message::MessageType::REQUEST_LEVEL_ERROR:
    case Aws::Utils::Event::Message::MessageType::REQUEST_LEVEL_EXCEPTION: {
      HandleErrorInMessage();
      break;
    }
    default:
      AWS_LOGSTREAM_WARN(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG,
                         "Unexpected message type: " << messageTypeHeaderIter->second.GetEventHeaderValueAsString());
      break;
  }
}

void AgenticRetrieveStreamHandler::HandleEventInMessage() {
  const auto& headers = GetEventHeaders();
  auto eventTypeHeaderIter = headers.find(EVENT_TYPE_HEADER);
  if (eventTypeHeaderIter == headers.end()) {
    AWS_LOGSTREAM_WARN(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG, "Header: " << EVENT_TYPE_HEADER << " not found in the message.");
    return;
  }
  switch (AgenticRetrieveStreamEventMapper::GetAgenticRetrieveStreamEventTypeForName(
      eventTypeHeaderIter->second.GetEventHeaderValueAsString())) {
    case AgenticRetrieveStreamEventType::INITIAL_RESPONSE: {
      const Aws::String initialResponsePayload = GetEventPayloadAsString();
      if (initialResponsePayload.empty()) {
        AgenticRetrieveStreamInitialResponse event(GetEventHeadersAsHttpHeaders());
        m_onInitialResponse(event, Utils::Event::InitialResponseType::ON_EVENT);
        break;
      }
      CborValue cbor(initialResponsePayload);
      AgenticRetrieveStreamInitialResponse event(cbor.GetDecoder());
      if (!cbor.WasParseSuccessful()) {
        AWS_LOGSTREAM_WARN(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG,
                           "Unable to generate a proper AgenticRetrieveStreamInitialResponse object from the response in CBOR format.");
      }
      m_onInitialResponse(event, Utils::Event::InitialResponseType::ON_EVENT);
      break;
    }

    case AgenticRetrieveStreamEventType::TRACEEVENT: {
      CborValue cbor(GetEventPayloadAsString());
      m_onAgenticRetrieveTraceEvent(AgenticRetrieveTraceEvent{cbor.GetDecoder()});
      if (!cbor.WasParseSuccessful()) {
        AWS_LOGSTREAM_WARN(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG,
                           "Unable to generate a proper AgenticRetrieveTraceEvent object from the response in CBOR format.");
      }
      break;
    }
    case AgenticRetrieveStreamEventType::RESPONSEEVENT: {
      CborValue cbor(GetEventPayloadAsString());
      m_onAgenticRetrieveResponseEvent(AgenticRetrieveResponseEvent{cbor.GetDecoder()});
      if (!cbor.WasParseSuccessful()) {
        AWS_LOGSTREAM_WARN(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG,
                           "Unable to generate a proper AgenticRetrieveResponseEvent object from the response in CBOR format.");
      }
      break;
    }
    case AgenticRetrieveStreamEventType::RESULT: {
      CborValue cbor(GetEventPayloadAsString());
      m_onAgenticRetrieveResultEvent(AgenticRetrieveResultEvent{cbor.GetDecoder()});
      if (!cbor.WasParseSuccessful()) {
        AWS_LOGSTREAM_WARN(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG,
                           "Unable to generate a proper AgenticRetrieveResultEvent object from the response in CBOR format.");
      }
      break;
    }
    default:
      AWS_LOGSTREAM_WARN(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG,
                         "Unexpected event type: " << eventTypeHeaderIter->second.GetEventHeaderValueAsString());
      break;
  }
}

void AgenticRetrieveStreamHandler::HandleErrorInMessage() {
  const auto& headers = GetEventHeaders();
  Aws::String errorCode;
  Aws::String errorMessage;
  auto errorHeaderIter = headers.find(ERROR_CODE_HEADER);
  if (errorHeaderIter == headers.end()) {
    errorHeaderIter = headers.find(EXCEPTION_TYPE_HEADER);
    if (errorHeaderIter == headers.end()) {
      AWS_LOGSTREAM_WARN(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG, "Error type was not found in the event message.");
      return;
    }
  }

  errorCode = errorHeaderIter->second.GetEventHeaderValueAsString();
  errorHeaderIter = headers.find(ERROR_MESSAGE_HEADER);
  if (errorHeaderIter == headers.end()) {
    errorHeaderIter = headers.find(EXCEPTION_TYPE_HEADER);
    if (errorHeaderIter == headers.end()) {
      AWS_LOGSTREAM_ERROR(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG, "Error description was not found in the event message.");
      return;
    }

    CborValue exceptionPayload(GetEventPayloadAsString());
    if (!exceptionPayload.WasParseSuccessful()) {
      AWS_LOGSTREAM_ERROR(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG, "Unable to parse CBOR error payload");
      return;
    }

    auto decoder = exceptionPayload.GetDecoder();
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
                if (keyStr == MESSAGE_LOWER_CASE || keyStr == MESSAGE_CAMEL_CASE) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    errorMessage = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                  }
                } else {
                  decoder->ConsumeNextWholeDataItem();
                }
              }
              if (decoder->LastError() != AWS_ERROR_UNKNOWN) break;
            }
          }
        } else {
          decoder->ConsumeNextSingleElement();
          while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
            auto nextType = decoder->PeekType();
            if (!nextType.has_value() || nextType.value() == Aws::Crt::Cbor::CborType::Break) {
              if (nextType.has_value()) decoder->ConsumeNextSingleElement();
              break;
            }
            auto key = decoder->PopNextTextVal();
            if (key.has_value()) {
              const Aws::String keyStr(reinterpret_cast<const char*>(key.value().ptr), key.value().len);
              if (keyStr == MESSAGE_LOWER_CASE || keyStr == MESSAGE_CAMEL_CASE) {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  errorMessage = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                }
              } else {
                decoder->ConsumeNextWholeDataItem();
              }
            }
          }
        }
      }
    }

  } else {
    errorMessage = errorHeaderIter->second.GetEventHeaderValueAsString();
  }
  MarshallError(errorCode, errorMessage);
}

void AgenticRetrieveStreamHandler::MarshallError(const Aws::String& errorCode, const Aws::String& errorMessage) {
  ContextErrorMarshaller errorMarshaller;
  AWSError<CoreErrors> error;

  if (errorCode.empty()) {
    error = AWSError<CoreErrors>(CoreErrors::UNKNOWN, "", errorMessage, false);
  } else {
    error = errorMarshaller.FindErrorByName(errorCode.c_str());
    if (error.GetErrorType() != CoreErrors::UNKNOWN) {
      AWS_LOGSTREAM_WARN(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG,
                         "Encountered AWSError '" << errorCode.c_str() << "': " << errorMessage.c_str());
      error.SetExceptionName(errorCode);
      error.SetMessage(errorMessage);
    } else {
      AWS_LOGSTREAM_WARN(AGENTICRETRIEVESTREAM_HANDLER_CLASS_TAG,
                         "Encountered Unknown AWSError '" << errorCode.c_str() << "': " << errorMessage.c_str());
      error = AWSError<CoreErrors>(CoreErrors::UNKNOWN, errorCode,
                                   "Unable to parse ExceptionName: " + errorCode + " Message: " + errorMessage, false);
    }
  }

  m_onError(AWSError<ContextErrors>(error));
}

namespace AgenticRetrieveStreamEventMapper {
static const int INITIAL_RESPONSE_HASH = Aws::Utils::HashingUtils::HashString("initial-response");
static const int TRACEEVENT_HASH = Aws::Utils::HashingUtils::HashString("traceEvent");
static const int RESPONSEEVENT_HASH = Aws::Utils::HashingUtils::HashString("responseEvent");
static const int RESULT_HASH = Aws::Utils::HashingUtils::HashString("result");

AgenticRetrieveStreamEventType GetAgenticRetrieveStreamEventTypeForName(const Aws::String& name) {
  int hashCode = Aws::Utils::HashingUtils::HashString(name.c_str());

  if (hashCode == INITIAL_RESPONSE_HASH) {
    return AgenticRetrieveStreamEventType::INITIAL_RESPONSE;
  } else if (hashCode == TRACEEVENT_HASH) {
    return AgenticRetrieveStreamEventType::TRACEEVENT;
  } else if (hashCode == RESPONSEEVENT_HASH) {
    return AgenticRetrieveStreamEventType::RESPONSEEVENT;
  } else if (hashCode == RESULT_HASH) {
    return AgenticRetrieveStreamEventType::RESULT;
  }
  return AgenticRetrieveStreamEventType::UNKNOWN;
}

Aws::String GetNameForAgenticRetrieveStreamEventType(AgenticRetrieveStreamEventType value) {
  switch (value) {
    case AgenticRetrieveStreamEventType::INITIAL_RESPONSE:
      return "initial-response";
    case AgenticRetrieveStreamEventType::TRACEEVENT:
      return "traceEvent";
    case AgenticRetrieveStreamEventType::RESPONSEEVENT:
      return "responseEvent";
    case AgenticRetrieveStreamEventType::RESULT:
      return "result";
    default:
      return "Unknown";
  }
}
}  // namespace AgenticRetrieveStreamEventMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws