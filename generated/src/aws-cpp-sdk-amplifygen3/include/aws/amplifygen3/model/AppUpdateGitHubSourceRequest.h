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
 * <p>The GitHub source repository settings to update for a Gen 3
 * app.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppUpdateGitHubSourceRequest">AWS
 * API Reference</a></p>
 */
class AppUpdateGitHubSourceRequest {
 public:
  AWS_AMPLIFYGEN3_API AppUpdateGitHubSourceRequest() = default;
  AWS_AMPLIFYGEN3_API AppUpdateGitHubSourceRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppUpdateGitHubSourceRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  AppUpdateGitHubSourceRequest& WithRepositoryUrl(RepositoryUrlT&& value) {
    SetRepositoryUrl(std::forward<RepositoryUrlT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_repositoryUrl;
  bool m_repositoryUrlHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
