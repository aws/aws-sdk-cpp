/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/deadline/Deadline_EXPORTS.h>
#include <aws/deadline/model/RegionSelectionConfiguration.h>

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
 * <p>Defines how a multi-Region service managed Amazon EC2 fleet selects the
 * Amazon Web Services Regions in which it launches workers.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/deadline-2023-10-12/MultiRegionConfiguration">AWS
 * API Reference</a></p>
 */
class MultiRegionConfiguration {
 public:
  AWS_DEADLINE_API MultiRegionConfiguration() = default;
  AWS_DEADLINE_API MultiRegionConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEADLINE_API MultiRegionConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEADLINE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies the Amazon Web Services Regions in which the fleet can launch
   * workers in addition to the Region of the fleet's farm.</p>
   */
  inline const RegionSelectionConfiguration& GetRegionSelection() const { return m_regionSelection; }
  inline bool RegionSelectionHasBeenSet() const { return m_regionSelectionHasBeenSet; }
  template <typename RegionSelectionT = RegionSelectionConfiguration>
  void SetRegionSelection(RegionSelectionT&& value) {
    m_regionSelectionHasBeenSet = true;
    m_regionSelection = std::forward<RegionSelectionT>(value);
  }
  template <typename RegionSelectionT = RegionSelectionConfiguration>
  MultiRegionConfiguration& WithRegionSelection(RegionSelectionT&& value) {
    SetRegionSelection(std::forward<RegionSelectionT>(value));
    return *this;
  }
  ///@}
 private:
  RegionSelectionConfiguration m_regionSelection;
  bool m_regionSelectionHasBeenSet = false;
};

}  // namespace Model
}  // namespace deadline
}  // namespace Aws
