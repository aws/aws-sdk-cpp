/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceErrors.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ChatChunkEvent.h>
#include <aws/assurance/model/ChatErrorEvent.h>
#include <aws/assurance/model/ChatInitialResponse.h>
#include <aws/assurance/model/ChatToolCallEvent.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/event/EventStreamHandler.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class ChatEventType { INITIAL_RESPONSE, CHUNK, TOOLCALL, RESPONSE, ERROR, UNKNOWN };

class ChatHandler : public Aws::Utils::Event::EventStreamHandler {
  typedef std::function<void(const ChatInitialResponse&)> ChatInitialResponseCallback;
  typedef std::function<void(const ChatInitialResponse&, const Utils::Event::InitialResponseType)> ChatInitialResponseCallbackEx;
  typedef std::function<void(const ChatChunkEvent&)> ChatChunkEventCallback;
  typedef std::function<void(const ChatToolCallEvent&)> ChatToolCallEventCallback;
  typedef std::function<void()> ChatResponseEventCallback;
  typedef std::function<void(const ChatErrorEvent&)> ChatErrorEventCallback;
  typedef std::function<void(const Aws::Client::AWSError<AssuranceErrors>& error)> ErrorCallback;

 public:
  AWS_ASSURANCE_API ChatHandler();
  AWS_ASSURANCE_API ChatHandler& operator=(const ChatHandler&) = default;
  AWS_ASSURANCE_API ChatHandler(const ChatHandler&) = default;

  AWS_ASSURANCE_API virtual void OnEvent() override;

  ///@{
  /**
   * Sets an initial response callback. This callback gets called on the initial Chat Operation response.
   *   This can be either "initial-response" decoded event frame or decoded HTTP headers received on connection.
   *   This callback may get called more than once (i.e. on connection headers received and then on the initial-response event received).
   * @param callback
   */
  inline void SetInitialResponseCallbackEx(const ChatInitialResponseCallbackEx& callback) { m_onInitialResponse = callback; }
  /**
   * Sets an initial response callback (a legacy one that does not distinguish whether response originates from headers or from the event).
   */
  inline void SetInitialResponseCallback(const ChatInitialResponseCallback& noArgCallback) {
    m_onInitialResponse = [noArgCallback](const ChatInitialResponse& rs, const Utils::Event::InitialResponseType) {
      return noArgCallback(rs);
    };
  }
  ///@}
  inline void SetChatChunkEventCallback(const ChatChunkEventCallback& callback) { m_onChatChunkEvent = callback; }
  inline void SetChatToolCallEventCallback(const ChatToolCallEventCallback& callback) { m_onChatToolCallEvent = callback; }
  inline void SetChatResponseEventCallback(const ChatResponseEventCallback& callback) { m_onChatResponseEvent = callback; }
  inline void SetChatErrorEventCallback(const ChatErrorEventCallback& callback) { m_onChatErrorEvent = callback; }
  inline void SetOnErrorCallback(const ErrorCallback& callback) { m_onError = callback; }

  inline ChatInitialResponseCallbackEx& GetInitialResponseCallbackEx() { return m_onInitialResponse; }

 private:
  AWS_ASSURANCE_API void HandleEventInMessage();
  AWS_ASSURANCE_API void HandleErrorInMessage();
  AWS_ASSURANCE_API void MarshallError(const Aws::String& errorCode, const Aws::String& errorMessage);

  ChatInitialResponseCallbackEx m_onInitialResponse;
  ChatChunkEventCallback m_onChatChunkEvent;
  ChatToolCallEventCallback m_onChatToolCallEvent;
  ChatResponseEventCallback m_onChatResponseEvent;
  ChatErrorEventCallback m_onChatErrorEvent;
  ErrorCallback m_onError;
};

namespace ChatEventMapper {
AWS_ASSURANCE_API ChatEventType GetChatEventTypeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForChatEventType(ChatEventType value);
}  // namespace ChatEventMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
