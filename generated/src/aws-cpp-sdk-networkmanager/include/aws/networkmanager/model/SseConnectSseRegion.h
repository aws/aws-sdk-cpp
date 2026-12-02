/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/SseConnectPeerHealthStatus.h>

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
 * <p>Describes a Region where an SSE connect peers with the SSE
 * provider.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/SseConnectSseRegion">AWS
 * API Reference</a></p>
 */
class SseConnectSseRegion {
 public:
  AWS_NETWORKMANAGER_API SseConnectSseRegion() = default;
  AWS_NETWORKMANAGER_API SseConnectSseRegion(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API SseConnectSseRegion& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the Region.</p>
   */
  inline const Aws::String& GetRegionName() const { return m_regionName; }
  inline bool RegionNameHasBeenSet() const { return m_regionNameHasBeenSet; }
  template <typename RegionNameT = Aws::String>
  void SetRegionName(RegionNameT&& value) {
    m_regionNameHasBeenSet = true;
    m_regionName = std::forward<RegionNameT>(value);
  }
  template <typename RegionNameT = Aws::String>
  SseConnectSseRegion& WithRegionName(RegionNameT&& value) {
    SetRegionName(std::forward<RegionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The health of the connection between the SSE connect and the SSE provider in
   * the Region.</p>
   */
  inline SseConnectPeerHealthStatus GetPeerHealthStatus() const { return m_peerHealthStatus; }
  inline bool PeerHealthStatusHasBeenSet() const { return m_peerHealthStatusHasBeenSet; }
  inline void SetPeerHealthStatus(SseConnectPeerHealthStatus value) {
    m_peerHealthStatusHasBeenSet = true;
    m_peerHealthStatus = value;
  }
  inline SseConnectSseRegion& WithPeerHealthStatus(SseConnectPeerHealthStatus value) {
    SetPeerHealthStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_regionName;

  SseConnectPeerHealthStatus m_peerHealthStatus{SseConnectPeerHealthStatus::NOT_SET};
  bool m_regionNameHasBeenSet = false;
  bool m_peerHealthStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
