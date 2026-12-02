/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDS_EXPORTS.h>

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
 * <p>Specifies a data group to restore with a DB cluster, and its encryption
 * settings.</p> <p>This data type is used as a request parameter in the
 * <code>RestoreDBClusterFromSnapshot</code> and
 * <code>RestoreDBClusterToPointInTime</code> actions.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/DataGroupRestoreConfiguration">AWS
 * API Reference</a></p>
 */
class DataGroupRestoreConfiguration {
 public:
  AWS_RDS_API DataGroupRestoreConfiguration() = default;
  AWS_RDS_API DataGroupRestoreConfiguration(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API DataGroupRestoreConfiguration& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The identifier of the data group in the source DB cluster snapshot or
   * automated backup.</p>
   */
  inline const Aws::String& GetDataGroupIdentifier() const { return m_dataGroupIdentifier; }
  inline bool DataGroupIdentifierHasBeenSet() const { return m_dataGroupIdentifierHasBeenSet; }
  template <typename DataGroupIdentifierT = Aws::String>
  void SetDataGroupIdentifier(DataGroupIdentifierT&& value) {
    m_dataGroupIdentifierHasBeenSet = true;
    m_dataGroupIdentifier = std::forward<DataGroupIdentifierT>(value);
  }
  template <typename DataGroupIdentifierT = Aws::String>
  DataGroupRestoreConfiguration& WithDataGroupIdentifier(DataGroupIdentifierT&& value) {
    SetDataGroupIdentifier(std::forward<DataGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional set of non-secret key-value pairs that contains additional
   * contextual information about the data. For more information, see <a
   * href="https://docs.aws.amazon.com/kms/latest/developerguide/concepts.html#encrypt_context">Encryption
   * context</a> in the <i>Amazon Web Services Key Management Service Developer
   * Guide</i>.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetAdditionalEncryptionContext() const { return m_additionalEncryptionContext; }
  inline bool AdditionalEncryptionContextHasBeenSet() const { return m_additionalEncryptionContextHasBeenSet; }
  template <typename AdditionalEncryptionContextT = Aws::Map<Aws::String, Aws::String>>
  void SetAdditionalEncryptionContext(AdditionalEncryptionContextT&& value) {
    m_additionalEncryptionContextHasBeenSet = true;
    m_additionalEncryptionContext = std::forward<AdditionalEncryptionContextT>(value);
  }
  template <typename AdditionalEncryptionContextT = Aws::Map<Aws::String, Aws::String>>
  DataGroupRestoreConfiguration& WithAdditionalEncryptionContext(AdditionalEncryptionContextT&& value) {
    SetAdditionalEncryptionContext(std::forward<AdditionalEncryptionContextT>(value));
    return *this;
  }
  template <typename AdditionalEncryptionContextKeyT = Aws::String, typename AdditionalEncryptionContextValueT = Aws::String>
  DataGroupRestoreConfiguration& AddAdditionalEncryptionContext(AdditionalEncryptionContextKeyT&& key,
                                                                AdditionalEncryptionContextValueT&& value) {
    m_additionalEncryptionContextHasBeenSet = true;
    m_additionalEncryptionContext.emplace(std::forward<AdditionalEncryptionContextKeyT>(key),
                                          std::forward<AdditionalEncryptionContextValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services KMS key identifier for the key to use to encrypt the
   * restored data group. The Amazon Web Services KMS key identifier is the key ARN,
   * key ID, alias ARN, or alias name for the KMS key.</p> <p>If you don't specify a
   * KMS key, a data group that has its own KMS key keeps that key, and a data group
   * that uses the KMS key of the DB cluster uses the KMS key of the restored DB
   * cluster.</p>
   */
  inline const Aws::String& GetKmsKeyId() const { return m_kmsKeyId; }
  inline bool KmsKeyIdHasBeenSet() const { return m_kmsKeyIdHasBeenSet; }
  template <typename KmsKeyIdT = Aws::String>
  void SetKmsKeyId(KmsKeyIdT&& value) {
    m_kmsKeyIdHasBeenSet = true;
    m_kmsKeyId = std::forward<KmsKeyIdT>(value);
  }
  template <typename KmsKeyIdT = Aws::String>
  DataGroupRestoreConfiguration& WithKmsKeyId(KmsKeyIdT&& value) {
    SetKmsKeyId(std::forward<KmsKeyIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dataGroupIdentifier;

  Aws::Map<Aws::String, Aws::String> m_additionalEncryptionContext;

  Aws::String m_kmsKeyId;
  bool m_dataGroupIdentifierHasBeenSet = false;
  bool m_additionalEncryptionContextHasBeenSet = false;
  bool m_kmsKeyIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
