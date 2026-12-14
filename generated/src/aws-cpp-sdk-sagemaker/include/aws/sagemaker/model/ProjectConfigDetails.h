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
 * <p>The configuration of a <code>STANDARD</code> project.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/ProjectConfigDetails">AWS
 * API Reference</a></p>
 */
class ProjectConfigDetails {
 public:
  AWS_SAGEMAKER_API ProjectConfigDetails() = default;
  AWS_SAGEMAKER_API ProjectConfigDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API ProjectConfigDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The source code repository for the project.</p>
   */
  inline const RepositoryConfig& GetRepositoryConfig() const { return m_repositoryConfig; }
  inline bool RepositoryConfigHasBeenSet() const { return m_repositoryConfigHasBeenSet; }
  template <typename RepositoryConfigT = RepositoryConfig>
  void SetRepositoryConfig(RepositoryConfigT&& value) {
    m_repositoryConfigHasBeenSet = true;
    m_repositoryConfig = std::forward<RepositoryConfigT>(value);
  }
  template <typename RepositoryConfigT = RepositoryConfig>
  ProjectConfigDetails& WithRepositoryConfig(RepositoryConfigT&& value) {
    SetRepositoryConfig(std::forward<RepositoryConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The HTTPS clone URL of the project's source code repository.</p>
   */
  inline const Aws::String& GetRepositoryUrl() const { return m_repositoryUrl; }
  inline bool RepositoryUrlHasBeenSet() const { return m_repositoryUrlHasBeenSet; }
  template <typename RepositoryUrlT = Aws::String>
  void SetRepositoryUrl(RepositoryUrlT&& value) {
    m_repositoryUrlHasBeenSet = true;
    m_repositoryUrl = std::forward<RepositoryUrlT>(value);
  }
  template <typename RepositoryUrlT = Aws::String>
  ProjectConfigDetails& WithRepositoryUrl(RepositoryUrlT&& value) {
    SetRepositoryUrl(std::forward<RepositoryUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the project's leaderboard.</p>
   */
  inline const Aws::String& GetLeaderboardArn() const { return m_leaderboardArn; }
  inline bool LeaderboardArnHasBeenSet() const { return m_leaderboardArnHasBeenSet; }
  template <typename LeaderboardArnT = Aws::String>
  void SetLeaderboardArn(LeaderboardArnT&& value) {
    m_leaderboardArnHasBeenSet = true;
    m_leaderboardArn = std::forward<LeaderboardArnT>(value);
  }
  template <typename LeaderboardArnT = Aws::String>
  ProjectConfigDetails& WithLeaderboardArn(LeaderboardArnT&& value) {
    SetLeaderboardArn(std::forward<LeaderboardArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the project failed to be created. SageMaker returns this only
   * when project creation fails.</p>
   */
  inline const Aws::String& GetStatusMessage() const { return m_statusMessage; }
  inline bool StatusMessageHasBeenSet() const { return m_statusMessageHasBeenSet; }
  template <typename StatusMessageT = Aws::String>
  void SetStatusMessage(StatusMessageT&& value) {
    m_statusMessageHasBeenSet = true;
    m_statusMessage = std::forward<StatusMessageT>(value);
  }
  template <typename StatusMessageT = Aws::String>
  ProjectConfigDetails& WithStatusMessage(StatusMessageT&& value) {
    SetStatusMessage(std::forward<StatusMessageT>(value));
    return *this;
  }
  ///@}
 private:
  RepositoryConfig m_repositoryConfig;

  Aws::String m_repositoryUrl;

  Aws::String m_leaderboardArn;

  Aws::String m_statusMessage;
  bool m_repositoryConfigHasBeenSet = false;
  bool m_repositoryUrlHasBeenSet = false;
  bool m_leaderboardArnHasBeenSet = false;
  bool m_statusMessageHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
