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
 * <p>The Git source information to use for a deployment.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeploymentGitSourceRequest">AWS
 * API Reference</a></p>
 */
class DeploymentGitSourceRequest {
 public:
  AWS_AMPLIFYGEN3_API DeploymentGitSourceRequest() = default;
  AWS_AMPLIFYGEN3_API DeploymentGitSourceRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DeploymentGitSourceRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Git reference to deploy, such as a branch or tag.</p>
   */
  inline const Aws::String& GetGitRef() const { return m_gitRef; }
  inline bool GitRefHasBeenSet() const { return m_gitRefHasBeenSet; }
  template <typename GitRefT = Aws::String>
  void SetGitRef(GitRefT&& value) {
    m_gitRefHasBeenSet = true;
    m_gitRef = std::forward<GitRefT>(value);
  }
  template <typename GitRefT = Aws::String>
  DeploymentGitSourceRequest& WithGitRef(GitRefT&& value) {
    SetGitRef(std::forward<GitRefT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_gitRef;
  bool m_gitRefHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
