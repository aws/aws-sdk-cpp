/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/RepositoryConfig.h>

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
 * <p>The configuration for a <code>STANDARD</code> project.</p> <p>
 * <code>STANDARD</code> projects are available only in the US East (N. Virginia)
 * and US West (Oregon) Regions.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/ProjectConfig">AWS
 * API Reference</a></p>
 */
class ProjectConfig {
 public:
  AWS_SAGEMAKER_API ProjectConfig() = default;
  AWS_SAGEMAKER_API ProjectConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API ProjectConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The source code repository for the project. If you don't specify a
   * repository, SageMaker creates an Amazon Web Services CodeCommit repository named
   * <code>sagemaker-</code> followed by the project ID.</p>
   */
  inline const RepositoryConfig& GetRepositoryConfig() const { return m_repositoryConfig; }
  inline bool RepositoryConfigHasBeenSet() const { return m_repositoryConfigHasBeenSet; }
  template <typename RepositoryConfigT = RepositoryConfig>
  void SetRepositoryConfig(RepositoryConfigT&& value) {
    m_repositoryConfigHasBeenSet = true;
    m_repositoryConfig = std::forward<RepositoryConfigT>(value);
  }
  template <typename RepositoryConfigT = RepositoryConfig>
  ProjectConfig& WithRepositoryConfig(RepositoryConfigT&& value) {
    SetRepositoryConfig(std::forward<RepositoryConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of an existing leaderboard to use for the
   * project. If you don't specify a leaderboard, SageMaker creates one.</p>
   */
  inline const Aws::String& GetLeaderboardArn() const { return m_leaderboardArn; }
  inline bool LeaderboardArnHasBeenSet() const { return m_leaderboardArnHasBeenSet; }
  template <typename LeaderboardArnT = Aws::String>
  void SetLeaderboardArn(LeaderboardArnT&& value) {
    m_leaderboardArnHasBeenSet = true;
    m_leaderboardArn = std::forward<LeaderboardArnT>(value);
  }
  template <typename LeaderboardArnT = Aws::String>
  ProjectConfig& WithLeaderboardArn(LeaderboardArnT&& value) {
    SetLeaderboardArn(std::forward<LeaderboardArnT>(value));
    return *this;
  }
  ///@}
 private:
  RepositoryConfig m_repositoryConfig;

  Aws::String m_leaderboardArn;
  bool m_repositoryConfigHasBeenSet = false;
  bool m_leaderboardArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
