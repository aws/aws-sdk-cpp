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
 * <p>The GitHub source repository settings to apply to a Gen 3 app.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppGitHubSourceRequest">AWS
 * API Reference</a></p>
 */
class AppGitHubSourceRequest {
 public:
  AWS_AMPLIFYGEN3_API AppGitHubSourceRequest() = default;
  AWS_AMPLIFYGEN3_API AppGitHubSourceRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppGitHubSourceRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The URL of the source repository.</p>
   */
  inline const Aws::String& GetRepositoryUrl() const { return m_repositoryUrl; }
  inline bool RepositoryUrlHasBeenSet() const { return m_repositoryUrlHasBeenSet; }
  template <typename RepositoryUrlT = Aws::String>
  void SetRepositoryUrl(RepositoryUrlT&& value) {
    m_repositoryUrlHasBeenSet = true;
    m_repositoryUrl = std::forward<RepositoryUrlT>(value);
  }
  template <typename RepositoryUrlT = Aws::String>
  AppGitHubSourceRequest& WithRepositoryUrl(RepositoryUrlT&& value) {
    SetRepositoryUrl(std::forward<RepositoryUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the production branch. CreateApp uses this only to set the branch
   * patterns of the Production and Preview environments that it creates. The app
   * doesn't store it. To change the branches that an environment tracks, use
   * UpdateEnvironment.</p>
   */
  inline const Aws::String& GetProductionBranch() const { return m_productionBranch; }
  inline bool ProductionBranchHasBeenSet() const { return m_productionBranchHasBeenSet; }
  template <typename ProductionBranchT = Aws::String>
  void SetProductionBranch(ProductionBranchT&& value) {
    m_productionBranchHasBeenSet = true;
    m_productionBranch = std::forward<ProductionBranchT>(value);
  }
  template <typename ProductionBranchT = Aws::String>
  AppGitHubSourceRequest& WithProductionBranch(ProductionBranchT&& value) {
    SetProductionBranch(std::forward<ProductionBranchT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_repositoryUrl;

  Aws::String m_productionBranch;
  bool m_repositoryUrlHasBeenSet = false;
  bool m_productionBranchHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
