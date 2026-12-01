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
 * <p>The GitLab source repository settings to update for a Gen 3
 * app.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppUpdateGitLabSourceRequest">AWS
 * API Reference</a></p>
 */
class AppUpdateGitLabSourceRequest {
 public:
  AWS_AMPLIFYGEN3_API AppUpdateGitLabSourceRequest() = default;
  AWS_AMPLIFYGEN3_API AppUpdateGitLabSourceRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppUpdateGitLabSourceRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  AppUpdateGitLabSourceRequest& WithRepositoryUrl(RepositoryUrlT&& value) {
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
  AppUpdateGitLabSourceRequest& WithOwner(OwnerT&& value) {
    SetOwner(std::forward<OwnerT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_repositoryUrl;

  Aws::String m_owner;
  bool m_repositoryUrlHasBeenSet = false;
  bool m_ownerHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
