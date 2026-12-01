/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/SseConnectRouteDestination.h>
#include <aws/networkmanager/model/SseConnectRouteSource.h>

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
 * <p>Describes a route of an SSE connect.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/SseConnectRoute">AWS
 * API Reference</a></p>
 */
class SseConnectRoute {
 public:
  AWS_NETWORKMANAGER_API SseConnectRoute() = default;
  AWS_NETWORKMANAGER_API SseConnectRoute(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API SseConnectRoute& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The destination CIDR block of the route.</p>
   */
  inline const Aws::String& GetDestinationCidrBlock() const { return m_destinationCidrBlock; }
  inline bool DestinationCidrBlockHasBeenSet() const { return m_destinationCidrBlockHasBeenSet; }
  template <typename DestinationCidrBlockT = Aws::String>
  void SetDestinationCidrBlock(DestinationCidrBlockT&& value) {
    m_destinationCidrBlockHasBeenSet = true;
    m_destinationCidrBlock = std::forward<DestinationCidrBlockT>(value);
  }
  template <typename DestinationCidrBlockT = Aws::String>
  SseConnectRoute& WithDestinationCidrBlock(DestinationCidrBlockT&& value) {
    SetDestinationCidrBlock(std::forward<DestinationCidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The destinations of the route.</p>
   */
  inline const Aws::Vector<SseConnectRouteDestination>& GetDestinations() const { return m_destinations; }
  inline bool DestinationsHasBeenSet() const { return m_destinationsHasBeenSet; }
  template <typename DestinationsT = Aws::Vector<SseConnectRouteDestination>>
  void SetDestinations(DestinationsT&& value) {
    m_destinationsHasBeenSet = true;
    m_destinations = std::forward<DestinationsT>(value);
  }
  template <typename DestinationsT = Aws::Vector<SseConnectRouteDestination>>
  SseConnectRoute& WithDestinations(DestinationsT&& value) {
    SetDestinations(std::forward<DestinationsT>(value));
    return *this;
  }
  template <typename DestinationsT = SseConnectRouteDestination>
  SseConnectRoute& AddDestinations(DestinationsT&& value) {
    m_destinationsHasBeenSet = true;
    m_destinations.emplace_back(std::forward<DestinationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source of the traffic that this route applies to. Valid values:</p> <ul>
   * <li> <p> <code>SSE</code> – Traffic that the SSE connect receives from the SSE
   * provider.</p> </li> <li> <p> <code>ATTACHED_NETWORK</code> – Traffic that the
   * SSE connect receives from an attached transit gateway or core network.</p> </li>
   * </ul>
   */
  inline SseConnectRouteSource GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  inline void SetSource(SseConnectRouteSource value) {
    m_sourceHasBeenSet = true;
    m_source = value;
  }
  inline SseConnectRoute& WithSource(SseConnectRouteSource value) {
    SetSource(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_destinationCidrBlock;

  Aws::Vector<SseConnectRouteDestination> m_destinations;

  SseConnectRouteSource m_source{SseConnectRouteSource::NOT_SET};
  bool m_destinationCidrBlockHasBeenSet = false;
  bool m_destinationsHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
