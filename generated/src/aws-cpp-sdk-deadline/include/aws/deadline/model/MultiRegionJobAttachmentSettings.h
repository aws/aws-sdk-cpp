/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/deadline/Deadline_EXPORTS.h>
#include <aws/deadline/model/RegionalJobAttachmentSetting.h>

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
 * <p>Describes where a queue's job attachments data is stored across additional
 * Amazon Web Services Regions for use with a multi-Region fleet.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/deadline-2023-10-12/MultiRegionJobAttachmentSettings">AWS
 * API Reference</a></p>
 */
class MultiRegionJobAttachmentSettings {
 public:
  AWS_DEADLINE_API MultiRegionJobAttachmentSettings() = default;
  AWS_DEADLINE_API MultiRegionJobAttachmentSettings(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEADLINE_API MultiRegionJobAttachmentSettings& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEADLINE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The per-Region job attachment storage settings. When the queue is associated
   * with a multi-Region fleet, every additional Region of the fleet must have an
   * entry.</p>
   */
  inline const Aws::Vector<RegionalJobAttachmentSetting>& GetRegions() const { return m_regions; }
  inline bool RegionsHasBeenSet() const { return m_regionsHasBeenSet; }
  template <typename RegionsT = Aws::Vector<RegionalJobAttachmentSetting>>
  void SetRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions = std::forward<RegionsT>(value);
  }
  template <typename RegionsT = Aws::Vector<RegionalJobAttachmentSetting>>
  MultiRegionJobAttachmentSettings& WithRegions(RegionsT&& value) {
    SetRegions(std::forward<RegionsT>(value));
    return *this;
  }
  template <typename RegionsT = RegionalJobAttachmentSetting>
  MultiRegionJobAttachmentSettings& AddRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions.emplace_back(std::forward<RegionsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<RegionalJobAttachmentSetting> m_regions;
  bool m_regionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace deadline
}  // namespace Aws
