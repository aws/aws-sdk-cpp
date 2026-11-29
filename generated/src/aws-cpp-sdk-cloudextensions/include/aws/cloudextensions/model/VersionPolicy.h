/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/UpdateStrategy.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudExtensions {
namespace Model {

/**
 * <p>Specifies how a profile entry selects which extension version to
 * use.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/VersionPolicy">AWS
 * API Reference</a></p>
 */
class VersionPolicy {
 public:
  AWS_CLOUDEXTENSIONS_API VersionPolicy() = default;
  AWS_CLOUDEXTENSIONS_API VersionPolicy(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API VersionPolicy& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The update strategy to use when a new extension version is available.</p>
   */
  inline UpdateStrategy GetUpdateStrategy() const { return m_updateStrategy; }
  inline bool UpdateStrategyHasBeenSet() const { return m_updateStrategyHasBeenSet; }
  inline void SetUpdateStrategy(UpdateStrategy value) {
    m_updateStrategyHasBeenSet = true;
    m_updateStrategy = value;
  }
  inline VersionPolicy& WithUpdateStrategy(UpdateStrategy value) {
    SetUpdateStrategy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional version selector that constrains which versions are eligible. If
   * the strategy is AUTOMATIC, this allows limiting updates to patches within a
   * minor version. When MANUAL, the value must correspond to a specific Extension
   * version</p>
   */
  inline const Aws::String& GetVersionSelector() const { return m_versionSelector; }
  inline bool VersionSelectorHasBeenSet() const { return m_versionSelectorHasBeenSet; }
  template <typename VersionSelectorT = Aws::String>
  void SetVersionSelector(VersionSelectorT&& value) {
    m_versionSelectorHasBeenSet = true;
    m_versionSelector = std::forward<VersionSelectorT>(value);
  }
  template <typename VersionSelectorT = Aws::String>
  VersionPolicy& WithVersionSelector(VersionSelectorT&& value) {
    SetVersionSelector(std::forward<VersionSelectorT>(value));
    return *this;
  }
  ///@}
 private:
  UpdateStrategy m_updateStrategy{UpdateStrategy::NOT_SET};

  Aws::String m_versionSelector;
  bool m_updateStrategyHasBeenSet = false;
  bool m_versionSelectorHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
