/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr/ECRRequest.h>
#include <aws/ecr/ECR_EXPORTS.h>

#include <utility>

namespace Aws {
namespace ECR {
namespace Model {

/**
 */
class UpdatePullThroughCacheRuleRequest : public ECRRequest {
 public:
  AWS_ECR_API UpdatePullThroughCacheRuleRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdatePullThroughCacheRule"; }

  AWS_ECR_API Aws::String SerializePayload() const override;

  AWS_ECR_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Web Services account ID associated with the registry associated
   * with the pull through cache rule. If you do not specify a registry, the default
   * registry is assumed.</p>
   */
  inline const Aws::String& GetRegistryId() const { return m_registryId; }
  inline bool RegistryIdHasBeenSet() const { return m_registryIdHasBeenSet; }
  template <typename RegistryIdT = Aws::String>
  void SetRegistryId(RegistryIdT&& value) {
    m_registryIdHasBeenSet = true;
    m_registryId = std::forward<RegistryIdT>(value);
  }
  template <typename RegistryIdT = Aws::String>
  UpdatePullThroughCacheRuleRequest& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The repository name prefix to use when caching images from the source
   * registry.</p>
   */
  inline const Aws::String& GetEcrRepositoryPrefix() const { return m_ecrRepositoryPrefix; }
  inline bool EcrRepositoryPrefixHasBeenSet() const { return m_ecrRepositoryPrefixHasBeenSet; }
  template <typename EcrRepositoryPrefixT = Aws::String>
  void SetEcrRepositoryPrefix(EcrRepositoryPrefixT&& value) {
    m_ecrRepositoryPrefixHasBeenSet = true;
    m_ecrRepositoryPrefix = std::forward<EcrRepositoryPrefixT>(value);
  }
  template <typename EcrRepositoryPrefixT = Aws::String>
  UpdatePullThroughCacheRuleRequest& WithEcrRepositoryPrefix(EcrRepositoryPrefixT&& value) {
    SetEcrRepositoryPrefix(std::forward<EcrRepositoryPrefixT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the Amazon Web Services Secrets Manager
   * secret that identifies the credentials to authenticate to the upstream registry.
   * You can't use this parameter with the Amazon ECR Public Premium upstream
   * registry.</p>
   */
  inline const Aws::String& GetCredentialArn() const { return m_credentialArn; }
  inline bool CredentialArnHasBeenSet() const { return m_credentialArnHasBeenSet; }
  template <typename CredentialArnT = Aws::String>
  void SetCredentialArn(CredentialArnT&& value) {
    m_credentialArnHasBeenSet = true;
    m_credentialArn = std::forward<CredentialArnT>(value);
  }
  template <typename CredentialArnT = Aws::String>
  UpdatePullThroughCacheRuleRequest& WithCredentialArn(CredentialArnT&& value) {
    SetCredentialArn(std::forward<CredentialArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role that Amazon ECR assumes to
   * authenticate to the upstream registry. This role must be in the same account as
   * the registry that you are configuring.</p> <p>For an Amazon ECR Public Premium
   * upstream registry, specify this role together with <code>upstreamRoleArn</code>.
   * If you specify neither role, Amazon ECR uses its service-linked role.</p>
   */
  inline const Aws::String& GetCustomRoleArn() const { return m_customRoleArn; }
  inline bool CustomRoleArnHasBeenSet() const { return m_customRoleArnHasBeenSet; }
  template <typename CustomRoleArnT = Aws::String>
  void SetCustomRoleArn(CustomRoleArnT&& value) {
    m_customRoleArnHasBeenSet = true;
    m_customRoleArn = std::forward<CustomRoleArnT>(value);
  }
  template <typename CustomRoleArnT = Aws::String>
  UpdatePullThroughCacheRuleRequest& WithCustomRoleArn(CustomRoleArnT&& value) {
    SetCustomRoleArn(std::forward<CustomRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role in the <code>aws</code>
   * partition that Amazon ECR assumes through <code>customRoleArn</code> to
   * authenticate to the Amazon ECR Public Premium upstream registry. You can use
   * this parameter only for the Amazon ECR Public Premium upstream registry, and it
   * requires <code>customRoleArn</code>. If you omit both <code>customRoleArn</code>
   * and <code>upstreamRoleArn</code>, Amazon ECR uses its service-linked role.</p>
   */
  inline const Aws::String& GetUpstreamRoleArn() const { return m_upstreamRoleArn; }
  inline bool UpstreamRoleArnHasBeenSet() const { return m_upstreamRoleArnHasBeenSet; }
  template <typename UpstreamRoleArnT = Aws::String>
  void SetUpstreamRoleArn(UpstreamRoleArnT&& value) {
    m_upstreamRoleArnHasBeenSet = true;
    m_upstreamRoleArn = std::forward<UpstreamRoleArnT>(value);
  }
  template <typename UpstreamRoleArnT = Aws::String>
  UpdatePullThroughCacheRuleRequest& WithUpstreamRoleArn(UpstreamRoleArnT&& value) {
    SetUpstreamRoleArn(std::forward<UpstreamRoleArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_registryId;

  Aws::String m_ecrRepositoryPrefix;

  Aws::String m_credentialArn;

  Aws::String m_customRoleArn;

  Aws::String m_upstreamRoleArn;
  bool m_registryIdHasBeenSet = false;
  bool m_ecrRepositoryPrefixHasBeenSet = false;
  bool m_credentialArnHasBeenSet = false;
  bool m_customRoleArnHasBeenSet = false;
  bool m_upstreamRoleArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECR
}  // namespace Aws
