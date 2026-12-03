/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/RestoreWindow.h>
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
 * <p>Describes a time range to which you can restore a data group from an
 * automated backup of a DB cluster.</p> <p>This data type is used as a response
 * element in the <code>DescribeDataGroupRestoreWindows</code>
 * action.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/DataGroupRestoreWindow">AWS
 * API Reference</a></p>
 */
class DataGroupRestoreWindow {
 public:
  AWS_RDS_API DataGroupRestoreWindow() = default;
  AWS_RDS_API DataGroupRestoreWindow(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API DataGroupRestoreWindow& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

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
  DataGroupRestoreWindow& WithDataGroupIdentifier(DataGroupIdentifierT&& value) {
    SetDataGroupIdentifier(std::forward<DataGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the automated backup that contains the data
   * group.</p>
   */
  inline const Aws::String& GetDBClusterAutomatedBackupsArn() const { return m_dBClusterAutomatedBackupsArn; }
  inline bool DBClusterAutomatedBackupsArnHasBeenSet() const { return m_dBClusterAutomatedBackupsArnHasBeenSet; }
  template <typename DBClusterAutomatedBackupsArnT = Aws::String>
  void SetDBClusterAutomatedBackupsArn(DBClusterAutomatedBackupsArnT&& value) {
    m_dBClusterAutomatedBackupsArnHasBeenSet = true;
    m_dBClusterAutomatedBackupsArn = std::forward<DBClusterAutomatedBackupsArnT>(value);
  }
  template <typename DBClusterAutomatedBackupsArnT = Aws::String>
  DataGroupRestoreWindow& WithDBClusterAutomatedBackupsArn(DBClusterAutomatedBackupsArnT&& value) {
    SetDBClusterAutomatedBackupsArn(std::forward<DBClusterAutomatedBackupsArnT>(value));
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
  DataGroupRestoreWindow& WithKmsKeyId(KmsKeyIdT&& value) {
    SetKmsKeyId(std::forward<KmsKeyIdT>(value));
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
  inline DataGroupRestoreWindow& WithStorageEncryptionType(StorageEncryptionType value) {
    SetStorageEncryptionType(value);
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
  DataGroupRestoreWindow& WithAdditionalEncryptionContext(AdditionalEncryptionContextT&& value) {
    SetAdditionalEncryptionContext(std::forward<AdditionalEncryptionContextT>(value));
    return *this;
  }
  template <typename AdditionalEncryptionContextKeyT = Aws::String, typename AdditionalEncryptionContextValueT = Aws::String>
  DataGroupRestoreWindow& AddAdditionalEncryptionContext(AdditionalEncryptionContextKeyT&& key, AdditionalEncryptionContextValueT&& value) {
    m_additionalEncryptionContextHasBeenSet = true;
    m_additionalEncryptionContext.emplace(std::forward<AdditionalEncryptionContextKeyT>(key),
                                          std::forward<AdditionalEncryptionContextValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The earliest and latest times to which you can restore the data group from
   * the automated backup.</p>
   */
  inline const RestoreWindow& GetRestoreWindow() const { return m_restoreWindow; }
  inline bool RestoreWindowHasBeenSet() const { return m_restoreWindowHasBeenSet; }
  template <typename RestoreWindowT = RestoreWindow>
  void SetRestoreWindow(RestoreWindowT&& value) {
    m_restoreWindowHasBeenSet = true;
    m_restoreWindow = std::forward<RestoreWindowT>(value);
  }
  template <typename RestoreWindowT = RestoreWindow>
  DataGroupRestoreWindow& WithRestoreWindow(RestoreWindowT&& value) {
    SetRestoreWindow(std::forward<RestoreWindowT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dataGroupIdentifier;

  Aws::String m_dBClusterAutomatedBackupsArn;

  Aws::String m_kmsKeyId;

  StorageEncryptionType m_storageEncryptionType{StorageEncryptionType::NOT_SET};

  Aws::Map<Aws::String, Aws::String> m_additionalEncryptionContext;

  RestoreWindow m_restoreWindow;
  bool m_dataGroupIdentifierHasBeenSet = false;
  bool m_dBClusterAutomatedBackupsArnHasBeenSet = false;
  bool m_kmsKeyIdHasBeenSet = false;
  bool m_storageEncryptionTypeHasBeenSet = false;
  bool m_additionalEncryptionContextHasBeenSet = false;
  bool m_restoreWindowHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
