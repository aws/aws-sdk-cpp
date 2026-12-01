/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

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
 * <p>Describes a transit gateway route destination.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/SseRouteTransitGatewayDestination">AWS
 * API Reference</a></p>
 */
class SseRouteTransitGatewayDestination {
 public:
  AWS_NETWORKMANAGER_API SseRouteTransitGatewayDestination() = default;
  AWS_NETWORKMANAGER_API SseRouteTransitGatewayDestination(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API SseRouteTransitGatewayDestination& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  SseRouteTransitGatewayDestination& WithSseConnectTransitGatewayAttachmentId(SseConnectTransitGatewayAttachmentIdT&& value) {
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
