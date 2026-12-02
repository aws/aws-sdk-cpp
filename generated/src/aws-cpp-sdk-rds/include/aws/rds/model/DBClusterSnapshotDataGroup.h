/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/StorageEncryptionType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace RDS {
namespace Model {

/**
 * <p>Describes a data group in a DB cluster snapshot.</p> <p>This data type is
 * used as a response element in the
 * <code>DescribeDBClusterSnapshotDataGroups</code> action.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/DBClusterSnapshotDataGroup">AWS
 * API Reference</a></p>
 */
class DBClusterSnapshotDataGroup {
 public:
  AWS_RDS_API DBClusterSnapshotDataGroup() = default;
  AWS_RDS_API DBClusterSnapshotDataGroup(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API DBClusterSnapshotDataGroup& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The identifier of the DB cluster snapshot.</p>
   */
  inline const Aws::String& GetDBClusterSnapshotIdentifier() const { return m_dBClusterSnapshotIdentifier; }
  inline bool DBClusterSnapshotIdentifierHasBeenSet() const { return m_dBClusterSnapshotIdentifierHasBeenSet; }
  template <typename DBClusterSnapshotIdentifierT = Aws::String>
  void SetDBClusterSnapshotIdentifier(DBClusterSnapshotIdentifierT&& value) {
    m_dBClusterSnapshotIdentifierHasBeenSet = true;
    m_dBClusterSnapshotIdentifier = std::forward<DBClusterSnapshotIdentifierT>(value);
  }
  template <typename DBClusterSnapshotIdentifierT = Aws::String>
  DBClusterSnapshotDataGroup& WithDBClusterSnapshotIdentifier(DBClusterSnapshotIdentifierT&& value) {
    SetDBClusterSnapshotIdentifier(std::forward<DBClusterSnapshotIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the DB cluster that the snapshot was created from.</p>
   */
  inline const Aws::String& GetDBClusterIdentifier() const { return m_dBClusterIdentifier; }
  inline bool DBClusterIdentifierHasBeenSet() const { return m_dBClusterIdentifierHasBeenSet; }
  template <typename DBClusterIdentifierT = Aws::String>
  void SetDBClusterIdentifier(DBClusterIdentifierT&& value) {
    m_dBClusterIdentifierHasBeenSet = true;
    m_dBClusterIdentifier = std::forward<DBClusterIdentifierT>(value);
  }
  template <typename DBClusterIdentifierT = Aws::String>
  DBClusterSnapshotDataGroup& WithDBClusterIdentifier(DBClusterIdentifierT&& value) {
    SetDBClusterIdentifier(std::forward<DBClusterIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the data group.</p>
   */
  inline const Aws::String& GetDataGroupName() const { return m_dataGroupName; }
  inline bool DataGroupNameHasBeenSet() const { return m_dataGroupNameHasBeenSet; }
  template <typename DataGroupNameT = Aws::String>
  void SetDataGroupName(DataGroupNameT&& value) {
    m_dataGroupNameHasBeenSet = true;
    m_dataGroupName = std::forward<DataGroupNameT>(value);
  }
  template <typename DataGroupNameT = Aws::String>
  DBClusterSnapshotDataGroup& WithDataGroupName(DataGroupNameT&& value) {
    SetDataGroupName(std::forward<DataGroupNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the data group.</p>
   */
  inline const Aws::String& GetDataGroupIdentifier() const { return m_dataGroupIdentifier; }
  inline bool DataGroupIdentifierHasBeenSet() const { return m_dataGroupIdentifierHasBeenSet; }
  template <typename DataGroupIdentifierT = Aws::String>
  void SetDataGroupIdentifier(DataGroupIdentifierT&& value) {
    m_dataGroupIdentifierHasBeenSet = true;
    m_dataGroupIdentifier = std::forward<DataGroupIdentifierT>(value);
  }
  template <typename DataGroupIdentifierT = Aws::String>
  DBClusterSnapshotDataGroup& WithDataGroupIdentifier(DataGroupIdentifierT&& value) {
    SetDataGroupIdentifier(std::forward<DataGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the DB cluster snapshot was created, in Universal Coordinated
   * Time (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetDBClusterSnapshotCreateTime() const { return m_dBClusterSnapshotCreateTime; }
  inline bool DBClusterSnapshotCreateTimeHasBeenSet() const { return m_dBClusterSnapshotCreateTimeHasBeenSet; }
  template <typename DBClusterSnapshotCreateTimeT = Aws::Utils::DateTime>
  void SetDBClusterSnapshotCreateTime(DBClusterSnapshotCreateTimeT&& value) {
    m_dBClusterSnapshotCreateTimeHasBeenSet = true;
    m_dBClusterSnapshotCreateTime = std::forward<DBClusterSnapshotCreateTimeT>(value);
  }
  template <typename DBClusterSnapshotCreateTimeT = Aws::Utils::DateTime>
  DBClusterSnapshotDataGroup& WithDBClusterSnapshotCreateTime(DBClusterSnapshotCreateTimeT&& value) {
    SetDBClusterSnapshotCreateTime(std::forward<DBClusterSnapshotCreateTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services KMS key ARN for the key used to encrypt the data
   * group.</p>
   */
  inline const Aws::String& GetKmsKeyId() const { return m_kmsKeyId; }
  inline bool KmsKeyIdHasBeenSet() const { return m_kmsKeyIdHasBeenSet; }
  template <typename KmsKeyIdT = Aws::String>
  void SetKmsKeyId(KmsKeyIdT&& value) {
    m_kmsKeyIdHasBeenSet = true;
    m_kmsKeyId = std::forward<KmsKeyIdT>(value);
  }
  template <typename KmsKeyIdT = Aws::String>
  DBClusterSnapshotDataGroup& WithKmsKeyId(KmsKeyIdT&& value) {
    SetKmsKeyId(std::forward<KmsKeyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The encryption context for the data group.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetAdditionalEncryptionContext() const { return m_additionalEncryptionContext; }
  inline bool AdditionalEncryptionContextHasBeenSet() const { return m_additionalEncryptionContextHasBeenSet; }
  template <typename AdditionalEncryptionContextT = Aws::Map<Aws::String, Aws::String>>
  void SetAdditionalEncryptionContext(AdditionalEncryptionContextT&& value) {
    m_additionalEncryptionContextHasBeenSet = true;
    m_additionalEncryptionContext = std::forward<AdditionalEncryptionContextT>(value);
  }
  template <typename AdditionalEncryptionContextT = Aws::Map<Aws::String, Aws::String>>
  DBClusterSnapshotDataGroup& WithAdditionalEncryptionContext(AdditionalEncryptionContextT&& value) {
    SetAdditionalEncryptionContext(std::forward<AdditionalEncryptionContextT>(value));
    return *this;
  }
  template <typename AdditionalEncryptionContextKeyT = Aws::String, typename AdditionalEncryptionContextValueT = Aws::String>
  DBClusterSnapshotDataGroup& AddAdditionalEncryptionContext(AdditionalEncryptionContextKeyT&& key,
                                                             AdditionalEncryptionContextValueT&& value) {
    m_additionalEncryptionContextHasBeenSet = true;
    m_additionalEncryptionContext.emplace(std::forward<AdditionalEncryptionContextKeyT>(key),
                                          std::forward<AdditionalEncryptionContextValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of encryption used to protect data at rest in the data group.
   * Possible values:</p> <ul> <li> <p> <code>none</code> – The data group isn't
   * encrypted.</p> </li> <li> <p> <code>sse-rds</code> – The data group is encrypted
   * using an Amazon Web Services owned KMS key.</p> </li> <li> <p>
   * <code>sse-kms</code> – The data group is encrypted using a customer managed KMS
   * key or Amazon Web Services managed KMS key.</p> </li> </ul>
   */
  inline StorageEncryptionType GetStorageEncryptionType() const { return m_storageEncryptionType; }
  inline bool StorageEncryptionTypeHasBeenSet() const { return m_storageEncryptionTypeHasBeenSet; }
  inline void SetStorageEncryptionType(StorageEncryptionType value) {
    m_storageEncryptionTypeHasBeenSet = true;
    m_storageEncryptionType = value;
  }
  inline DBClusterSnapshotDataGroup& WithStorageEncryptionType(StorageEncryptionType value) {
    SetStorageEncryptionType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterSnapshotIdentifier;

  Aws::String m_dBClusterIdentifier;

  Aws::String m_dataGroupName;

  Aws::String m_dataGroupIdentifier;

  Aws::Utils::DateTime m_dBClusterSnapshotCreateTime{};

  Aws::String m_kmsKeyId;

  Aws::Map<Aws::String, Aws::String> m_additionalEncryptionContext;

  StorageEncryptionType m_storageEncryptionType{StorageEncryptionType::NOT_SET};
  bool m_dBClusterSnapshotIdentifierHasBeenSet = false;
  bool m_dBClusterIdentifierHasBeenSet = false;
  bool m_dataGroupNameHasBeenSet = false;
  bool m_dataGroupIdentifierHasBeenSet = false;
  bool m_dBClusterSnapshotCreateTimeHasBeenSet = false;
  bool m_kmsKeyIdHasBeenSet = false;
  bool m_additionalEncryptionContextHasBeenSet = false;
  bool m_storageEncryptionTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
