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
 * <p>The VPC network configuration to set for an environment.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentNetworkConfigRequest">AWS
 * API Reference</a></p>
 */
class EnvironmentNetworkConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentNetworkConfigRequest() = default;
  AWS_AMPLIFYGEN3_API EnvironmentNetworkConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentNetworkConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the network connector used for VPC access
   * during builds.</p>
   */
  inline const Aws::String& GetBuildNetworkConnectorArn() const { return m_buildNetworkConnectorArn; }
  inline bool BuildNetworkConnectorArnHasBeenSet() const { return m_buildNetworkConnectorArnHasBeenSet; }
  template <typename BuildNetworkConnectorArnT = Aws::String>
  void SetBuildNetworkConnectorArn(BuildNetworkConnectorArnT&& value) {
    m_buildNetworkConnectorArnHasBeenSet = true;
    m_buildNetworkConnectorArn = std::forward<BuildNetworkConnectorArnT>(value);
  }
  template <typename BuildNetworkConnectorArnT = Aws::String>
  EnvironmentNetworkConfigRequest& WithBuildNetworkConnectorArn(BuildNetworkConnectorArnT&& value) {
    SetBuildNetworkConnectorArn(std::forward<BuildNetworkConnectorArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the network connector used for VPC access
   * at runtime.</p>
   */
  inline const Aws::String& GetComputeNetworkConnectorArn() const { return m_computeNetworkConnectorArn; }
  inline bool ComputeNetworkConnectorArnHasBeenSet() const { return m_computeNetworkConnectorArnHasBeenSet; }
  template <typename ComputeNetworkConnectorArnT = Aws::String>
  void SetComputeNetworkConnectorArn(ComputeNetworkConnectorArnT&& value) {
    m_computeNetworkConnectorArnHasBeenSet = true;
    m_computeNetworkConnectorArn = std::forward<ComputeNetworkConnectorArnT>(value);
  }
  template <typename ComputeNetworkConnectorArnT = Aws::String>
  EnvironmentNetworkConfigRequest& WithComputeNetworkConnectorArn(ComputeNetworkConnectorArnT&& value) {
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
