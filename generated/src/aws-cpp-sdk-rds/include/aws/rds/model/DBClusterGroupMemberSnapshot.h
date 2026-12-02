/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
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
 * <p>Contains the details of the snapshot of a member DB cluster in a DB cluster
 * group snapshot.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/DBClusterGroupMemberSnapshot">AWS
 * API Reference</a></p>
 */
class DBClusterGroupMemberSnapshot {
 public:
  AWS_RDS_API DBClusterGroupMemberSnapshot() = default;
  AWS_RDS_API DBClusterGroupMemberSnapshot(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API DBClusterGroupMemberSnapshot& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The identifier of the DB cluster.</p>
   */
  inline const Aws::String& GetDBClusterIdentifier() const { return m_dBClusterIdentifier; }
  inline bool DBClusterIdentifierHasBeenSet() const { return m_dBClusterIdentifierHasBeenSet; }
  template <typename DBClusterIdentifierT = Aws::String>
  void SetDBClusterIdentifier(DBClusterIdentifierT&& value) {
    m_dBClusterIdentifierHasBeenSet = true;
    m_dBClusterIdentifier = std::forward<DBClusterIdentifierT>(value);
  }
  template <typename DBClusterIdentifierT = Aws::String>
  DBClusterGroupMemberSnapshot& WithDBClusterIdentifier(DBClusterIdentifierT&& value) {
    SetDBClusterIdentifier(std::forward<DBClusterIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource ID of the DB cluster.</p>
   */
  inline const Aws::String& GetDBClusterResourceId() const { return m_dBClusterResourceId; }
  inline bool DBClusterResourceIdHasBeenSet() const { return m_dBClusterResourceIdHasBeenSet; }
  template <typename DBClusterResourceIdT = Aws::String>
  void SetDBClusterResourceId(DBClusterResourceIdT&& value) {
    m_dBClusterResourceIdHasBeenSet = true;
    m_dBClusterResourceId = std::forward<DBClusterResourceIdT>(value);
  }
  template <typename DBClusterResourceIdT = Aws::String>
  DBClusterGroupMemberSnapshot& WithDBClusterResourceId(DBClusterResourceIdT&& value) {
    SetDBClusterResourceId(std::forward<DBClusterResourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services KMS key identifier for the encrypted DB cluster
   * snapshot.</p>
   */
  inline const Aws::String& GetKmsKeyId() const { return m_kmsKeyId; }
  inline bool KmsKeyIdHasBeenSet() const { return m_kmsKeyIdHasBeenSet; }
  template <typename KmsKeyIdT = Aws::String>
  void SetKmsKeyId(KmsKeyIdT&& value) {
    m_kmsKeyIdHasBeenSet = true;
    m_kmsKeyId = std::forward<KmsKeyIdT>(value);
  }
  template <typename KmsKeyIdT = Aws::String>
  DBClusterGroupMemberSnapshot& WithKmsKeyId(KmsKeyIdT&& value) {
    SetKmsKeyId(std::forward<KmsKeyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The engine version of the DB cluster.</p>
   */
  inline const Aws::String& GetEngineVersion() const { return m_engineVersion; }
  inline bool EngineVersionHasBeenSet() const { return m_engineVersionHasBeenSet; }
  template <typename EngineVersionT = Aws::String>
  void SetEngineVersion(EngineVersionT&& value) {
    m_engineVersionHasBeenSet = true;
    m_engineVersion = std::forward<EngineVersionT>(value);
  }
  template <typename EngineVersionT = Aws::String>
  DBClusterGroupMemberSnapshot& WithEngineVersion(EngineVersionT&& value) {
    SetEngineVersion(std::forward<EngineVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of encryption used to protect the storage of the DB cluster
   * snapshot.</p>
   */
  inline StorageEncryptionType GetStorageEncryptionType() const { return m_storageEncryptionType; }
  inline bool StorageEncryptionTypeHasBeenSet() const { return m_storageEncryptionTypeHasBeenSet; }
  inline void SetStorageEncryptionType(StorageEncryptionType value) {
    m_storageEncryptionTypeHasBeenSet = true;
    m_storageEncryptionType = value;
  }
  inline DBClusterGroupMemberSnapshot& WithStorageEncryptionType(StorageEncryptionType value) {
    SetStorageEncryptionType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterIdentifier;

  Aws::String m_dBClusterResourceId;

  Aws::String m_kmsKeyId;

  Aws::String m_engineVersion;

  StorageEncryptionType m_storageEncryptionType{StorageEncryptionType::NOT_SET};
  bool m_dBClusterIdentifierHasBeenSet = false;
  bool m_dBClusterResourceIdHasBeenSet = false;
  bool m_kmsKeyIdHasBeenSet = false;
  bool m_engineVersionHasBeenSet = false;
  bool m_storageEncryptionTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
