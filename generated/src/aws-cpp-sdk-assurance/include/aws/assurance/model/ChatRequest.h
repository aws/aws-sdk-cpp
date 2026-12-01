/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ChatHandler.h>
#include <aws/core/utils/event/EventStreamDecoder.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 */
class ChatRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API ChatRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "Chat"; }

  inline virtual bool HasEventStreamResponse() const override { return true; }
  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  /**
   * Underlying Event Stream Decoder.
   */
  inline Aws::Utils::Event::EventStreamDecoder& GetEventStreamDecoder() { return m_decoder; }

  /**
   * Underlying Event Stream Handler which is used to define callback functions.
   */
  inline ChatHandler& GetEventStreamHandler() { return m_handler; }

  /**
   * Underlying Event Stream Handler which is used to define callback functions.
   */
  inline void SetEventStreamHandler(const ChatHandler& value) {
    m_handler = value;
    m_decoder.ResetEventStreamHandler(&m_handler);
  }

  /**
   * Underlying Event Stream Handler which is used to define callback functions.
   */
  inline ChatRequest& WithEventStreamHandler(const ChatHandler& value) {
    SetEventStreamHandler(value);
    return *this;
  }

  ///@{
  /**
   * <p>The chat message to send to the AWS Assurance agent.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  ChatRequest& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The session to continue. Pass the <code>sessionId</code> returned by a
   * previous <code>Chat</code> call to continue that session. If you omit it, AWS
   * Assurance starts a new session. If the session doesn't exist or has expired, the
   * operation returns <code>ResourceNotFoundException</code>. If the format isn't
   * valid, the operation returns <code>ValidationException</code>.</p>
   */
  inline const Aws::String& GetSessionId() const { return m_sessionId; }
  inline bool SessionIdHasBeenSet() const { return m_sessionIdHasBeenSet; }
  template <typename SessionIdT = Aws::String>
  void SetSessionId(SessionIdT&& value) {
    m_sessionIdHasBeenSet = true;
    m_sessionId = std::forward<SessionIdT>(value);
  }
  template <typename SessionIdT = Aws::String>
  ChatRequest& WithSessionId(SessionIdT&& value) {
    SetSessionId(std::forward<SessionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of this governance environment.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  inline bool EnvironmentArnHasBeenSet() const { return m_environmentArnHasBeenSet; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  ChatRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The sequence number of the last message you received. If the service detects
   * a more recent sequence number, the request fails with
   * <code>ConflictException</code>, indicating a concurrent update.</p>
   */
  inline long long GetExpectedSequenceNumber() const { return m_expectedSequenceNumber; }
  inline bool ExpectedSequenceNumberHasBeenSet() const { return m_expectedSequenceNumberHasBeenSet; }
  inline void SetExpectedSequenceNumber(long long value) {
    m_expectedSequenceNumberHasBeenSet = true;
    m_expectedSequenceNumber = value;
  }
  inline ChatRequest& WithExpectedSequenceNumber(long long value) {
    SetExpectedSequenceNumber(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_message;

  Aws::String m_sessionId;

  Aws::String m_environmentArn;

  long long m_expectedSequenceNumber{0};
  ChatHandler m_handler;
  Aws::Utils::Event::EventStreamDecoder m_decoder{Utils::Event::EventStreamDecoder(&m_handler)};

  bool m_messageHasBeenSet = false;
  bool m_sessionIdHasBeenSet = false;
  bool m_environmentArnHasBeenSet = false;
  bool m_expectedSequenceNumberHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
