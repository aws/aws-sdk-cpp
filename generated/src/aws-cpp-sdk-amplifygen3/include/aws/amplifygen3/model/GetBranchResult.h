/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/BranchBackend.h>
#include <aws/amplifygen3/model/RestoreSourceBranch.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {
class GetBranchResult {
 public:
  AWS_AMPLIFYGEN3_API GetBranchResult() = default;
  AWS_AMPLIFYGEN3_API GetBranchResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetBranchResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The name of the app.</p>
   */
  inline const Aws::String& GetAppName() const { return m_appName; }
  template <typename AppNameT = Aws::String>
  void SetAppName(AppNameT&& value) {
    m_appNameHasBeenSet = true;
    m_appName = std::forward<AppNameT>(value);
  }
  template <typename AppNameT = Aws::String>
  GetBranchResult& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the environment.</p>
   */
  inline const Aws::String& GetEnvironmentName() const { return m_environmentName; }
  template <typename EnvironmentNameT = Aws::String>
  void SetEnvironmentName(EnvironmentNameT&& value) {
    m_environmentNameHasBeenSet = true;
    m_environmentName = std::forward<EnvironmentNameT>(value);
  }
  template <typename EnvironmentNameT = Aws::String>
  GetBranchResult& WithEnvironmentName(EnvironmentNameT&& value) {
    SetEnvironmentName(std::forward<EnvironmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the branch.</p>
   */
  inline const Aws::String& GetBranchName() const { return m_branchName; }
  template <typename BranchNameT = Aws::String>
  void SetBranchName(BranchNameT&& value) {
    m_branchNameHasBeenSet = true;
    m_branchName = std::forward<BranchNameT>(value);
  }
  template <typename BranchNameT = Aws::String>
  GetBranchResult& WithBranchName(BranchNameT&& value) {
    SetBranchName(std::forward<BranchNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the branch.</p>
   */
  inline const Aws::String& GetBranchArn() const { return m_branchArn; }
  template <typename BranchArnT = Aws::String>
  void SetBranchArn(BranchArnT&& value) {
    m_branchArnHasBeenSet = true;
    m_branchArn = std::forward<BranchArnT>(value);
  }
  template <typename BranchArnT = Aws::String>
  GetBranchResult& WithBranchArn(BranchArnT&& value) {
    SetBranchArn(std::forward<BranchArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Git branch that the branch was created for. Present only for
   * a branch that was created for a Git branch.</p>
   */
  inline const Aws::String& GetGitBranchName() const { return m_gitBranchName; }
  template <typename GitBranchNameT = Aws::String>
  void SetGitBranchName(GitBranchNameT&& value) {
    m_gitBranchNameHasBeenSet = true;
    m_gitBranchName = std::forward<GitBranchNameT>(value);
  }
  template <typename GitBranchNameT = Aws::String>
  GetBranchResult& WithGitBranchName(GitBranchNameT&& value) {
    SetGitBranchName(std::forward<GitBranchNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the branch was created. The value is in ISO-8601
   * format.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetBranchResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backend of the branch. If Amplify can't read the state of the backend,
   * the request fails.</p>
   */
  inline const BranchBackend& GetBackend() const { return m_backend; }
  template <typename BackendT = BranchBackend>
  void SetBackend(BackendT&& value) {
    m_backendHasBeenSet = true;
    m_backend = std::forward<BackendT>(value);
  }
  template <typename BackendT = BranchBackend>
  GetBranchResult& WithBackend(BackendT&& value) {
    SetBackend(std::forward<BackendT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The branch that this branch was restored from, and the point in time it was
   * restored to. Present only for a branch that was created by RestoreBranch.</p>
   */
  inline const RestoreSourceBranch& GetSourceBranch() const { return m_sourceBranch; }
  template <typename SourceBranchT = RestoreSourceBranch>
  void SetSourceBranch(SourceBranchT&& value) {
    m_sourceBranchHasBeenSet = true;
    m_sourceBranch = std::forward<SourceBranchT>(value);
  }
  template <typename SourceBranchT = RestoreSourceBranch>
  GetBranchResult& WithSourceBranch(SourceBranchT&& value) {
    SetSourceBranch(std::forward<SourceBranchT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetBranchResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_appName;

  Aws::String m_environmentName;

  Aws::String m_branchName;

  Aws::String m_branchArn;

  Aws::String m_gitBranchName;

  Aws::Utils::DateTime m_createdAt{};

  BranchBackend m_backend;

  RestoreSourceBranch m_sourceBranch;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_appNameHasBeenSet = false;
  bool m_environmentNameHasBeenSet = false;
  bool m_branchNameHasBeenSet = false;
  bool m_branchArnHasBeenSet = false;
  bool m_gitBranchNameHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_backendHasBeenSet = false;
  bool m_sourceBranchHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
