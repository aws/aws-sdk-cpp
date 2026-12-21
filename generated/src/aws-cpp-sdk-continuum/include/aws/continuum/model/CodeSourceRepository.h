/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/CodeSourceRepositoryProvider.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>The historical code source selected for a finding or issue. This is
 * provenance, not the environment's current configuration. The referenced
 * integration may have been removed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CodeSourceRepository">AWS
 * API Reference</a></p>
 */
class CodeSourceRepository {
 public:
  AWS_CONTINUUM_API CodeSourceRepository() = default;
  AWS_CONTINUUM_API CodeSourceRepository(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API CodeSourceRepository& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The integration that supplied this repository when its source was pinned.</p>
   */
  inline const Aws::String& GetIntegrationId() const { return m_integrationId; }
  inline bool IntegrationIdHasBeenSet() const { return m_integrationIdHasBeenSet; }
  template <typename IntegrationIdT = Aws::String>
  void SetIntegrationId(IntegrationIdT&& value) {
    m_integrationIdHasBeenSet = true;
    m_integrationId = std::forward<IntegrationIdT>(value);
  }
  template <typename IntegrationIdT = Aws::String>
  CodeSourceRepository& WithIntegrationId(IntegrationIdT&& value) {
    SetIntegrationId(std::forward<IntegrationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The provider that supplied this repository.</p>
   */
  inline CodeSourceRepositoryProvider GetProvider() const { return m_provider; }
  inline bool ProviderHasBeenSet() const { return m_providerHasBeenSet; }
  inline void SetProvider(CodeSourceRepositoryProvider value) {
    m_providerHasBeenSet = true;
    m_provider = value;
  }
  inline CodeSourceRepository& WithProvider(CodeSourceRepositoryProvider value) {
    SetProvider(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>GitHub owner/repo, GitLab full project path, or S3 logical archive name.</p>
   */
  inline const Aws::String& GetRepository() const { return m_repository; }
  inline bool RepositoryHasBeenSet() const { return m_repositoryHasBeenSet; }
  template <typename RepositoryT = Aws::String>
  void SetRepository(RepositoryT&& value) {
    m_repositoryHasBeenSet = true;
    m_repository = std::forward<RepositoryT>(value);
  }
  template <typename RepositoryT = Aws::String>
  CodeSourceRepository& WithRepository(RepositoryT&& value) {
    SetRepository(std::forward<RepositoryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Build workspace directory used in workspace-qualified code paths.</p>
   */
  inline const Aws::String& GetWorkspaceName() const { return m_workspaceName; }
  inline bool WorkspaceNameHasBeenSet() const { return m_workspaceNameHasBeenSet; }
  template <typename WorkspaceNameT = Aws::String>
  void SetWorkspaceName(WorkspaceNameT&& value) {
    m_workspaceNameHasBeenSet = true;
    m_workspaceName = std::forward<WorkspaceNameT>(value);
  }
  template <typename WorkspaceNameT = Aws::String>
  CodeSourceRepository& WithWorkspaceName(WorkspaceNameT&& value) {
    SetWorkspaceName(std::forward<WorkspaceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional pinned GitHub or GitLab commit captured from the verified manifest
   * when the finding is pinned or released, then inherited by its issue. Absent for
   * S3 and for older or backfilled records whose manifest has expired or did not
   * record a commit. Read operations never fetch the manifest. The repository can be
   * known even when this member is absent.</p>
   */
  inline const Aws::String& GetCommitSha() const { return m_commitSha; }
  inline bool CommitShaHasBeenSet() const { return m_commitShaHasBeenSet; }
  template <typename CommitShaT = Aws::String>
  void SetCommitSha(CommitShaT&& value) {
    m_commitShaHasBeenSet = true;
    m_commitSha = std::forward<CommitShaT>(value);
  }
  template <typename CommitShaT = Aws::String>
  CodeSourceRepository& WithCommitSha(CommitShaT&& value) {
    SetCommitSha(std::forward<CommitShaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional pinned GitHub or GitLab branch captured with the finding's source.
   * Absent for S3 and for older or backfilled records whose manifest has expired or
   * did not record a branch. Read operations never fetch the manifest.</p>
   */
  inline const Aws::String& GetBranch() const { return m_branch; }
  inline bool BranchHasBeenSet() const { return m_branchHasBeenSet; }
  template <typename BranchT = Aws::String>
  void SetBranch(BranchT&& value) {
    m_branchHasBeenSet = true;
    m_branch = std::forward<BranchT>(value);
  }
  template <typename BranchT = Aws::String>
  CodeSourceRepository& WithBranch(BranchT&& value) {
    SetBranch(std::forward<BranchT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_integrationId;

  CodeSourceRepositoryProvider m_provider{CodeSourceRepositoryProvider::NOT_SET};

  Aws::String m_repository;

  Aws::String m_workspaceName;

  Aws::String m_commitSha;

  Aws::String m_branch;
  bool m_integrationIdHasBeenSet = false;
  bool m_providerHasBeenSet = false;
  bool m_repositoryHasBeenSet = false;
  bool m_workspaceNameHasBeenSet = false;
  bool m_commitShaHasBeenSet = false;
  bool m_branchHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
