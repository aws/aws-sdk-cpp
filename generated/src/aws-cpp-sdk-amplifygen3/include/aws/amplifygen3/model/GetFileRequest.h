/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/GitProvider.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace AmplifyGen3 {
namespace Model {

/**
 */
class GetFileRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API GetFileRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetFile"; }

  AWS_AMPLIFYGEN3_API Aws::String SerializePayload() const override;

  AWS_AMPLIFYGEN3_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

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
  inline GetFileRequest& WithProvider(GitProvider value) {
    SetProvider(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The account that the Git connection is for. The value depends on the
   * provider:</p> <ul> <li> <p>For GitHub, specify the user or organization
   * name.</p> </li> <li> <p>For GitLab, specify the user name.</p> </li> </ul> <p>To
   * get this value, call ListGitConnections.</p>
   */
  inline const Aws::String& GetOwner() const { return m_owner; }
  inline bool OwnerHasBeenSet() const { return m_ownerHasBeenSet; }
  template <typename OwnerT = Aws::String>
  void SetOwner(OwnerT&& value) {
    m_ownerHasBeenSet = true;
    m_owner = std::forward<OwnerT>(value);
  }
  template <typename OwnerT = Aws::String>
  GetFileRequest& WithOwner(OwnerT&& value) {
    SetOwner(std::forward<OwnerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the repository, which is the last segment of RepositoryPath.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  inline bool RepositoryNameHasBeenSet() const { return m_repositoryNameHasBeenSet; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  GetFileRequest& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The full path of the repository in the Git provider, for example
   * my-org/my-app. GitLab paths can include subgroups, for example
   * my-group/subgroup/my-app. To get this value, call ListRepositories.</p>
   */
  inline const Aws::String& GetRepositoryPath() const { return m_repositoryPath; }
  inline bool RepositoryPathHasBeenSet() const { return m_repositoryPathHasBeenSet; }
  template <typename RepositoryPathT = Aws::String>
  void SetRepositoryPath(RepositoryPathT&& value) {
    m_repositoryPathHasBeenSet = true;
    m_repositoryPath = std::forward<RepositoryPathT>(value);
  }
  template <typename RepositoryPathT = Aws::String>
  GetFileRequest& WithRepositoryPath(RepositoryPathT&& value) {
    SetRepositoryPath(std::forward<RepositoryPathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The path of the file, relative to the root of the repository, for example
   * package.json.</p>
   */
  inline const Aws::String& GetFilePath() const { return m_filePath; }
  inline bool FilePathHasBeenSet() const { return m_filePathHasBeenSet; }
  template <typename FilePathT = Aws::String>
  void SetFilePath(FilePathT&& value) {
    m_filePathHasBeenSet = true;
    m_filePath = std::forward<FilePathT>(value);
  }
  template <typename FilePathT = Aws::String>
  GetFileRequest& WithFilePath(FilePathT&& value) {
    SetFilePath(std::forward<FilePathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the branch to read from.</p>
   */
  inline const Aws::String& GetBranch() const { return m_branch; }
  inline bool BranchHasBeenSet() const { return m_branchHasBeenSet; }
  template <typename BranchT = Aws::String>
  void SetBranch(BranchT&& value) {
    m_branchHasBeenSet = true;
    m_branch = std::forward<BranchT>(value);
  }
  template <typename BranchT = Aws::String>
  GetFileRequest& WithBranch(BranchT&& value) {
    SetBranch(std::forward<BranchT>(value));
    return *this;
  }
  ///@}
 private:
  GitProvider m_provider{GitProvider::NOT_SET};

  Aws::String m_owner;

  Aws::String m_repositoryName;

  Aws::String m_repositoryPath;

  Aws::String m_filePath;

  Aws::String m_branch;
  bool m_providerHasBeenSet = false;
  bool m_ownerHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_repositoryPathHasBeenSet = false;
  bool m_filePathHasBeenSet = false;
  bool m_branchHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
