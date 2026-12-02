/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/Tag.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class CreateDataGroupRequest : public RDSRequest {
 public:
  AWS_RDS_API CreateDataGroupRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateDataGroup"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identifier of the DB cluster to create the data group in.</p>
   */
  inline const Aws::String& GetDBClusterIdentifier() const { return m_dBClusterIdentifier; }
  inline bool DBClusterIdentifierHasBeenSet() const { return m_dBClusterIdentifierHasBeenSet; }
  template <typename DBClusterIdentifierT = Aws::String>
  void SetDBClusterIdentifier(DBClusterIdentifierT&& value) {
    m_dBClusterIdentifierHasBeenSet = true;
    m_dBClusterIdentifier = std::forward<DBClusterIdentifierT>(value);
  }
  template <typename DBClusterIdentifierT = Aws::String>
  CreateDataGroupRequest& WithDBClusterIdentifier(DBClusterIdentifierT&& value) {
    SetDBClusterIdentifier(std::forward<DBClusterIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the data group. The name must be unique within the DB
   * cluster.</p> <p>Constraints:</p> <ul> <li> <p>For Aurora PostgreSQL, must
   * contain from 1 to 36 letters or numbers.</p> </li> <li> <p>First character must
   * be a letter.</p> </li> <li> <p>The name isn't case-sensitive. Amazon RDS stores
   * it in lowercase.</p> </li> </ul>
   */
  inline const Aws::String& GetDataGroupName() const { return m_dataGroupName; }
  inline bool DataGroupNameHasBeenSet() const { return m_dataGroupNameHasBeenSet; }
  template <typename DataGroupNameT = Aws::String>
  void SetDataGroupName(DataGroupNameT&& value) {
    m_dataGroupNameHasBeenSet = true;
    m_dataGroupName = std::forward<DataGroupNameT>(value);
  }
  template <typename DataGroupNameT = Aws::String>
  CreateDataGroupRequest& WithDataGroupName(DataGroupNameT&& value) {
    SetDataGroupName(std::forward<DataGroupNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services KMS key identifier for the key to use to encrypt the
   * data group. The Amazon Web Services KMS key identifier is the key ARN, key ID,
   * alias ARN, or alias name for the KMS key.</p> <p>If you don't specify a KMS key,
   * the data group uses the same encryption as the DB cluster.</p>
   */
  inline const Aws::String& GetKmsKeyId() const { return m_kmsKeyId; }
  inline bool KmsKeyIdHasBeenSet() const { return m_kmsKeyIdHasBeenSet; }
  template <typename KmsKeyIdT = Aws::String>
  void SetKmsKeyId(KmsKeyIdT&& value) {
    m_kmsKeyIdHasBeenSet = true;
    m_kmsKeyId = std::forward<KmsKeyIdT>(value);
  }
  template <typename KmsKeyIdT = Aws::String>
  CreateDataGroupRequest& WithKmsKeyId(KmsKeyIdT&& value) {
    SetKmsKeyId(std::forward<KmsKeyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional set of non-secret key-value pairs that contains additional
   * contextual information about the data. For more information, see <a
   * href="https://docs.aws.amazon.com/kms/latest/developerguide/concepts.html#encrypt_context">Encryption
   * context</a> in the <i>Amazon Web Services Key Management Service Developer
   * Guide</i>.</p> <p>You can only include this parameter if you specify the
   * <code>KmsKeyId</code> parameter.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetAdditionalEncryptionContext() const { return m_additionalEncryptionContext; }
  inline bool AdditionalEncryptionContextHasBeenSet() const { return m_additionalEncryptionContextHasBeenSet; }
  template <typename AdditionalEncryptionContextT = Aws::Map<Aws::String, Aws::String>>
  void SetAdditionalEncryptionContext(AdditionalEncryptionContextT&& value) {
    m_additionalEncryptionContextHasBeenSet = true;
    m_additionalEncryptionContext = std::forward<AdditionalEncryptionContextT>(value);
  }
  template <typename AdditionalEncryptionContextT = Aws::Map<Aws::String, Aws::String>>
  CreateDataGroupRequest& WithAdditionalEncryptionContext(AdditionalEncryptionContextT&& value) {
    SetAdditionalEncryptionContext(std::forward<AdditionalEncryptionContextT>(value));
    return *this;
  }
  template <typename AdditionalEncryptionContextKeyT = Aws::String, typename AdditionalEncryptionContextValueT = Aws::String>
  CreateDataGroupRequest& AddAdditionalEncryptionContext(AdditionalEncryptionContextKeyT&& key, AdditionalEncryptionContextValueT&& value) {
    m_additionalEncryptionContextHasBeenSet = true;
    m_additionalEncryptionContext.emplace(std::forward<AdditionalEncryptionContextKeyT>(key),
                                          std::forward<AdditionalEncryptionContextValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to create an endpoint for the data group. The data group
   * endpoint stays the same when the data group moves to another DB cluster.</p>
   * <p>If you enable the endpoint, you must also specify
   * <code>DataGroupEndpointName</code>.</p>
   */
  inline bool GetEnableEndpoint() const { return m_enableEndpoint; }
  inline bool EnableEndpointHasBeenSet() const { return m_enableEndpointHasBeenSet; }
  inline void SetEnableEndpoint(bool value) {
    m_enableEndpointHasBeenSet = true;
    m_enableEndpoint = value;
  }
  inline CreateDataGroupRequest& WithEnableEndpoint(bool value) {
    SetEnableEndpoint(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the data group endpoint. The name must be unique in your Amazon
   * Web Services account in the current Amazon Web Services Region.</p> <p>Specify
   * this parameter only when <code>EnableEndpoint</code> is <code>true</code>.</p>
   */
  inline const Aws::String& GetDataGroupEndpointName() const { return m_dataGroupEndpointName; }
  inline bool DataGroupEndpointNameHasBeenSet() const { return m_dataGroupEndpointNameHasBeenSet; }
  template <typename DataGroupEndpointNameT = Aws::String>
  void SetDataGroupEndpointName(DataGroupEndpointNameT&& value) {
    m_dataGroupEndpointNameHasBeenSet = true;
    m_dataGroupEndpointName = std::forward<DataGroupEndpointNameT>(value);
  }
  template <typename DataGroupEndpointNameT = Aws::String>
  CreateDataGroupRequest& WithDataGroupEndpointName(DataGroupEndpointNameT&& value) {
    SetDataGroupEndpointName(std::forward<DataGroupEndpointNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to assign to the data group.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateDataGroupRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateDataGroupRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterIdentifier;

  Aws::String m_dataGroupName;

  Aws::String m_kmsKeyId;

  Aws::Map<Aws::String, Aws::String> m_additionalEncryptionContext;

  bool m_enableEndpoint{false};

  Aws::String m_dataGroupEndpointName;

  Aws::Vector<Tag> m_tags;
  bool m_dBClusterIdentifierHasBeenSet = false;
  bool m_dataGroupNameHasBeenSet = false;
  bool m_kmsKeyIdHasBeenSet = false;
  bool m_additionalEncryptionContextHasBeenSet = false;
  bool m_enableEndpointHasBeenSet = false;
  bool m_dataGroupEndpointNameHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
