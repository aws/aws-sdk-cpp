/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManagerRequest.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

#include <utility>

namespace Aws {
namespace NetworkManager {
namespace Model {

/**
 */
class UpdateSseConnectRequest : public NetworkManagerRequest {
 public:
  AWS_NETWORKMANAGER_API UpdateSseConnectRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateSseConnect"; }

  AWS_NETWORKMANAGER_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the SSE connect to update.</p>
   */
  inline const Aws::String& GetSseConnectId() const { return m_sseConnectId; }
  inline bool SseConnectIdHasBeenSet() const { return m_sseConnectIdHasBeenSet; }
  template <typename SseConnectIdT = Aws::String>
  void SetSseConnectId(SseConnectIdT&& value) {
    m_sseConnectIdHasBeenSet = true;
    m_sseConnectId = std::forward<SseConnectIdT>(value);
  }
  template <typename SseConnectIdT = Aws::String>
  UpdateSseConnectRequest& WithSseConnectId(SseConnectIdT&& value) {
    SetSseConnectId(std::forward<SseConnectIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The complete list of Regions where the SSE connect peers with the SSE
   * provider. This list replaces the current Regions. You must specify at least two
   * Regions, and the SSE provider must be available in each Region. If you omit this
   * parameter, the Regions are unchanged.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSseRegions() const { return m_sseRegions; }
  inline bool SseRegionsHasBeenSet() const { return m_sseRegionsHasBeenSet; }
  template <typename SseRegionsT = Aws::Vector<Aws::String>>
  void SetSseRegions(SseRegionsT&& value) {
    m_sseRegionsHasBeenSet = true;
    m_sseRegions = std::forward<SseRegionsT>(value);
  }
  template <typename SseRegionsT = Aws::Vector<Aws::String>>
  UpdateSseConnectRequest& WithSseRegions(SseRegionsT&& value) {
    SetSseRegions(std::forward<SseRegionsT>(value));
    return *this;
  }
  template <typename SseRegionsT = Aws::String>
  UpdateSseConnectRequest& AddSseRegions(SseRegionsT&& value) {
    m_sseRegionsHasBeenSet = true;
    m_sseRegions.emplace_back(std::forward<SseRegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new description of the SSE connect. If you omit this parameter, the
   * description is unchanged.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateSseConnectRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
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
  inline UpdateSseConnectRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_sseConnectId;

  Aws::Vector<Aws::String> m_sseRegions;

  Aws::String m_description;

  bool m_dryRun{false};
  bool m_sseConnectIdHasBeenSet = false;
  bool m_sseRegionsHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
