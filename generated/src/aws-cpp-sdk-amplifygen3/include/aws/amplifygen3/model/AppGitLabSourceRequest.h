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
 * <p>The GitLab source repository settings to apply to a Gen 3 app.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppGitLabSourceRequest">AWS
 * API Reference</a></p>
 */
class AppGitLabSourceRequest {
 public:
  AWS_AMPLIFYGEN3_API AppGitLabSourceRequest() = default;
  AWS_AMPLIFYGEN3_API AppGitLabSourceRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppGitLabSourceRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  AppGitLabSourceRequest& WithRepositoryUrl(RepositoryUrlT&& value) {
    SetRepositoryUrl(std::forward<RepositoryUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The owner of the repository in the Git provider.</p>
   */
  inline const Aws::String& GetOwner() const { return m_owner; }
  inline bool OwnerHasBeenSet() const { return m_ownerHasBeenSet; }
  template <typename OwnerT = Aws::String>
  void SetOwner(OwnerT&& value) {
    m_ownerHasBeenSet = true;
    m_owner = std::forward<OwnerT>(value);
  }
  template <typename OwnerT = Aws::String>
  AppGitLabSourceRequest& WithOwner(OwnerT&& value) {
    SetOwner(std::forward<OwnerT>(value));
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
  AppGitLabSourceRequest& WithProductionBranch(ProductionBranchT&& value) {
    SetProductionBranch(std::forward<ProductionBranchT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_repositoryUrl;

  Aws::String m_owner;

  Aws::String m_productionBranch;
  bool m_repositoryUrlHasBeenSet = false;
  bool m_ownerHasBeenSet = false;
  bool m_productionBranchHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
