/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/mailmanager/MailManager_EXPORTS.h>
#include <aws/mailmanager/model/ArchiveThreadLinkState.h>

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
 * <p>Contains information about one archived message in a thread, including its
 * identifier, timestamp, and link state.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mailmanager-2023-10-17/ArchiveThreadMessage">AWS
 * API Reference</a></p>
 */
class ArchiveThreadMessage {
 public:
  AWS_MAILMANAGER_API ArchiveThreadMessage() = default;
  AWS_MAILMANAGER_API ArchiveThreadMessage(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API ArchiveThreadMessage& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The archived message ID of the entry. You can use this ID with
   * <code>GetArchiveMessage</code> and <code>GetArchiveMessageContent</code>.</p>
   */
  inline const Aws::String& GetArchivedMessageId() const { return m_archivedMessageId; }
  inline bool ArchivedMessageIdHasBeenSet() const { return m_archivedMessageIdHasBeenSet; }
  template <typename ArchivedMessageIdT = Aws::String>
  void SetArchivedMessageId(ArchivedMessageIdT&& value) {
    m_archivedMessageIdHasBeenSet = true;
    m_archivedMessageId = std::forward<ArchivedMessageIdT>(value);
  }
  template <typename ArchivedMessageIdT = Aws::String>
  ArchiveThreadMessage& WithArchivedMessageId(ArchivedMessageIdT&& value) {
    SetArchivedMessageId(std::forward<ArchivedMessageIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The archived message ID of the parent entry. This member is present only when
   * <code>LinkState</code> is <code>LINKED</code>. When the thread
   * <code>Status</code> is <code>TRUNCATED</code>, the parent can be outside
   * <code>Messages</code>.</p>
   */
  inline const Aws::String& GetParentArchivedMessageId() const { return m_parentArchivedMessageId; }
  inline bool ParentArchivedMessageIdHasBeenSet() const { return m_parentArchivedMessageIdHasBeenSet; }
  template <typename ParentArchivedMessageIdT = Aws::String>
  void SetParentArchivedMessageId(ParentArchivedMessageIdT&& value) {
    m_parentArchivedMessageIdHasBeenSet = true;
    m_parentArchivedMessageId = std::forward<ParentArchivedMessageIdT>(value);
  }
  template <typename ParentArchivedMessageIdT = Aws::String>
  ArchiveThreadMessage& WithParentArchivedMessageId(ParentArchivedMessageIdT&& value) {
    SetParentArchivedMessageId(std::forward<ParentArchivedMessageIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time that orders the entry in the thread.</p>
   */
  inline const Aws::Utils::DateTime& GetReceivedTimestamp() const { return m_receivedTimestamp; }
  inline bool ReceivedTimestampHasBeenSet() const { return m_receivedTimestampHasBeenSet; }
  template <typename ReceivedTimestampT = Aws::Utils::DateTime>
  void SetReceivedTimestamp(ReceivedTimestampT&& value) {
    m_receivedTimestampHasBeenSet = true;
    m_receivedTimestamp = std::forward<ReceivedTimestampT>(value);
  }
  template <typename ReceivedTimestampT = Aws::Utils::DateTime>
  ArchiveThreadMessage& WithReceivedTimestamp(ReceivedTimestampT&& value) {
    SetReceivedTimestamp(std::forward<ReceivedTimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the entry relates to its parent entry in the thread. This is a logical
   * parent-child relationship, not a hyperlink. Valid values:</p> <ul> <li> <p>
   * <code>ROOT</code> – The entry has no parent.</p> </li> <li> <p>
   * <code>LINKED</code> – Exactly one entry of the thread is the parent.</p> </li>
   * <li> <p> <code>UNLINKED</code> – The entry has a parent, but no entry of the
   * thread is that parent.</p> </li> <li> <p> <code>CONFLICT</code> – The entry has
   * a parent, and more than one entry of the thread matches it.</p> </li> </ul>
   */
  inline ArchiveThreadLinkState GetLinkState() const { return m_linkState; }
  inline bool LinkStateHasBeenSet() const { return m_linkStateHasBeenSet; }
  inline void SetLinkState(ArchiveThreadLinkState value) {
    m_linkStateHasBeenSet = true;
    m_linkState = value;
  }
  inline ArchiveThreadMessage& WithLinkState(ArchiveThreadLinkState value) {
    SetLinkState(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_archivedMessageId;

  Aws::String m_parentArchivedMessageId;

  Aws::Utils::DateTime m_receivedTimestamp{};

  ArchiveThreadLinkState m_linkState{ArchiveThreadLinkState::NOT_SET};
  bool m_archivedMessageIdHasBeenSet = false;
  bool m_parentArchivedMessageIdHasBeenSet = false;
  bool m_receivedTimestampHasBeenSet = false;
  bool m_linkStateHasBeenSet = false;
};

}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
