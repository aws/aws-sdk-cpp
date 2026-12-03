/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/GitProvider.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>A repository that a Git connection can access.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/RepositorySummary">AWS
 * API Reference</a></p>
 */
class RepositorySummary {
 public:
  AWS_AMPLIFYGEN3_API RepositorySummary() = default;
  AWS_AMPLIFYGEN3_API RepositorySummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API RepositorySummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Git provider.</p>
   */
  inline GitProvider GetProvider() const { return m_provider; }
  inline bool ProviderHasBeenSet() const { return m_providerHasBeenSet; }
  inline void SetProvider(GitProvider value) {
    m_providerHasBeenSet = true;
    m_provider = value;
  }
  inline RepositorySummary& WithProvider(GitProvider value) {
    SetProvider(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The account that the Git connection is for. The value depends on the
   * provider:</p> <ul> <li> <p>For GitHub, this is the user or organization
   * name.</p> </li> <li> <p>For GitLab, this is the user name.</p> </li> </ul>
   */
  inline const Aws::String& GetOwner() const { return m_owner; }
  inline bool OwnerHasBeenSet() const { return m_ownerHasBeenSet; }
  template <typename OwnerT = Aws::String>
  void SetOwner(OwnerT&& value) {
    m_ownerHasBeenSet = true;
    m_owner = std::forward<OwnerT>(value);
  }
  template <typename OwnerT = Aws::String>
  RepositorySummary& WithOwner(OwnerT&& value) {
    SetOwner(std::forward<OwnerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the repository.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  RepositorySummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The repository's default branch, such as main.</p>
   */
  inline const Aws::String& GetDefaultBranch() const { return m_defaultBranch; }
  inline bool DefaultBranchHasBeenSet() const { return m_defaultBranchHasBeenSet; }
  template <typename DefaultBranchT = Aws::String>
  void SetDefaultBranch(DefaultBranchT&& value) {
    m_defaultBranchHasBeenSet = true;
    m_defaultBranch = std::forward<DefaultBranchT>(value);
  }
  template <typename DefaultBranchT = Aws::String>
  RepositorySummary& WithDefaultBranch(DefaultBranchT&& value) {
    SetDefaultBranch(std::forward<DefaultBranchT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The full path of the repository in the Git provider, for example
   * my-org/my-app. GitLab paths can include subgroups, for example
   * my-group/subgroup/my-app.</p>
   */
  inline const Aws::String& GetRepositoryPath() const { return m_repositoryPath; }
  inline bool RepositoryPathHasBeenSet() const { return m_repositoryPathHasBeenSet; }
  template <typename RepositoryPathT = Aws::String>
  void SetRepositoryPath(RepositoryPathT&& value) {
    m_repositoryPathHasBeenSet = true;
    m_repositoryPath = std::forward<RepositoryPathT>(value);
  }
  template <typename RepositoryPathT = Aws::String>
  RepositorySummary& WithRepositoryPath(RepositoryPathT&& value) {
    SetRepositoryPath(std::forward<RepositoryPathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the repository last changed in the Git provider.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  RepositorySummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The HTTPS URL for cloning the repository with Git.</p>
   */
  inline const Aws::String& GetCloneUrl() const { return m_cloneUrl; }
  inline bool CloneUrlHasBeenSet() const { return m_cloneUrlHasBeenSet; }
  template <typename CloneUrlT = Aws::String>
  void SetCloneUrl(CloneUrlT&& value) {
    m_cloneUrlHasBeenSet = true;
    m_cloneUrl = std::forward<CloneUrlT>(value);
  }
  template <typename CloneUrlT = Aws::String>
  RepositorySummary& WithCloneUrl(CloneUrlT&& value) {
    SetCloneUrl(std::forward<CloneUrlT>(value));
    return *this;
  }
  ///@}
 private:
  GitProvider m_provider{GitProvider::NOT_SET};

  Aws::String m_owner;

  Aws::String m_name;

  Aws::String m_defaultBranch;

  Aws::String m_repositoryPath;

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_cloneUrl;
  bool m_providerHasBeenSet = false;
  bool m_ownerHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_defaultBranchHasBeenSet = false;
  bool m_repositoryPathHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_cloneUrlHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
