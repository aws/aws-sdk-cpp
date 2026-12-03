/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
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
 * <p>The GitLab project a patch is delivered to, and the merge request that
 * carries it once opened.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GitLabTarget">AWS
 * API Reference</a></p>
 */
class GitLabTarget {
 public:
  AWS_CONTINUUM_API GitLabTarget() = default;
  AWS_CONTINUUM_API GitLabTarget(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API GitLabTarget& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The project's full path (for example <code>group/subgroup/project</code>) as
   * the Build recorded it.</p>
   */
  inline const Aws::String& GetProjectPath() const { return m_projectPath; }
  inline bool ProjectPathHasBeenSet() const { return m_projectPathHasBeenSet; }
  template <typename ProjectPathT = Aws::String>
  void SetProjectPath(ProjectPathT&& value) {
    m_projectPathHasBeenSet = true;
    m_projectPath = std::forward<ProjectPathT>(value);
  }
  template <typename ProjectPathT = Aws::String>
  GitLabTarget& WithProjectPath(ProjectPathT&& value) {
    SetProjectPath(std::forward<ProjectPathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Project-scoped merge request number assigned by GitLab (the <code>!N</code>
   * it shows; its API calls it the IID).</p>
   */
  inline long long GetMergeRequestNumber() const { return m_mergeRequestNumber; }
  inline bool MergeRequestNumberHasBeenSet() const { return m_mergeRequestNumberHasBeenSet; }
  inline void SetMergeRequestNumber(long long value) {
    m_mergeRequestNumberHasBeenSet = true;
    m_mergeRequestNumber = value;
  }
  inline GitLabTarget& WithMergeRequestNumber(long long value) {
    SetMergeRequestNumber(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Canonical HTTPS URL returned by GitLab for the opened merge request. Absent
   * until publication has returned a merge request.</p>
   */
  inline const Aws::String& GetMergeRequestUri() const { return m_mergeRequestUri; }
  inline bool MergeRequestUriHasBeenSet() const { return m_mergeRequestUriHasBeenSet; }
  template <typename MergeRequestUriT = Aws::String>
  void SetMergeRequestUri(MergeRequestUriT&& value) {
    m_mergeRequestUriHasBeenSet = true;
    m_mergeRequestUri = std::forward<MergeRequestUriT>(value);
  }
  template <typename MergeRequestUriT = Aws::String>
  GitLabTarget& WithMergeRequestUri(MergeRequestUriT&& value) {
    SetMergeRequestUri(std::forward<MergeRequestUriT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The head commit SHA of the merge request. Absent until the merge request is
   * opened.</p>
   */
  inline const Aws::String& GetHeadSha() const { return m_headSha; }
  inline bool HeadShaHasBeenSet() const { return m_headShaHasBeenSet; }
  template <typename HeadShaT = Aws::String>
  void SetHeadSha(HeadShaT&& value) {
    m_headShaHasBeenSet = true;
    m_headSha = std::forward<HeadShaT>(value);
  }
  template <typename HeadShaT = Aws::String>
  GitLabTarget& WithHeadSha(HeadShaT&& value) {
    SetHeadSha(std::forward<HeadShaT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_projectPath;

  long long m_mergeRequestNumber{0};

  Aws::String m_mergeRequestUri;

  Aws::String m_headSha;
  bool m_projectPathHasBeenSet = false;
  bool m_mergeRequestNumberHasBeenSet = false;
  bool m_mergeRequestUriHasBeenSet = false;
  bool m_headShaHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
