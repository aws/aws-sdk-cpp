/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManagerRequest.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace NetworkManager {
namespace Model {

/**
 */
class DeleteSseConnectTransitGatewayAttachmentRequest : public NetworkManagerRequest {
 public:
  AWS_NETWORKMANAGER_API DeleteSseConnectTransitGatewayAttachmentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteSseConnectTransitGatewayAttachment"; }

  AWS_NETWORKMANAGER_API Aws::String SerializePayload() const override;

  AWS_NETWORKMANAGER_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ID of the SSE connect transit gateway attachment to delete.</p>
   */
  inline const Aws::String& GetSseConnectTransitGatewayAttachmentId() const { return m_sseConnectTransitGatewayAttachmentId; }
  inline bool SseConnectTransitGatewayAttachmentIdHasBeenSet() const { return m_sseConnectTransitGatewayAttachmentIdHasBeenSet; }
  template <typename SseConnectTransitGatewayAttachmentIdT = Aws::String>
  void SetSseConnectTransitGatewayAttachmentId(SseConnectTransitGatewayAttachmentIdT&& value) {
    m_sseConnectTransitGatewayAttachmentIdHasBeenSet = true;
    m_sseConnectTransitGatewayAttachmentId = std::forward<SseConnectTransitGatewayAttachmentIdT>(value);
  }
  template <typename SseConnectTransitGatewayAttachmentIdT = Aws::String>
  DeleteSseConnectTransitGatewayAttachmentRequest& WithSseConnectTransitGatewayAttachmentId(SseConnectTransitGatewayAttachmentIdT&& value) {
    SetSseConnectTransitGatewayAttachmentId(std::forward<SseConnectTransitGatewayAttachmentIdT>(value));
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
  inline DeleteSseConnectTransitGatewayAttachmentRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_sseConnectTransitGatewayAttachmentId;

  bool m_dryRun{false};
  bool m_sseConnectTransitGatewayAttachmentIdHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
