/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/DryRunChangeState.h>
#include <aws/networkmanager/model/NetworkRouteDestination.h>
#include <aws/networkmanager/model/RouteState.h>
#include <aws/networkmanager/model/RouteType.h>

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
 * <p>Describes a network route.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/NetworkRoute">AWS
 * API Reference</a></p>
 */
class NetworkRoute {
 public:
  AWS_NETWORKMANAGER_API NetworkRoute() = default;
  AWS_NETWORKMANAGER_API NetworkRoute(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API NetworkRoute& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A unique identifier for the route, such as a CIDR block.</p>
   */
  inline const Aws::String& GetDestinationCidrBlock() const { return m_destinationCidrBlock; }
  inline bool DestinationCidrBlockHasBeenSet() const { return m_destinationCidrBlockHasBeenSet; }
  template <typename DestinationCidrBlockT = Aws::String>
  void SetDestinationCidrBlock(DestinationCidrBlockT&& value) {
    m_destinationCidrBlockHasBeenSet = true;
    m_destinationCidrBlock = std::forward<DestinationCidrBlockT>(value);
  }
  template <typename DestinationCidrBlockT = Aws::String>
  NetworkRoute& WithDestinationCidrBlock(DestinationCidrBlockT&& value) {
    SetDestinationCidrBlock(std::forward<DestinationCidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The destinations.</p>
   */
  inline const Aws::Vector<NetworkRouteDestination>& GetDestinations() const { return m_destinations; }
  inline bool DestinationsHasBeenSet() const { return m_destinationsHasBeenSet; }
  template <typename DestinationsT = Aws::Vector<NetworkRouteDestination>>
  void SetDestinations(DestinationsT&& value) {
    m_destinationsHasBeenSet = true;
    m_destinations = std::forward<DestinationsT>(value);
  }
  template <typename DestinationsT = Aws::Vector<NetworkRouteDestination>>
  NetworkRoute& WithDestinations(DestinationsT&& value) {
    SetDestinations(std::forward<DestinationsT>(value));
    return *this;
  }
  template <typename DestinationsT = NetworkRouteDestination>
  NetworkRoute& AddDestinations(DestinationsT&& value) {
    m_destinationsHasBeenSet = true;
    m_destinations.emplace_back(std::forward<DestinationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the prefix list.</p>
   */
  inline const Aws::String& GetPrefixListId() const { return m_prefixListId; }
  inline bool PrefixListIdHasBeenSet() const { return m_prefixListIdHasBeenSet; }
  template <typename PrefixListIdT = Aws::String>
  void SetPrefixListId(PrefixListIdT&& value) {
    m_prefixListIdHasBeenSet = true;
    m_prefixListId = std::forward<PrefixListIdT>(value);
  }
  template <typename PrefixListIdT = Aws::String>
  NetworkRoute& WithPrefixListId(PrefixListIdT&& value) {
    SetPrefixListId(std::forward<PrefixListIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The route state. The possible values are <code>ACTIVE</code>,
   * <code>BLACKHOLE</code>, and <code>PENDING_DEPLOYMENT</code>.</p> <p>
   * <code>PENDING_DEPLOYMENT</code> - The route might not be installed, because
   * routing policies or service insertion act on an overlapping CIDR block. The
   * route is resolved only after the policy version is deployed. Only
   * <code>ListCoreNetworkDryRunRoutes</code> returns this value.</p>
   */
  inline RouteState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(RouteState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline NetworkRoute& WithState(RouteState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The route type. The possible values are <code>PROPAGATED</code>,
   * <code>STATIC</code>, and <code>SYSTEM</code>. A <code>SYSTEM</code> route is
   * installed by the core network for the NAT CIDR block of an attachment's NAT
   * rule.</p>
   */
  inline RouteType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(RouteType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline NetworkRoute& WithType(RouteType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether the route overlaps with another route, so that the route
   * used to forward traffic can't be determined. Only
   * <code>ListCoreNetworkDryRunRoutes</code> returns this value.</p>
   */
  inline bool GetIsOverlappingRoute() const { return m_isOverlappingRoute; }
  inline bool IsOverlappingRouteHasBeenSet() const { return m_isOverlappingRouteHasBeenSet; }
  inline void SetIsOverlappingRoute(bool value) {
    m_isOverlappingRouteHasBeenSet = true;
    m_isOverlappingRoute = value;
  }
  inline NetworkRoute& WithIsOverlappingRoute(bool value) {
    SetIsOverlappingRoute(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the route changes when the policy version is applied, compared to the
   * current routes of the core network. Only
   * <code>ListCoreNetworkDryRunRoutes</code> returns this value.</p> <p>Possible
   * values:</p> <p> <code>ADDED</code> - The policy version adds the route.</p> <p>
   * <code>REMOVED</code> - The policy version removes the route.</p> <p>
   * <code>UPDATED</code> - The policy version changes the route.</p> <p>
   * <code>NO_CHANGES</code> - The policy version doesn't change the route.</p>
   */
  inline DryRunChangeState GetDryRunChangeState() const { return m_dryRunChangeState; }
  inline bool DryRunChangeStateHasBeenSet() const { return m_dryRunChangeStateHasBeenSet; }
  inline void SetDryRunChangeState(DryRunChangeState value) {
    m_dryRunChangeStateHasBeenSet = true;
    m_dryRunChangeState = value;
  }
  inline NetworkRoute& WithDryRunChangeState(DryRunChangeState value) {
    SetDryRunChangeState(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_destinationCidrBlock;

  Aws::Vector<NetworkRouteDestination> m_destinations;

  Aws::String m_prefixListId;

  RouteState m_state{RouteState::NOT_SET};

  RouteType m_type{RouteType::NOT_SET};

  bool m_isOverlappingRoute{false};

  DryRunChangeState m_dryRunChangeState{DryRunChangeState::NOT_SET};
  bool m_destinationCidrBlockHasBeenSet = false;
  bool m_destinationsHasBeenSet = false;
  bool m_prefixListIdHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_isOverlappingRouteHasBeenSet = false;
  bool m_dryRunChangeStateHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
