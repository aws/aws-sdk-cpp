/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AppBuildConfigRequest.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The web hosting settings to apply to a Gen 3 app.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppWebConfigRequest">AWS
 * API Reference</a></p>
 */
class AppWebConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API AppWebConfigRequest() = default;
  AWS_AMPLIFYGEN3_API AppWebConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppWebConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The build settings.</p>
   */
  inline const AppBuildConfigRequest& GetBuildConfig() const { return m_buildConfig; }
  inline bool BuildConfigHasBeenSet() const { return m_buildConfigHasBeenSet; }
  template <typename BuildConfigT = AppBuildConfigRequest>
  void SetBuildConfig(BuildConfigT&& value) {
    m_buildConfigHasBeenSet = true;
    m_buildConfig = std::forward<BuildConfigT>(value);
  }
  template <typename BuildConfigT = AppBuildConfigRequest>
  AppWebConfigRequest& WithBuildConfig(BuildConfigT&& value) {
    SetBuildConfig(std::forward<BuildConfigT>(value));
    return *this;
  }
  ///@}
 private:
  AppBuildConfigRequest m_buildConfig;
  bool m_buildConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
