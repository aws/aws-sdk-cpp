/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/securityhub/SecurityHubRequest.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/EncryptionKeyType.h>

#include <utility>

namespace Aws {
namespace SecurityHub {
namespace Model {

/**
 */
class UpdateProviderTenantRequest : public SecurityHubRequest {
 public:
  AWS_SECURITYHUB_API UpdateProviderTenantRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateProviderTenant"; }

  AWS_SECURITYHUB_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the provider tenant to update.</p>
   */
  inline const Aws::String& GetTenantId() const { return m_tenantId; }
  inline bool TenantIdHasBeenSet() const { return m_tenantIdHasBeenSet; }
  template <typename TenantIdT = Aws::String>
  void SetTenantId(TenantIdT&& value) {
    m_tenantIdHasBeenSet = true;
    m_tenantId = std::forward<TenantIdT>(value);
  }
  template <typename TenantIdT = Aws::String>
  UpdateProviderTenantRequest& WithTenantId(TenantIdT&& value) {
    SetTenantId(std::forward<TenantIdT>(value));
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
   * <code>ENCRYPT_DECRYPT</code>. To change from an Amazon Web Services owned key to
   * a customer managed key, you must also set <code>EncryptionKeyType</code> to
   * <code>CUSTOMER_MANAGED_KEY</code>. If you specify neither this parameter nor
   * <code>EncryptionKeyType</code>, the encryption settings don't change.</p>
   */
  inline const Aws::String& GetKmsEncryptionKeyId() const { return m_kmsEncryptionKeyId; }
  inline bool KmsEncryptionKeyIdHasBeenSet() const { return m_kmsEncryptionKeyIdHasBeenSet; }
  template <typename KmsEncryptionKeyIdT = Aws::String>
  void SetKmsEncryptionKeyId(KmsEncryptionKeyIdT&& value) {
    m_kmsEncryptionKeyIdHasBeenSet = true;
    m_kmsEncryptionKeyId = std::forward<KmsEncryptionKeyIdT>(value);
  }
  template <typename KmsEncryptionKeyIdT = Aws::String>
  UpdateProviderTenantRequest& WithKmsEncryptionKeyId(KmsEncryptionKeyIdT&& value) {
    SetKmsEncryptionKeyId(std::forward<KmsEncryptionKeyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of key that Security Hub uses to encrypt the tenant data. To change
   * to an Amazon Web Services owned key, specify <code>AWS_OWNED_KEY</code> and
   * don't specify <code>KmsEncryptionKeyId</code>. To change to a customer managed
   * key, specify <code>CUSTOMER_MANAGED_KEY</code> and
   * <code>KmsEncryptionKeyId</code>. If you specify neither this parameter nor
   * <code>KmsEncryptionKeyId</code>, the encryption settings don't change.</p>
   */
  inline EncryptionKeyType GetEncryptionKeyType() const { return m_encryptionKeyType; }
  inline bool EncryptionKeyTypeHasBeenSet() const { return m_encryptionKeyTypeHasBeenSet; }
  inline void SetEncryptionKeyType(EncryptionKeyType value) {
    m_encryptionKeyTypeHasBeenSet = true;
    m_encryptionKeyType = value;
  }
  inline UpdateProviderTenantRequest& WithEncryptionKeyType(EncryptionKeyType value) {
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
  UpdateProviderTenantRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_tenantId;

  Aws::String m_kmsEncryptionKeyId;

  EncryptionKeyType m_encryptionKeyType{EncryptionKeyType::NOT_SET};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_tenantIdHasBeenSet = false;
  bool m_kmsEncryptionKeyIdHasBeenSet = false;
  bool m_encryptionKeyTypeHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
