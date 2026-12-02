/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/SseRouteType.h>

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
 * <p>Describes an SSE provider route destination.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/SseRouteSseDestination">AWS
 * API Reference</a></p>
 */
class SseRouteSseDestination {
 public:
  AWS_NETWORKMANAGER_API SseRouteSseDestination() = default;
  AWS_NETWORKMANAGER_API SseRouteSseDestination(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API SseRouteSseDestination& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Region of the SSE provider destination.</p>
   */
  inline const Aws::String& GetSseRegion() const { return m_sseRegion; }
  inline bool SseRegionHasBeenSet() const { return m_sseRegionHasBeenSet; }
  template <typename SseRegionT = Aws::String>
  void SetSseRegion(SseRegionT&& value) {
    m_sseRegionHasBeenSet = true;
    m_sseRegion = std::forward<SseRegionT>(value);
  }
  template <typename SseRegionT = Aws::String>
  SseRouteSseDestination& WithSseRegion(SseRegionT&& value) {
    SetSseRegion(std::forward<SseRegionT>(value));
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
  SseRouteSseDestination& WithSseVendor(SseVendorT&& value) {
    SetSseVendor(std::forward<SseVendorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of SSE provider route. Valid values:</p> <ul> <li> <p>
   * <code>DEFAULT</code> – A default route that sends traffic from your network to
   * the SSE provider.</p> </li> <li> <p> <code>SNAT</code> – A route for the source
   * NAT (SNAT) prefixes that the SSE provider assigned to your account.</p> </li>
   * </ul>
   */
  inline SseRouteType GetSseRouteType() const { return m_sseRouteType; }
  inline bool SseRouteTypeHasBeenSet() const { return m_sseRouteTypeHasBeenSet; }
  inline void SetSseRouteType(SseRouteType value) {
    m_sseRouteTypeHasBeenSet = true;
    m_sseRouteType = value;
  }
  inline SseRouteSseDestination& WithSseRouteType(SseRouteType value) {
    SetSseRouteType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_sseRegion;

  Aws::String m_sseVendor;

  SseRouteType m_sseRouteType{SseRouteType::NOT_SET};
  bool m_sseRegionHasBeenSet = false;
  bool m_sseVendorHasBeenSet = false;
  bool m_sseRouteTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
