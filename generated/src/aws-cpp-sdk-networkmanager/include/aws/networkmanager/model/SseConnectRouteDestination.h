/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/SseRouteCoreNetworkDestination.h>
#include <aws/networkmanager/model/SseRouteSseDestination.h>
#include <aws/networkmanager/model/SseRouteTransitGatewayDestination.h>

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
 * <p>Describes a destination of an SSE connect route. Exactly one of the members
 * is set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/SseConnectRouteDestination">AWS
 * API Reference</a></p>
 */
class SseConnectRouteDestination {
 public:
  AWS_NETWORKMANAGER_API SseConnectRouteDestination() = default;
  AWS_NETWORKMANAGER_API SseConnectRouteDestination(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API SseConnectRouteDestination& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The SSE provider destination, if the route points to the SSE provider.</p>
   */
  inline const SseRouteSseDestination& GetSseDestination() const { return m_sseDestination; }
  inline bool SseDestinationHasBeenSet() const { return m_sseDestinationHasBeenSet; }
  template <typename SseDestinationT = SseRouteSseDestination>
  void SetSseDestination(SseDestinationT&& value) {
    m_sseDestinationHasBeenSet = true;
    m_sseDestination = std::forward<SseDestinationT>(value);
  }
  template <typename SseDestinationT = SseRouteSseDestination>
  SseConnectRouteDestination& WithSseDestination(SseDestinationT&& value) {
    SetSseDestination(std::forward<SseDestinationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The transit gateway destination, if the route points to an SSE connect
   * transit gateway attachment.</p>
   */
  inline const SseRouteTransitGatewayDestination& GetTransitGatewayDestination() const { return m_transitGatewayDestination; }
  inline bool TransitGatewayDestinationHasBeenSet() const { return m_transitGatewayDestinationHasBeenSet; }
  template <typename TransitGatewayDestinationT = SseRouteTransitGatewayDestination>
  void SetTransitGatewayDestination(TransitGatewayDestinationT&& value) {
    m_transitGatewayDestinationHasBeenSet = true;
    m_transitGatewayDestination = std::forward<TransitGatewayDestinationT>(value);
  }
  template <typename TransitGatewayDestinationT = SseRouteTransitGatewayDestination>
  SseConnectRouteDestination& WithTransitGatewayDestination(TransitGatewayDestinationT&& value) {
    SetTransitGatewayDestination(std::forward<TransitGatewayDestinationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The core network destination, if the route points to an SSE connect core
   * network attachment.</p>
   */
  inline const SseRouteCoreNetworkDestination& GetCoreNetworkDestination() const { return m_coreNetworkDestination; }
  inline bool CoreNetworkDestinationHasBeenSet() const { return m_coreNetworkDestinationHasBeenSet; }
  template <typename CoreNetworkDestinationT = SseRouteCoreNetworkDestination>
  void SetCoreNetworkDestination(CoreNetworkDestinationT&& value) {
    m_coreNetworkDestinationHasBeenSet = true;
    m_coreNetworkDestination = std::forward<CoreNetworkDestinationT>(value);
  }
  template <typename CoreNetworkDestinationT = SseRouteCoreNetworkDestination>
  SseConnectRouteDestination& WithCoreNetworkDestination(CoreNetworkDestinationT&& value) {
    SetCoreNetworkDestination(std::forward<CoreNetworkDestinationT>(value));
    return *this;
  }
  ///@}
 private:
  SseRouteSseDestination m_sseDestination;

  SseRouteTransitGatewayDestination m_transitGatewayDestination;

  SseRouteCoreNetworkDestination m_coreNetworkDestination;
  bool m_sseDestinationHasBeenSet = false;
  bool m_transitGatewayDestinationHasBeenSet = false;
  bool m_coreNetworkDestinationHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
