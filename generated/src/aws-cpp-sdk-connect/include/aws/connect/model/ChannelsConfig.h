/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/ChannelsDistribution.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>The distribution of all channels, including queued callbacks, across the
 * Amazon Web Services Regions of the default traffic distribution group. Each
 * Region is marked enabled or disabled.</p>  <p>The
 * <code>ChannelsConfig</code> distribution is available only on a default
 * <code>TrafficDistributionGroup</code>.</p> <p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/ChannelsConfig">AWS
 * API Reference</a></p>
 */
class ChannelsConfig {
 public:
  AWS_CONNECT_API ChannelsConfig() = default;
  AWS_CONNECT_API ChannelsConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API ChannelsConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The two Amazon Web Services Regions of the traffic distribution group and
   * whether each one is enabled. The list must include each Region exactly once, and
   * at least one Region must be enabled.</p>
   */
  inline const Aws::Vector<ChannelsDistribution>& GetDistributions() const { return m_distributions; }
  inline bool DistributionsHasBeenSet() const { return m_distributionsHasBeenSet; }
  template <typename DistributionsT = Aws::Vector<ChannelsDistribution>>
  void SetDistributions(DistributionsT&& value) {
    m_distributionsHasBeenSet = true;
    m_distributions = std::forward<DistributionsT>(value);
  }
  template <typename DistributionsT = Aws::Vector<ChannelsDistribution>>
  ChannelsConfig& WithDistributions(DistributionsT&& value) {
    SetDistributions(std::forward<DistributionsT>(value));
    return *this;
  }
  template <typename DistributionsT = ChannelsDistribution>
  ChannelsConfig& AddDistributions(DistributionsT&& value) {
    m_distributionsHasBeenSet = true;
    m_distributions.emplace_back(std::forward<DistributionsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<ChannelsDistribution> m_distributions;
  bool m_distributionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
