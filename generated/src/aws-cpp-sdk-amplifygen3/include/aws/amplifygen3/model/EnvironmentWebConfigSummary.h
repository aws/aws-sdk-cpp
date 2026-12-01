/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AccessLogConfig.h>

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
 * <p>Summary of the web hosting settings for an environment.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentWebConfigSummary">AWS
 * API Reference</a></p>
 */
class EnvironmentWebConfigSummary {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentWebConfigSummary() = default;
  AWS_AMPLIFYGEN3_API EnvironmentWebConfigSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentWebConfigSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The access log delivery settings.</p>
   */
  inline const AccessLogConfig& GetAccessLogConfig() const { return m_accessLogConfig; }
  inline bool AccessLogConfigHasBeenSet() const { return m_accessLogConfigHasBeenSet; }
  template <typename AccessLogConfigT = AccessLogConfig>
  void SetAccessLogConfig(AccessLogConfigT&& value) {
    m_accessLogConfigHasBeenSet = true;
    m_accessLogConfig = std::forward<AccessLogConfigT>(value);
  }
  template <typename AccessLogConfigT = AccessLogConfig>
  EnvironmentWebConfigSummary& WithAccessLogConfig(AccessLogConfigT&& value) {
    SetAccessLogConfig(std::forward<AccessLogConfigT>(value));
    return *this;
  }
  ///@}
 private:
  AccessLogConfig m_accessLogConfig;
  bool m_accessLogConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
