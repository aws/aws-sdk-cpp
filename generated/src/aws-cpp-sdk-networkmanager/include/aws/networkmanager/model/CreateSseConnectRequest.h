/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManagerRequest.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/SseLicenseModel.h>
#include <aws/networkmanager/model/Tag.h>

#include <utility>

namespace Aws {
namespace NetworkManager {
namespace Model {

/**
 */
class CreateSseConnectRequest : public NetworkManagerRequest {
 public:
  AWS_NETWORKMANAGER_API CreateSseConnectRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateSseConnect"; }

  AWS_NETWORKMANAGER_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>A description of the SSE connect.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateSseConnectRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Regions where the SSE connect peers with the SSE provider. You must
   * specify at least two Regions, and the SSE provider must be available in each
   * Region.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSseRegions() const { return m_sseRegions; }
  inline bool SseRegionsHasBeenSet() const { return m_sseRegionsHasBeenSet; }
  template <typename SseRegionsT = Aws::Vector<Aws::String>>
  void SetSseRegions(SseRegionsT&& value) {
    m_sseRegionsHasBeenSet = true;
    m_sseRegions = std::forward<SseRegionsT>(value);
  }
  template <typename SseRegionsT = Aws::Vector<Aws::String>>
  CreateSseConnectRequest& WithSseRegions(SseRegionsT&& value) {
    SetSseRegions(std::forward<SseRegionsT>(value));
    return *this;
  }
  template <typename SseRegionsT = Aws::String>
  CreateSseConnectRequest& AddSseRegions(SseRegionsT&& value) {
    m_sseRegionsHasBeenSet = true;
    m_sseRegions.emplace_back(std::forward<SseRegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The SSE provider to connect to. You can't change the SSE provider after you
   * create the SSE connect.</p>
   */
  inline const Aws::String& GetSseVendor() const { return m_sseVendor; }
  inline bool SseVendorHasBeenSet() const { return m_sseVendorHasBeenSet; }
  template <typename SseVendorT = Aws::String>
  void SetSseVendor(SseVendorT&& value) {
    m_sseVendorHasBeenSet = true;
    m_sseVendor = std::forward<SseVendorT>(value);
  }
  template <typename SseVendorT = Aws::String>
  CreateSseConnectRequest& WithSseVendor(SseVendorT&& value) {
    SetSseVendor(std::forward<SseVendorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How you subscribe to the SSE provider. Valid values:</p> <ul> <li> <p>
   * <code>BRING_YOUR_OWN_LICENSE</code> – You have an agreement directly with the
   * SSE provider. This is the default.</p> </li> <li> <p>
   * <code>AWS_MARKETPLACE</code> – You subscribed to the SSE provider through Amazon
   * Web Services Marketplace.</p> </li> </ul>
   */
  inline SseLicenseModel GetSseLicenseModel() const { return m_sseLicenseModel; }
  inline bool SseLicenseModelHasBeenSet() const { return m_sseLicenseModelHasBeenSet; }
  inline void SetSseLicenseModel(SseLicenseModel value) {
    m_sseLicenseModelHasBeenSet = true;
    m_sseLicenseModel = value;
  }
  inline CreateSseConnectRequest& WithSseLicenseModel(SseLicenseModel value) {
    SetSseLicenseModel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Checks whether you have the required permissions for the action, without
   * actually making the request, and provides an error response. If you have the
   * required permissions, the error response is <code>DryRunOperation</code>.
   * Otherwise, it is <code>AccessDeniedException</code>.</p>
   */
  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline CreateSseConnectRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to apply to the SSE connect.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateSseConnectRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateSseConnectRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure that the
   * operation completes no more than one time. If you retry a request with the same
   * client token, the operation returns the result of the original request instead
   * of creating another resource.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateSseConnectRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_description;

  Aws::Vector<Aws::String> m_sseRegions;

  Aws::String m_sseVendor;

  SseLicenseModel m_sseLicenseModel{SseLicenseModel::NOT_SET};

  bool m_dryRun{false};

  Aws::Vector<Tag> m_tags;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_descriptionHasBeenSet = false;
  bool m_sseRegionsHasBeenSet = false;
  bool m_sseVendorHasBeenSet = false;
  bool m_sseLicenseModelHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
