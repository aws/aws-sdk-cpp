/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/RestoreSourceBranch.h>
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
 * <p>Summary information about a branch.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/BranchSummary">AWS
 * API Reference</a></p>
 */
class BranchSummary {
 public:
  AWS_AMPLIFYGEN3_API BranchSummary() = default;
  AWS_AMPLIFYGEN3_API BranchSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API BranchSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the branch.</p>
   */
  inline const Aws::String& GetBranchName() const { return m_branchName; }
  inline bool BranchNameHasBeenSet() const { return m_branchNameHasBeenSet; }
  template <typename BranchNameT = Aws::String>
  void SetBranchName(BranchNameT&& value) {
    m_branchNameHasBeenSet = true;
    m_branchName = std::forward<BranchNameT>(value);
  }
  template <typename BranchNameT = Aws::String>
  BranchSummary& WithBranchName(BranchNameT&& value) {
    SetBranchName(std::forward<BranchNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the branch.</p>
   */
  inline const Aws::String& GetBranchArn() const { return m_branchArn; }
  inline bool BranchArnHasBeenSet() const { return m_branchArnHasBeenSet; }
  template <typename BranchArnT = Aws::String>
  void SetBranchArn(BranchArnT&& value) {
    m_branchArnHasBeenSet = true;
    m_branchArn = std::forward<BranchArnT>(value);
  }
  template <typename BranchArnT = Aws::String>
  BranchSummary& WithBranchArn(BranchArnT&& value) {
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
  inline bool GitBranchNameHasBeenSet() const { return m_gitBranchNameHasBeenSet; }
  template <typename GitBranchNameT = Aws::String>
  void SetGitBranchName(GitBranchNameT&& value) {
    m_gitBranchNameHasBeenSet = true;
    m_gitBranchName = std::forward<GitBranchNameT>(value);
  }
  template <typename GitBranchNameT = Aws::String>
  BranchSummary& WithGitBranchName(GitBranchNameT&& value) {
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
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  BranchSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The branch that this branch was restored from. Present only for a branch that
   * was created by RestoreBranch.</p>
   */
  inline const RestoreSourceBranch& GetSourceBranch() const { return m_sourceBranch; }
  inline bool SourceBranchHasBeenSet() const { return m_sourceBranchHasBeenSet; }
  template <typename SourceBranchT = RestoreSourceBranch>
  void SetSourceBranch(SourceBranchT&& value) {
    m_sourceBranchHasBeenSet = true;
    m_sourceBranch = std::forward<SourceBranchT>(value);
  }
  template <typename SourceBranchT = RestoreSourceBranch>
  BranchSummary& WithSourceBranch(SourceBranchT&& value) {
    SetSourceBranch(std::forward<SourceBranchT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_branchName;

  Aws::String m_branchArn;

  Aws::String m_gitBranchName;

  Aws::Utils::DateTime m_createdAt{};

  RestoreSourceBranch m_sourceBranch;
  bool m_branchNameHasBeenSet = false;
  bool m_branchArnHasBeenSet = false;
  bool m_gitBranchNameHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_sourceBranchHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
