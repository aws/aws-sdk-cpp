/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/MembershipInterval.h>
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
 * <p>Contains the details of a DB cluster that is covered by the automated backups
 * of a DB cluster group.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/DBClusterGroupAutomatedBackupMember">AWS
 * API Reference</a></p>
 */
class DBClusterGroupAutomatedBackupMember {
 public:
  AWS_RDS_API DBClusterGroupAutomatedBackupMember() = default;
  AWS_RDS_API DBClusterGroupAutomatedBackupMember(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API DBClusterGroupAutomatedBackupMember& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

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
  DBClusterGroupAutomatedBackupMember& WithDBClusterIdentifier(DBClusterIdentifierT&& value) {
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
  DBClusterGroupAutomatedBackupMember& WithDBClusterResourceId(DBClusterResourceIdT&& value) {
    SetDBClusterResourceId(std::forward<DBClusterResourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services Key Management Service (Amazon Web Services KMS) key
   * identifier for the encrypted DB cluster.</p>
   */
  inline const Aws::String& GetKmsKeyId() const { return m_kmsKeyId; }
  inline bool KmsKeyIdHasBeenSet() const { return m_kmsKeyIdHasBeenSet; }
  template <typename KmsKeyIdT = Aws::String>
  void SetKmsKeyId(KmsKeyIdT&& value) {
    m_kmsKeyIdHasBeenSet = true;
    m_kmsKeyId = std::forward<KmsKeyIdT>(value);
  }
  template <typename KmsKeyIdT = Aws::String>
  DBClusterGroupAutomatedBackupMember& WithKmsKeyId(KmsKeyIdT&& value) {
    SetKmsKeyId(std::forward<KmsKeyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of encryption used to protect the storage of the DB cluster.</p>
   */
  inline StorageEncryptionType GetStorageEncryptionType() const { return m_storageEncryptionType; }
  inline bool StorageEncryptionTypeHasBeenSet() const { return m_storageEncryptionTypeHasBeenSet; }
  inline void SetStorageEncryptionType(StorageEncryptionType value) {
    m_storageEncryptionTypeHasBeenSet = true;
    m_storageEncryptionType = value;
  }
  inline DBClusterGroupAutomatedBackupMember& WithStorageEncryptionType(StorageEncryptionType value) {
    SetStorageEncryptionType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether mapping of Identity and Access Management (IAM) accounts to
   * database accounts is enabled for the DB cluster.</p>
   */
  inline bool GetEnableIAMDatabaseAuthentication() const { return m_enableIAMDatabaseAuthentication; }
  inline bool EnableIAMDatabaseAuthenticationHasBeenSet() const { return m_enableIAMDatabaseAuthenticationHasBeenSet; }
  inline void SetEnableIAMDatabaseAuthentication(bool value) {
    m_enableIAMDatabaseAuthenticationHasBeenSet = true;
    m_enableIAMDatabaseAuthentication = value;
  }
  inline DBClusterGroupAutomatedBackupMember& WithEnableIAMDatabaseAuthentication(bool value) {
    SetEnableIAMDatabaseAuthentication(value);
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
  DBClusterGroupAutomatedBackupMember& WithEngineVersion(EngineVersionT&& value) {
    SetEngineVersion(std::forward<EngineVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time interval during which the DB cluster was a member of the DB cluster
   * group.</p>
   */
  inline const MembershipInterval& GetMembershipInterval() const { return m_membershipInterval; }
  inline bool MembershipIntervalHasBeenSet() const { return m_membershipIntervalHasBeenSet; }
  template <typename MembershipIntervalT = MembershipInterval>
  void SetMembershipInterval(MembershipIntervalT&& value) {
    m_membershipIntervalHasBeenSet = true;
    m_membershipInterval = std::forward<MembershipIntervalT>(value);
  }
  template <typename MembershipIntervalT = MembershipInterval>
  DBClusterGroupAutomatedBackupMember& WithMembershipInterval(MembershipIntervalT&& value) {
    SetMembershipInterval(std::forward<MembershipIntervalT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterIdentifier;

  Aws::String m_dBClusterResourceId;

  Aws::String m_kmsKeyId;

  StorageEncryptionType m_storageEncryptionType{StorageEncryptionType::NOT_SET};

  bool m_enableIAMDatabaseAuthentication{false};

  Aws::String m_engineVersion;

  MembershipInterval m_membershipInterval;
  bool m_dBClusterIdentifierHasBeenSet = false;
  bool m_dBClusterResourceIdHasBeenSet = false;
  bool m_kmsKeyIdHasBeenSet = false;
  bool m_storageEncryptionTypeHasBeenSet = false;
  bool m_enableIAMDatabaseAuthenticationHasBeenSet = false;
  bool m_engineVersionHasBeenSet = false;
  bool m_membershipIntervalHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
