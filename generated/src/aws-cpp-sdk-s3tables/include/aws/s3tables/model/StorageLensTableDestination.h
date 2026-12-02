/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/s3tables/S3Tables_EXPORTS.h>
#include <aws/s3tables/model/EncryptionConfiguration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace S3Tables {
namespace Model {

/**
 * <p>Configures S3 Storage Lens to export metrics to read-only Apache Iceberg
 * tables in the Amazon Web Services managed table bucket <code>aws-s3</code> in
 * your account. This stores your metrics in a structured, queryable table
 * format.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/StorageLensTableDestination">AWS
 * API Reference</a></p>
 */
class StorageLensTableDestination {
 public:
  AWS_S3TABLES_API StorageLensTableDestination() = default;
  AWS_S3TABLES_API StorageLensTableDestination(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API StorageLensTableDestination& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether the export to tables is enabled. When set to
   * <code>true</code>, S3 Storage Lens exports metrics to tables in addition to any
   * other destinations that you configure.</p>
   */
  inline bool GetIsEnabled() const { return m_isEnabled; }
  inline bool IsEnabledHasBeenSet() const { return m_isEnabledHasBeenSet; }
  inline void SetIsEnabled(bool value) {
    m_isEnabledHasBeenSet = true;
    m_isEnabled = value;
  }
  inline StorageLensTableDestination& WithIsEnabled(bool value) {
    SetIsEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The server-side encryption for the tables that S3 Storage Lens exports
   * metrics to. To use SSE-KMS, set <code>sseAlgorithm</code> to
   * <code>aws:kms</code> and specify <code>kmsKeyArn</code>. The KMS key must be in
   * the same Region as the configuration. After S3 Storage Lens creates the tables,
   * you can't change their encryption.</p>
   */
  inline const EncryptionConfiguration& GetEncryption() const { return m_encryption; }
  inline bool EncryptionHasBeenSet() const { return m_encryptionHasBeenSet; }
  template <typename EncryptionT = EncryptionConfiguration>
  void SetEncryption(EncryptionT&& value) {
    m_encryptionHasBeenSet = true;
    m_encryption = std::forward<EncryptionT>(value);
  }
  template <typename EncryptionT = EncryptionConfiguration>
  StorageLensTableDestination& WithEncryption(EncryptionT&& value) {
    SetEncryption(std::forward<EncryptionT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_isEnabled{false};

  EncryptionConfiguration m_encryption;
  bool m_isEnabledHasBeenSet = false;
  bool m_encryptionHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
