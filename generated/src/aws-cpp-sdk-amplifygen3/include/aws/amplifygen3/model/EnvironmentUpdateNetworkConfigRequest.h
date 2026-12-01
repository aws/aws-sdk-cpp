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
 * <p>The VPC network configuration to update for an environment.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentUpdateNetworkConfigRequest">AWS
 * API Reference</a></p>
 */
class EnvironmentUpdateNetworkConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentUpdateNetworkConfigRequest() = default;
  AWS_AMPLIFYGEN3_API EnvironmentUpdateNetworkConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentUpdateNetworkConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the network connector used for VPC access
   * during builds. Set an empty value to remove it.</p>
   */
  inline const Aws::String& GetBuildNetworkConnectorArn() const { return m_buildNetworkConnectorArn; }
  inline bool BuildNetworkConnectorArnHasBeenSet() const { return m_buildNetworkConnectorArnHasBeenSet; }
  template <typename BuildNetworkConnectorArnT = Aws::String>
  void SetBuildNetworkConnectorArn(BuildNetworkConnectorArnT&& value) {
    m_buildNetworkConnectorArnHasBeenSet = true;
    m_buildNetworkConnectorArn = std::forward<BuildNetworkConnectorArnT>(value);
  }
  template <typename BuildNetworkConnectorArnT = Aws::String>
  EnvironmentUpdateNetworkConfigRequest& WithBuildNetworkConnectorArn(BuildNetworkConnectorArnT&& value) {
    SetBuildNetworkConnectorArn(std::forward<BuildNetworkConnectorArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the network connector used for VPC access
   * at runtime. Set an empty value to remove it.</p>
   */
  inline const Aws::String& GetComputeNetworkConnectorArn() const { return m_computeNetworkConnectorArn; }
  inline bool ComputeNetworkConnectorArnHasBeenSet() const { return m_computeNetworkConnectorArnHasBeenSet; }
  template <typename ComputeNetworkConnectorArnT = Aws::String>
  void SetComputeNetworkConnectorArn(ComputeNetworkConnectorArnT&& value) {
    m_computeNetworkConnectorArnHasBeenSet = true;
    m_computeNetworkConnectorArn = std::forward<ComputeNetworkConnectorArnT>(value);
  }
  template <typename ComputeNetworkConnectorArnT = Aws::String>
  EnvironmentUpdateNetworkConfigRequest& WithComputeNetworkConnectorArn(ComputeNetworkConnectorArnT&& value) {
    SetComputeNetworkConnectorArn(std::forward<ComputeNetworkConnectorArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_buildNetworkConnectorArn;

  Aws::String m_computeNetworkConnectorArn;
  bool m_buildNetworkConnectorArnHasBeenSet = false;
  bool m_computeNetworkConnectorArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
