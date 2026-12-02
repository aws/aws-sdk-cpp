/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/SseConnectAttachmentRegion.h>
#include <aws/networkmanager/model/SseConnectPartnerLinkStatus.h>
#include <aws/networkmanager/model/SseConnectSseRegion.h>
#include <aws/networkmanager/model/SseConnectState.h>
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
 * <p>Describes an SSE connect, which connects your transit gateways or core
 * network to an SSE provider.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/SseConnect">AWS
 * API Reference</a></p>
 */
class SseConnect {
 public:
  AWS_NETWORKMANAGER_API SseConnect() = default;
  AWS_NETWORKMANAGER_API SseConnect(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API SseConnect& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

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
  SseConnect& WithSseConnectId(SseConnectIdT&& value) {
    SetSseConnectId(std::forward<SseConnectIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the SSE connect.</p>
   */
  inline const Aws::String& GetSseConnectArn() const { return m_sseConnectArn; }
  inline bool SseConnectArnHasBeenSet() const { return m_sseConnectArnHasBeenSet; }
  template <typename SseConnectArnT = Aws::String>
  void SetSseConnectArn(SseConnectArnT&& value) {
    m_sseConnectArnHasBeenSet = true;
    m_sseConnectArn = std::forward<SseConnectArnT>(value);
  }
  template <typename SseConnectArnT = Aws::String>
  SseConnect& WithSseConnectArn(SseConnectArnT&& value) {
    SetSseConnectArn(std::forward<SseConnectArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the SSE connect.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  SseConnect& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Regions where the SSE connect peers with the SSE provider, and the peer
   * health in each Region.</p>
   */
  inline const Aws::Vector<SseConnectSseRegion>& GetSseRegions() const { return m_sseRegions; }
  inline bool SseRegionsHasBeenSet() const { return m_sseRegionsHasBeenSet; }
  template <typename SseRegionsT = Aws::Vector<SseConnectSseRegion>>
  void SetSseRegions(SseRegionsT&& value) {
    m_sseRegionsHasBeenSet = true;
    m_sseRegions = std::forward<SseRegionsT>(value);
  }
  template <typename SseRegionsT = Aws::Vector<SseConnectSseRegion>>
  SseConnect& WithSseRegions(SseRegionsT&& value) {
    SetSseRegions(std::forward<SseRegionsT>(value));
    return *this;
  }
  template <typename SseRegionsT = SseConnectSseRegion>
  SseConnect& AddSseRegions(SseRegionsT&& value) {
    m_sseRegionsHasBeenSet = true;
    m_sseRegions.emplace_back(std::forward<SseRegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Regions where the SSE connect has attachments.</p>
   */
  inline const Aws::Vector<SseConnectAttachmentRegion>& GetAttachmentRegions() const { return m_attachmentRegions; }
  inline bool AttachmentRegionsHasBeenSet() const { return m_attachmentRegionsHasBeenSet; }
  template <typename AttachmentRegionsT = Aws::Vector<SseConnectAttachmentRegion>>
  void SetAttachmentRegions(AttachmentRegionsT&& value) {
    m_attachmentRegionsHasBeenSet = true;
    m_attachmentRegions = std::forward<AttachmentRegionsT>(value);
  }
  template <typename AttachmentRegionsT = Aws::Vector<SseConnectAttachmentRegion>>
  SseConnect& WithAttachmentRegions(AttachmentRegionsT&& value) {
    SetAttachmentRegions(std::forward<AttachmentRegionsT>(value));
    return *this;
  }
  template <typename AttachmentRegionsT = SseConnectAttachmentRegion>
  SseConnect& AddAttachmentRegions(AttachmentRegionsT&& value) {
    m_attachmentRegionsHasBeenSet = true;
    m_attachmentRegions.emplace_back(std::forward<AttachmentRegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The SSE provider.</p>
   */
  inline const Aws::String& GetSseVendor() const { return m_sseVendor; }
  inline bool SseVendorHasBeenSet() const { return m_sseVendorHasBeenSet; }
  template <typename SseVendorT = Aws::String>
  void SetSseVendor(SseVendorT&& value) {
    m_sseVendorHasBeenSet = true;
    m_sseVendor = std::forward<SseVendorT>(value);
  }
  template <typename SseVendorT = Aws::String>
  SseConnect& WithSseVendor(SseVendorT&& value) {
    SetSseVendor(std::forward<SseVendorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the SSE connect. Valid values:</p> <ul> <li> <p>
   * <code>CREATING</code> – The SSE connect is being created.</p> </li> <li> <p>
   * <code>AVAILABLE</code> – The SSE connect is available for use.</p> </li> <li>
   * <p> <code>UPDATING</code> – An update is in progress.</p> </li> <li> <p>
   * <code>FAILED</code> – The operation didn't complete.</p> </li> <li> <p>
   * <code>DELETING</code> – The SSE connect is being deleted.</p> </li> <li> <p>
   * <code>DELETED</code> – The SSE connect was deleted.</p> </li> </ul>
   */
  inline SseConnectState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(SseConnectState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline SseConnect& WithState(SseConnectState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the link between the SSE connect and your account with the SSE
   * provider. The link status is separate from the state of the SSE connect. Link
   * the SSE connect before you add attachments.</p> <ul> <li> <p>
   * <code>PENDING</code> – Account linking is in progress.</p> </li> <li> <p>
   * <code>LINKED</code> – Account linking is complete.</p> </li> <li> <p>
   * <code>NOT_LINKED</code> – The SSE connect isn't linked to an account with the
   * SSE provider.</p> </li> </ul>
   */
  inline SseConnectPartnerLinkStatus GetPartnerLinkStatus() const { return m_partnerLinkStatus; }
  inline bool PartnerLinkStatusHasBeenSet() const { return m_partnerLinkStatusHasBeenSet; }
  inline void SetPartnerLinkStatus(SseConnectPartnerLinkStatus value) {
    m_partnerLinkStatusHasBeenSet = true;
    m_partnerLinkStatus = value;
  }
  inline SseConnect& WithPartnerLinkStatus(SseConnectPartnerLinkStatus value) {
    SetPartnerLinkStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the SSE connect was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  SseConnect& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the SSE connect was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  SseConnect& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags associated with the SSE connect.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  SseConnect& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  SseConnect& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sseConnectId;

  Aws::String m_sseConnectArn;

  Aws::String m_description;

  Aws::Vector<SseConnectSseRegion> m_sseRegions;

  Aws::Vector<SseConnectAttachmentRegion> m_attachmentRegions;

  Aws::String m_sseVendor;

  SseConnectState m_state{SseConnectState::NOT_SET};

  SseConnectPartnerLinkStatus m_partnerLinkStatus{SseConnectPartnerLinkStatus::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Vector<Tag> m_tags;
  bool m_sseConnectIdHasBeenSet = false;
  bool m_sseConnectArnHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_sseRegionsHasBeenSet = false;
  bool m_attachmentRegionsHasBeenSet = false;
  bool m_sseVendorHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_partnerLinkStatusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
