/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/deadline/Deadline_EXPORTS.h>
#include <aws/deadline/model/RegionConfiguration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace deadline {
namespace Model {

/**
 * <p>Configures multi-Region selection using an explicit list of additional Amazon
 * Web Services Regions, beyond the Region of the fleet's farm.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/deadline-2023-10-12/RegionSelectionConfiguration">AWS
 * API Reference</a></p>
 */
class RegionSelectionConfiguration {
 public:
  AWS_DEADLINE_API RegionSelectionConfiguration() = default;
  AWS_DEADLINE_API RegionSelectionConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEADLINE_API RegionSelectionConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEADLINE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The list of additional Amazon Web Services Regions in which the fleet can
   * launch workers. Each entry identifies one Region. To make the fleet
   * single-Region, omit <code>multiRegionConfiguration</code>.</p>
   */
  inline const Aws::Vector<RegionConfiguration>& GetRegions() const { return m_regions; }
  inline bool RegionsHasBeenSet() const { return m_regionsHasBeenSet; }
  template <typename RegionsT = Aws::Vector<RegionConfiguration>>
  void SetRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions = std::forward<RegionsT>(value);
  }
  template <typename RegionsT = Aws::Vector<RegionConfiguration>>
  RegionSelectionConfiguration& WithRegions(RegionsT&& value) {
    SetRegions(std::forward<RegionsT>(value));
    return *this;
  }
  template <typename RegionsT = RegionConfiguration>
  RegionSelectionConfiguration& AddRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions.emplace_back(std::forward<RegionsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<RegionConfiguration> m_regions;
  bool m_regionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace deadline
}  // namespace Aws
