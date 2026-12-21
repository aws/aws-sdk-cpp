/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/securityhub/SecurityHubRequest.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/EncryptionKeyType.h>
#include <aws/securityhub/model/TenantDataItem.h>

#include <utility>

namespace Aws {
namespace SecurityHub {
namespace Model {

/**
 */
class CreateProviderTenantRequest : public SecurityHubRequest {
 public:
  AWS_SECURITYHUB_API CreateProviderTenantRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateProviderTenant"; }

  AWS_SECURITYHUB_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the Extended plan product. Your account must be subscribed
   * to the product.</p>
   */
  inline const Aws::String& GetProductId() const { return m_productId; }
  inline bool ProductIdHasBeenSet() const { return m_productIdHasBeenSet; }
  template <typename ProductIdT = Aws::String>
  void SetProductId(ProductIdT&& value) {
    m_productIdHasBeenSet = true;
    m_productId = std::forward<ProductIdT>(value);
  }
  template <typename ProductIdT = Aws::String>
  CreateProviderTenantRequest& WithProductId(ProductIdT&& value) {
    SetProductId(std::forward<ProductIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The provider sign-up information, as a list of key-value pairs. The product
   * sets the keys that it requires and the format of each value. You can specify up
   * to 20 items. You can't change the tenant data after you create the tenant. For
   * the keys that each product requires, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-setup.html#securityhub-v2-extended-plan-deployment-prereqs-provider-keys">Tenant
   * data and deployment parameters</a> in the <i>Security Hub User Guide</i>.</p>
   */
  inline const Aws::Vector<TenantDataItem>& GetTenantData() const { return m_tenantData; }
  inline bool TenantDataHasBeenSet() const { return m_tenantDataHasBeenSet; }
  template <typename TenantDataT = Aws::Vector<TenantDataItem>>
  void SetTenantData(TenantDataT&& value) {
    m_tenantDataHasBeenSet = true;
    m_tenantData = std::forward<TenantDataT>(value);
  }
  template <typename TenantDataT = Aws::Vector<TenantDataItem>>
  CreateProviderTenantRequest& WithTenantData(TenantDataT&& value) {
    SetTenantData(std::forward<TenantDataT>(value));
    return *this;
  }
  template <typename TenantDataT = TenantDataItem>
  CreateProviderTenantRequest& AddTenantData(TenantDataT&& value) {
    m_tenantDataHasBeenSet = true;
    m_tenantData.emplace_back(std::forward<TenantDataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The customer managed key in Key Management Service (KMS) that Security Hub
   * uses to encrypt the tenant data. Specify one of the following:</p> <ul> <li>
   * <p>The key ID, for example <code>1234abcd-12ab-34cd-56ef-1234567890ab</code>
   * </p> </li> <li> <p>The key ARN, for example
   * <code>arn:aws:kms:aa-example-1:111122223333:key/1234abcd-12ab-34cd-56ef-1234567890ab</code>
   * </p> </li> <li> <p>The alias name, for example <code>alias/ExampleAlias</code>
   * </p> </li> <li> <p>The alias ARN, for example
   * <code>arn:aws:kms:aa-example-1:111122223333:alias/ExampleAlias</code> </p> </li>
   * </ul> <p>The key must be in the same Amazon Web Services Region where you call
   * the operation. It must be an enabled symmetric encryption key
   * (<code>SYMMETRIC_DEFAULT</code>) with the key usage
   * <code>ENCRYPT_DECRYPT</code>. If you specify this parameter, you must also
   * specify <code>TenantData</code>. For more information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-key-policy.html#securityhub-v2-extended-plan-deployment-key-policy-requirements">Key
   * requirements</a> in the <i>Security Hub User Guide</i>.</p>
   */
  inline const Aws::String& GetKmsEncryptionKeyId() const { return m_kmsEncryptionKeyId; }
  inline bool KmsEncryptionKeyIdHasBeenSet() const { return m_kmsEncryptionKeyIdHasBeenSet; }
  template <typename KmsEncryptionKeyIdT = Aws::String>
  void SetKmsEncryptionKeyId(KmsEncryptionKeyIdT&& value) {
    m_kmsEncryptionKeyIdHasBeenSet = true;
    m_kmsEncryptionKeyId = std::forward<KmsEncryptionKeyIdT>(value);
  }
  template <typename KmsEncryptionKeyIdT = Aws::String>
  CreateProviderTenantRequest& WithKmsEncryptionKeyId(KmsEncryptionKeyIdT&& value) {
    SetKmsEncryptionKeyId(std::forward<KmsEncryptionKeyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of key that Security Hub uses to encrypt the tenant data. If you
   * specify <code>CUSTOMER_MANAGED_KEY</code>, you must also specify
   * <code>KmsEncryptionKeyId</code>. If you specify <code>AWS_OWNED_KEY</code>,
   * don't specify <code>KmsEncryptionKeyId</code>.</p> <p>If you don't specify this
   * parameter and you specify <code>KmsEncryptionKeyId</code>, Security Hub uses
   * <code>CUSTOMER_MANAGED_KEY</code>. If you specify neither parameter, Security
   * Hub uses <code>AWS_OWNED_KEY</code>.</p>
   */
  inline EncryptionKeyType GetEncryptionKeyType() const { return m_encryptionKeyType; }
  inline bool EncryptionKeyTypeHasBeenSet() const { return m_encryptionKeyTypeHasBeenSet; }
  inline void SetEncryptionKeyType(EncryptionKeyType value) {
    m_encryptionKeyTypeHasBeenSet = true;
    m_encryptionKeyType = value;
  }
  inline CreateProviderTenantRequest& WithEncryptionKeyType(EncryptionKeyType value) {
    SetEncryptionKeyType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to make sure that the
   * operation completes no more than one time. If this token matches a previous
   * request, Security Hub returns the result of the first request and doesn't
   * perform the operation again.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateProviderTenantRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to add to the provider tenant.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateProviderTenantRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateProviderTenantRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_productId;

  Aws::Vector<TenantDataItem> m_tenantData;

  Aws::String m_kmsEncryptionKeyId;

  EncryptionKeyType m_encryptionKeyType{EncryptionKeyType::NOT_SET};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_productIdHasBeenSet = false;
  bool m_tenantDataHasBeenSet = false;
  bool m_kmsEncryptionKeyIdHasBeenSet = false;
  bool m_encryptionKeyTypeHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
