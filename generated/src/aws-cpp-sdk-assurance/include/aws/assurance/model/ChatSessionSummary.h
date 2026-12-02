/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>Summary of a chat session in list results.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ChatSessionSummary">AWS
 * API Reference</a></p>
 */
class ChatSessionSummary {
 public:
  AWS_ASSURANCE_API ChatSessionSummary() = default;
  AWS_ASSURANCE_API ChatSessionSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API ChatSessionSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the chat session.</p>
   */
  inline const Aws::String& GetSessionId() const { return m_sessionId; }
  inline bool SessionIdHasBeenSet() const { return m_sessionIdHasBeenSet; }
  template <typename SessionIdT = Aws::String>
  void SetSessionId(SessionIdT&& value) {
    m_sessionIdHasBeenSet = true;
    m_sessionId = std::forward<SessionIdT>(value);
  }
  template <typename SessionIdT = Aws::String>
  ChatSessionSummary& WithSessionId(SessionIdT&& value) {
    SetSessionId(std::forward<SessionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp of the most recent message in the session.</p>
   */
  inline const Aws::Utils::DateTime& GetLastMessageAt() const { return m_lastMessageAt; }
  inline bool LastMessageAtHasBeenSet() const { return m_lastMessageAtHasBeenSet; }
  template <typename LastMessageAtT = Aws::Utils::DateTime>
  void SetLastMessageAt(LastMessageAtT&& value) {
    m_lastMessageAtHasBeenSet = true;
    m_lastMessageAt = std::forward<LastMessageAtT>(value);
  }
  template <typename LastMessageAtT = Aws::Utils::DateTime>
  ChatSessionSummary& WithLastMessageAt(LastMessageAtT&& value) {
    SetLastMessageAt(std::forward<LastMessageAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current sequence number for the session.</p>
   */
  inline long long GetSequenceNumber() const { return m_sequenceNumber; }
  inline bool SequenceNumberHasBeenSet() const { return m_sequenceNumberHasBeenSet; }
  inline void SetSequenceNumber(long long value) {
    m_sequenceNumberHasBeenSet = true;
    m_sequenceNumber = value;
  }
  inline ChatSessionSummary& WithSequenceNumber(long long value) {
    SetSequenceNumber(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_sessionId;

  Aws::Utils::DateTime m_lastMessageAt{};

  long long m_sequenceNumber{0};
  bool m_sessionIdHasBeenSet = false;
  bool m_lastMessageAtHasBeenSet = false;
  bool m_sequenceNumberHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
