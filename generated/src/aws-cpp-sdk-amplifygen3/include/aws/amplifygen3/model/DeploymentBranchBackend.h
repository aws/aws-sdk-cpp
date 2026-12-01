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
 * <p>The backend settings of a branch when a deployment ran.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeploymentBranchBackend">AWS
 * API Reference</a></p>
 */
class DeploymentBranchBackend {
 public:
  AWS_AMPLIFYGEN3_API DeploymentBranchBackend() = default;
  AWS_AMPLIFYGEN3_API DeploymentBranchBackend(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DeploymentBranchBackend& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The URL of the branch's backend when the deployment ran.</p>
   */
  inline const Aws::String& GetUrl() const { return m_url; }
  inline bool UrlHasBeenSet() const { return m_urlHasBeenSet; }
  template <typename UrlT = Aws::String>
  void SetUrl(UrlT&& value) {
    m_urlHasBeenSet = true;
    m_url = std::forward<UrlT>(value);
  }
  template <typename UrlT = Aws::String>
  DeploymentBranchBackend& WithUrl(UrlT&& value) {
    SetUrl(std::forward<UrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the publishable key that the deployment was built with. Use this ID
   * with GetApiKey or RevokeApiKey.</p>
   */
  inline const Aws::String& GetPublishableKeyId() const { return m_publishableKeyId; }
  inline bool PublishableKeyIdHasBeenSet() const { return m_publishableKeyIdHasBeenSet; }
  template <typename PublishableKeyIdT = Aws::String>
  void SetPublishableKeyId(PublishableKeyIdT&& value) {
    m_publishableKeyIdHasBeenSet = true;
    m_publishableKeyId = std::forward<PublishableKeyIdT>(value);
  }
  template <typename PublishableKeyIdT = Aws::String>
  DeploymentBranchBackend& WithPublishableKeyId(PublishableKeyIdT&& value) {
    SetPublishableKeyId(std::forward<PublishableKeyIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_url;

  Aws::String m_publishableKeyId;
  bool m_urlHasBeenSet = false;
  bool m_publishableKeyIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
