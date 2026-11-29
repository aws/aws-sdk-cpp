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
namespace NetworkManager {
namespace Model {

/**
 */
class GetSseConnectTransitGatewayAttachmentRequest : public NetworkManagerRequest {
 public:
  AWS_NETWORKMANAGER_API GetSseConnectTransitGatewayAttachmentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetSseConnectTransitGatewayAttachment"; }

  AWS_NETWORKMANAGER_API Aws::String SerializePayload() const override;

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
  GetSseConnectTransitGatewayAttachmentRequest& WithSseConnectTransitGatewayAttachmentId(SseConnectTransitGatewayAttachmentIdT&& value) {
    SetSseConnectTransitGatewayAttachmentId(std::forward<SseConnectTransitGatewayAttachmentIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sseConnectTransitGatewayAttachmentId;
  bool m_sseConnectTransitGatewayAttachmentIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
