/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/mailmanager/MailManager_EXPORTS.h>
#include <aws/mailmanager/model/ArchiveThreadMessage.h>
#include <aws/mailmanager/model/ArchiveThreadStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace MailManager {
namespace Model {

/**
 * <p>Contains the archived messages that belong to one conversation in one
 * archive, along with status information about completeness.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mailmanager-2023-10-17/ArchiveMessageThread">AWS
 * API Reference</a></p>
 */
class ArchiveMessageThread {
 public:
  AWS_MAILMANAGER_API ArchiveMessageThread() = default;
  AWS_MAILMANAGER_API ArchiveMessageThread(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API ArchiveMessageThread& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Specifies whether <code>Messages</code> holds every archived message of the
   * conversation. Valid values:</p> <ul> <li> <p> <code>COMPLETE</code> –
   * <code>Messages</code> holds every archived message of the conversation.</p>
   * </li> <li> <p> <code>TRUNCATED</code> – The conversation has more archived
   * messages than <code>Messages</code> holds.</p> </li> </ul>
   */
  inline ArchiveThreadStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ArchiveThreadStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ArchiveMessageThread& WithStatus(ArchiveThreadStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The entries of the thread, ordered by <code>ReceivedTimestamp</code> and then
   * by <code>ArchivedMessageId</code>. When <code>Status</code> is
   * <code>TRUNCATED</code>, this list holds at most 100 consecutive entries around
   * the requested message.</p>
   */
  inline const Aws::Vector<ArchiveThreadMessage>& GetMessages() const { return m_messages; }
  inline bool MessagesHasBeenSet() const { return m_messagesHasBeenSet; }
  template <typename MessagesT = Aws::Vector<ArchiveThreadMessage>>
  void SetMessages(MessagesT&& value) {
    m_messagesHasBeenSet = true;
    m_messages = std::forward<MessagesT>(value);
  }
  template <typename MessagesT = Aws::Vector<ArchiveThreadMessage>>
  ArchiveMessageThread& WithMessages(MessagesT&& value) {
    SetMessages(std::forward<MessagesT>(value));
    return *this;
  }
  template <typename MessagesT = ArchiveThreadMessage>
  ArchiveMessageThread& AddMessages(MessagesT&& value) {
    m_messagesHasBeenSet = true;
    m_messages.emplace_back(std::forward<MessagesT>(value));
    return *this;
  }
  ///@}
 private:
  ArchiveThreadStatus m_status{ArchiveThreadStatus::NOT_SET};

  Aws::Vector<ArchiveThreadMessage> m_messages;
  bool m_statusHasBeenSet = false;
  bool m_messagesHasBeenSet = false;
};

}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
