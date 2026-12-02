/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/SseConnectTransitGatewayAttachmentState.h>
#include <aws/networkmanager/model/SseConnectTransitGatewayAttachmentStateReason.h>
#include <aws/networkmanager/model/Tag.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace NetworkManager {
namespace Model {

/**
 * <p>Describes an attachment between an SSE connect and a transit
 * gateway.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/SseConnectTransitGatewayAttachment">AWS
 * API Reference</a></p>
 */
class SseConnectTransitGatewayAttachment {
 public:
  AWS_NETWORKMANAGER_API SseConnectTransitGatewayAttachment() = default;
  AWS_NETWORKMANAGER_API SseConnectTransitGatewayAttachment(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API SseConnectTransitGatewayAttachment& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the SSE connect transit gateway attachment.</p>
   */
  inline const Aws::String& GetSseConnectTransitGatewayAttachmentId() const { return m_sseConnectTransitGatewayAttachmentId; }
  inline bool SseConnectTransitGatewayAttachmentIdHasBeenSet() const { return m_sseConnectTransitGatewayAttachmentIdHasBeenSet; }
  template <typename SseConnectTransitGatewayAttachmentIdT = Aws::String>
  void SetSseConnectTransitGatewayAttachmentId(SseConnectTransitGatewayAttachmentIdT&& value) {
    m_sseConnectTransitGatewayAttachmentIdHasBeenSet = true;
    m_sseConnectTransitGatewayAttachmentId = std::forward<SseConnectTransitGatewayAttachmentIdT>(value);
  }
  template <typename SseConnectTransitGatewayAttachmentIdT = Aws::String>
  SseConnectTransitGatewayAttachment& WithSseConnectTransitGatewayAttachmentId(SseConnectTransitGatewayAttachmentIdT&& value) {
    SetSseConnectTransitGatewayAttachmentId(std::forward<SseConnectTransitGatewayAttachmentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the SSE connect transit gateway attachment.</p>
   */
  inline const Aws::String& GetSseConnectTransitGatewayAttachmentArn() const { return m_sseConnectTransitGatewayAttachmentArn; }
  inline bool SseConnectTransitGatewayAttachmentArnHasBeenSet() const { return m_sseConnectTransitGatewayAttachmentArnHasBeenSet; }
  template <typename SseConnectTransitGatewayAttachmentArnT = Aws::String>
  void SetSseConnectTransitGatewayAttachmentArn(SseConnectTransitGatewayAttachmentArnT&& value) {
    m_sseConnectTransitGatewayAttachmentArnHasBeenSet = true;
    m_sseConnectTransitGatewayAttachmentArn = std::forward<SseConnectTransitGatewayAttachmentArnT>(value);
  }
  template <typename SseConnectTransitGatewayAttachmentArnT = Aws::String>
  SseConnectTransitGatewayAttachment& WithSseConnectTransitGatewayAttachmentArn(SseConnectTransitGatewayAttachmentArnT&& value) {
    SetSseConnectTransitGatewayAttachmentArn(std::forward<SseConnectTransitGatewayAttachmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the SSE connect.</p>
   */
  inline const Aws::String& GetSseConnectId() const { return m_sseConnectId; }
  inline bool SseConnectIdHasBeenSet() const { return m_sseConnectIdHasBeenSet; }
  template <typename SseConnectIdT = Aws::String>
  void SetSseConnectId(SseConnectIdT&& value) {
    m_sseConnectIdHasBeenSet = true;
    m_sseConnectId = std::forward<SseConnectIdT>(value);
  }
  template <typename SseConnectIdT = Aws::String>
  SseConnectTransitGatewayAttachment& WithSseConnectId(SseConnectIdT&& value) {
    SetSseConnectId(std::forward<SseConnectIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the account that owns the attachment.</p>
   */
  inline const Aws::String& GetOwnerAccountId() const { return m_ownerAccountId; }
  inline bool OwnerAccountIdHasBeenSet() const { return m_ownerAccountIdHasBeenSet; }
  template <typename OwnerAccountIdT = Aws::String>
  void SetOwnerAccountId(OwnerAccountIdT&& value) {
    m_ownerAccountIdHasBeenSet = true;
    m_ownerAccountId = std::forward<OwnerAccountIdT>(value);
  }
  template <typename OwnerAccountIdT = Aws::String>
  SseConnectTransitGatewayAttachment& WithOwnerAccountId(OwnerAccountIdT&& value) {
    SetOwnerAccountId(std::forward<OwnerAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the transit gateway.</p>
   */
  inline const Aws::String& GetTransitGatewayArn() const { return m_transitGatewayArn; }
  inline bool TransitGatewayArnHasBeenSet() const { return m_transitGatewayArnHasBeenSet; }
  template <typename TransitGatewayArnT = Aws::String>
  void SetTransitGatewayArn(TransitGatewayArnT&& value) {
    m_transitGatewayArnHasBeenSet = true;
    m_transitGatewayArn = std::forward<TransitGatewayArnT>(value);
  }
  template <typename TransitGatewayArnT = Aws::String>
  SseConnectTransitGatewayAttachment& WithTransitGatewayArn(TransitGatewayArnT&& value) {
    SetTransitGatewayArn(std::forward<TransitGatewayArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the underlying transit gateway attachment. Use this ID to accept or
   * reject the attachment and to configure transit gateway route table association
   * and propagation.</p>
   */
  inline const Aws::String& GetTransitGatewayAttachmentId() const { return m_transitGatewayAttachmentId; }
  inline bool TransitGatewayAttachmentIdHasBeenSet() const { return m_transitGatewayAttachmentIdHasBeenSet; }
  template <typename TransitGatewayAttachmentIdT = Aws::String>
  void SetTransitGatewayAttachmentId(TransitGatewayAttachmentIdT&& value) {
    m_transitGatewayAttachmentIdHasBeenSet = true;
    m_transitGatewayAttachmentId = std::forward<TransitGatewayAttachmentIdT>(value);
  }
  template <typename TransitGatewayAttachmentIdT = Aws::String>
  SseConnectTransitGatewayAttachment& WithTransitGatewayAttachmentId(TransitGatewayAttachmentIdT&& value) {
    SetTransitGatewayAttachmentId(std::forward<TransitGatewayAttachmentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the attachment. Valid values:</p> <ul> <li> <p>
   * <code>CREATING</code> – The attachment is being created.</p> </li> <li> <p>
   * <code>PENDING_ATTACHMENT_ACCEPTANCE</code> – The transit gateway owner must
   * accept the attachment.</p> </li> <li> <p> <code>AVAILABLE</code> – The
   * attachment is available for routing.</p> </li> <li> <p> <code>UPDATING</code> –
   * An update is in progress.</p> </li> <li> <p> <code>FAILED</code> – The
   * attachment couldn't be created or updated.</p> </li> <li> <p>
   * <code>REJECTED</code> – The transit gateway owner rejected the attachment.</p>
   * </li> <li> <p> <code>DELETING</code> – The attachment is being deleted.</p>
   * </li> <li> <p> <code>DELETED</code> – The attachment was deleted.</p> </li>
   * </ul>
   */
  inline SseConnectTransitGatewayAttachmentState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(SseConnectTransitGatewayAttachmentState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline SseConnectTransitGatewayAttachment& WithState(SseConnectTransitGatewayAttachmentState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the attachment, if available.</p>
   */
  inline const SseConnectTransitGatewayAttachmentStateReason& GetStateReason() const { return m_stateReason; }
  inline bool StateReasonHasBeenSet() const { return m_stateReasonHasBeenSet; }
  template <typename StateReasonT = SseConnectTransitGatewayAttachmentStateReason>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = SseConnectTransitGatewayAttachmentStateReason>
  SseConnectTransitGatewayAttachment& WithStateReason(StateReasonT&& value) {
    SetStateReason(std::forward<StateReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the attachment was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  SseConnectTransitGatewayAttachment& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the attachment was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  SseConnectTransitGatewayAttachment& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags associated with the attachment.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  SseConnectTransitGatewayAttachment& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  SseConnectTransitGatewayAttachment& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sseConnectTransitGatewayAttachmentId;

  Aws::String m_sseConnectTransitGatewayAttachmentArn;

  Aws::String m_sseConnectId;

  Aws::String m_ownerAccountId;

  Aws::String m_transitGatewayArn;

  Aws::String m_transitGatewayAttachmentId;

  SseConnectTransitGatewayAttachmentState m_state{SseConnectTransitGatewayAttachmentState::NOT_SET};

  SseConnectTransitGatewayAttachmentStateReason m_stateReason;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Vector<Tag> m_tags;
  bool m_sseConnectTransitGatewayAttachmentIdHasBeenSet = false;
  bool m_sseConnectTransitGatewayAttachmentArnHasBeenSet = false;
  bool m_sseConnectIdHasBeenSet = false;
  bool m_ownerAccountIdHasBeenSet = false;
  bool m_transitGatewayArnHasBeenSet = false;
  bool m_transitGatewayAttachmentIdHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
