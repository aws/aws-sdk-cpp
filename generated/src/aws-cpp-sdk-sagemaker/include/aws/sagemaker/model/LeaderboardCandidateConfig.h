/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/LeaderboardCustomerModelConfig.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>The configuration that identifies a leaderboard candidate.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/LeaderboardCandidateConfig">AWS
 * API Reference</a></p>
 */
class LeaderboardCandidateConfig {
 public:
  AWS_SAGEMAKER_API LeaderboardCandidateConfig() = default;
  AWS_SAGEMAKER_API LeaderboardCandidateConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API LeaderboardCandidateConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The configuration of a candidate that is one of your models.</p>
   */
  inline const LeaderboardCustomerModelConfig& GetCustomerModelConfig() const { return m_customerModelConfig; }
  inline bool CustomerModelConfigHasBeenSet() const { return m_customerModelConfigHasBeenSet; }
  template <typename CustomerModelConfigT = LeaderboardCustomerModelConfig>
  void SetCustomerModelConfig(CustomerModelConfigT&& value) {
    m_customerModelConfigHasBeenSet = true;
    m_customerModelConfig = std::forward<CustomerModelConfigT>(value);
  }
  template <typename CustomerModelConfigT = LeaderboardCustomerModelConfig>
  LeaderboardCandidateConfig& WithCustomerModelConfig(CustomerModelConfigT&& value) {
    SetCustomerModelConfig(std::forward<CustomerModelConfigT>(value));
    return *this;
  }
  ///@}
 private:
  LeaderboardCustomerModelConfig m_customerModelConfig;
  bool m_customerModelConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
