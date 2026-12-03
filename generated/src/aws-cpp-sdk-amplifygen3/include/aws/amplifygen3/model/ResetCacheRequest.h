/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class ResetCacheRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API ResetCacheRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ResetCache"; }

  AWS_AMPLIFYGEN3_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the app.</p>
   */
  inline const Aws::String& GetAppName() const { return m_appName; }
  inline bool AppNameHasBeenSet() const { return m_appNameHasBeenSet; }
  template <typename AppNameT = Aws::String>
  void SetAppName(AppNameT&& value) {
    m_appNameHasBeenSet = true;
    m_appName = std::forward<AppNameT>(value);
  }
  template <typename AppNameT = Aws::String>
  ResetCacheRequest& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the environment.</p>
   */
  inline const Aws::String& GetEnvironmentName() const { return m_environmentName; }
  inline bool EnvironmentNameHasBeenSet() const { return m_environmentNameHasBeenSet; }
  template <typename EnvironmentNameT = Aws::String>
  void SetEnvironmentName(EnvironmentNameT&& value) {
    m_environmentNameHasBeenSet = true;
    m_environmentName = std::forward<EnvironmentNameT>(value);
  }
  template <typename EnvironmentNameT = Aws::String>
  ResetCacheRequest& WithEnvironmentName(EnvironmentNameT&& value) {
    SetEnvironmentName(std::forward<EnvironmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the deployment.</p>
   */
  inline const Aws::String& GetDeploymentId() const { return m_deploymentId; }
  inline bool DeploymentIdHasBeenSet() const { return m_deploymentIdHasBeenSet; }
  template <typename DeploymentIdT = Aws::String>
  void SetDeploymentId(DeploymentIdT&& value) {
    m_deploymentIdHasBeenSet = true;
    m_deploymentId = std::forward<DeploymentIdT>(value);
  }
  template <typename DeploymentIdT = Aws::String>
  ResetCacheRequest& WithDeploymentId(DeploymentIdT&& value) {
    SetDeploymentId(std::forward<DeploymentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cache tags that identify the content to remove.</p>
   */
  inline const Aws::Vector<Aws::String>& GetCacheTags() const { return m_cacheTags; }
  inline bool CacheTagsHasBeenSet() const { return m_cacheTagsHasBeenSet; }
  template <typename CacheTagsT = Aws::Vector<Aws::String>>
  void SetCacheTags(CacheTagsT&& value) {
    m_cacheTagsHasBeenSet = true;
    m_cacheTags = std::forward<CacheTagsT>(value);
  }
  template <typename CacheTagsT = Aws::Vector<Aws::String>>
  ResetCacheRequest& WithCacheTags(CacheTagsT&& value) {
    SetCacheTags(std::forward<CacheTagsT>(value));
    return *this;
  }
  template <typename CacheTagsT = Aws::String>
  ResetCacheRequest& AddCacheTags(CacheTagsT&& value) {
    m_cacheTagsHasBeenSet = true;
    m_cacheTags.emplace_back(std::forward<CacheTagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appName;

  Aws::String m_environmentName;

  Aws::String m_deploymentId;

  Aws::Vector<Aws::String> m_cacheTags;
  bool m_appNameHasBeenSet = false;
  bool m_environmentNameHasBeenSet = false;
  bool m_deploymentIdHasBeenSet = false;
  bool m_cacheTagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
