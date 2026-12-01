/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/dlm/DLM_EXPORTS.h>
#include <aws/dlm/model/CopyInterval.h>
#include <aws/dlm/model/CrossRegionCopyTarget.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace DLM {
namespace Model {

/**
 * <p> <b>[MultiAvailabilityZone policies only]</b> Specifies the cross-Region copy
 * settings for a MultiAvailabilityZone policy, including the copy interval and
 * destination Regions.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dlm-2018-01-12/CrossRegionCopyConfiguration">AWS
 * API Reference</a></p>
 */
class CrossRegionCopyConfiguration {
 public:
  AWS_DLM_API CrossRegionCopyConfiguration() = default;
  AWS_DLM_API CrossRegionCopyConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_DLM_API CrossRegionCopyConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DLM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies how often the policy copies snapshots to the destination Regions.
   * The first cross-Region copy is created after the first snapshot of the volume
   * completes in-region. After that, the policy copies cross-Region at the specified
   * interval, each time copying the most recent completed snapshot of the
   * volume.</p>
   */
  inline const CopyInterval& GetCopyInterval() const { return m_copyInterval; }
  inline bool CopyIntervalHasBeenSet() const { return m_copyIntervalHasBeenSet; }
  template <typename CopyIntervalT = CopyInterval>
  void SetCopyInterval(CopyIntervalT&& value) {
    m_copyIntervalHasBeenSet = true;
    m_copyInterval = std::forward<CopyIntervalT>(value);
  }
  template <typename CopyIntervalT = CopyInterval>
  CrossRegionCopyConfiguration& WithCopyInterval(CopyIntervalT&& value) {
    SetCopyInterval(std::forward<CopyIntervalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The destination Regions for the snapshot copies, specified as a list of
   * <code>CrossRegionCopyTarget</code>. You can specify up to 3 destinations. You
   * can specify each Region only once, and you can't specify the Region in which the
   * policy is created.</p>
   */
  inline const Aws::Vector<CrossRegionCopyTarget>& GetDestinations() const { return m_destinations; }
  inline bool DestinationsHasBeenSet() const { return m_destinationsHasBeenSet; }
  template <typename DestinationsT = Aws::Vector<CrossRegionCopyTarget>>
  void SetDestinations(DestinationsT&& value) {
    m_destinationsHasBeenSet = true;
    m_destinations = std::forward<DestinationsT>(value);
  }
  template <typename DestinationsT = Aws::Vector<CrossRegionCopyTarget>>
  CrossRegionCopyConfiguration& WithDestinations(DestinationsT&& value) {
    SetDestinations(std::forward<DestinationsT>(value));
    return *this;
  }
  template <typename DestinationsT = CrossRegionCopyTarget>
  CrossRegionCopyConfiguration& AddDestinations(DestinationsT&& value) {
    m_destinationsHasBeenSet = true;
    m_destinations.emplace_back(std::forward<DestinationsT>(value));
    return *this;
  }
  ///@}
 private:
  CopyInterval m_copyInterval;

  Aws::Vector<CrossRegionCopyTarget> m_destinations;
  bool m_copyIntervalHasBeenSet = false;
  bool m_destinationsHasBeenSet = false;
};

}  // namespace Model
}  // namespace DLM
}  // namespace Aws
