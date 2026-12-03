/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/EnvironmentAliasRoutingMode.h>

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
 * <p>The alias routing settings for an environment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentAliasConfig">AWS
 * API Reference</a></p>
 */
class EnvironmentAliasConfig {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentAliasConfig() = default;
  AWS_AMPLIFYGEN3_API EnvironmentAliasConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentAliasConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>How the environment alias routes traffic to deployments.</p>
   */
  inline EnvironmentAliasRoutingMode GetRoutingMode() const { return m_routingMode; }
  inline bool RoutingModeHasBeenSet() const { return m_routingModeHasBeenSet; }
  inline void SetRoutingMode(EnvironmentAliasRoutingMode value) {
    m_routingModeHasBeenSet = true;
    m_routingMode = value;
  }
  inline EnvironmentAliasConfig& WithRoutingMode(EnvironmentAliasRoutingMode value) {
    SetRoutingMode(value);
    return *this;
  }
  ///@}
 private:
  EnvironmentAliasRoutingMode m_routingMode{EnvironmentAliasRoutingMode::NOT_SET};
  bool m_routingModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
