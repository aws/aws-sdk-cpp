/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>An entry that maps a portion of traffic to a deployment.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/RoutingConfigEntry">AWS
 * API Reference</a></p>
 */
class RoutingConfigEntry {
 public:
  AWS_AMPLIFYGEN3_API RoutingConfigEntry() = default;
  AWS_AMPLIFYGEN3_API RoutingConfigEntry(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API RoutingConfigEntry& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the deployment that receives the traffic.</p>
   */
  inline const Aws::String& GetDeploymentId() const { return m_deploymentId; }
  inline bool DeploymentIdHasBeenSet() const { return m_deploymentIdHasBeenSet; }
  template <typename DeploymentIdT = Aws::String>
  void SetDeploymentId(DeploymentIdT&& value) {
    m_deploymentIdHasBeenSet = true;
    m_deploymentId = std::forward<DeploymentIdT>(value);
  }
  template <typename DeploymentIdT = Aws::String>
  RoutingConfigEntry& WithDeploymentId(DeploymentIdT&& value) {
    SetDeploymentId(std::forward<DeploymentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The percentage of traffic to route to the deployment.</p>
   */
  inline int GetWeight() const { return m_weight; }
  inline bool WeightHasBeenSet() const { return m_weightHasBeenSet; }
  inline void SetWeight(int value) {
    m_weightHasBeenSet = true;
    m_weight = value;
  }
  inline RoutingConfigEntry& WithWeight(int value) {
    SetWeight(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_deploymentId;

  int m_weight{0};
  bool m_deploymentIdHasBeenSet = false;
  bool m_weightHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
