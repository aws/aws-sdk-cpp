/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Connect {
namespace Model {

/**
 * <p>Specifies whether an Amazon Web Services Region receives traffic for all
 * channels, including queued callbacks.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/ChannelsDistribution">AWS
 * API Reference</a></p>
 */
class ChannelsDistribution {
 public:
  AWS_CONNECT_API ChannelsDistribution() = default;
  AWS_CONNECT_API ChannelsDistribution(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API ChannelsDistribution& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Web Services Region that this channels distribution applies
   * to.</p>
   */
  inline const Aws::String& GetRegion() const { return m_region; }
  inline bool RegionHasBeenSet() const { return m_regionHasBeenSet; }
  template <typename RegionT = Aws::String>
  void SetRegion(RegionT&& value) {
    m_regionHasBeenSet = true;
    m_region = std::forward<RegionT>(value);
  }
  template <typename RegionT = Aws::String>
  ChannelsDistribution& WithRegion(RegionT&& value) {
    SetRegion(std::forward<RegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the Region is enabled. At least one Region must be enabled.
   * The result depends on how many Regions you enable:</p> <ul> <li> <p>If you
   * enable only one Region, that Region receives all telephony and agent traffic,
   * and agent sign-in uses only that Region. That Region also handles customer first
   * callbacks that haven't been dialed yet, and new ones.</p> </li> <li> <p>If you
   * enable both Regions, telephony and agent traffic are split evenly, and agent
   * sign-in uses both Regions. Queued callbacks don't shift. Each one stays in the
   * Region that's handling it.</p> </li> </ul>
   */
  inline bool GetEnabled() const { return m_enabled; }
  inline bool EnabledHasBeenSet() const { return m_enabledHasBeenSet; }
  inline void SetEnabled(bool value) {
    m_enabledHasBeenSet = true;
    m_enabled = value;
  }
  inline ChannelsDistribution& WithEnabled(bool value) {
    SetEnabled(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_region;

  bool m_enabled{false};
  bool m_regionHasBeenSet = false;
  bool m_enabledHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
