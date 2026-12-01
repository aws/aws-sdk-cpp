/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>
#include <aws/s3tables/model/EncryptionConfiguration.h>
#include <aws/s3tables/model/StorageLensOutputFormat.h>
#include <aws/s3tables/model/StorageLensOutputSchemaVersion.h>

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
 * <p>A general purpose bucket that S3 Storage Lens exports daily metrics files to.
 * The bucket policy must allow S3 Storage Lens for Tables to write the export
 * files to the bucket.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/S3BucketDestination">AWS
 * API Reference</a></p>
 */
class S3BucketDestination {
 public:
  AWS_S3TABLES_API S3BucketDestination() = default;
  AWS_S3TABLES_API S3BucketDestination(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API S3BucketDestination& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The format of the export files.</p>
   */
  inline StorageLensOutputFormat GetFormat() const { return m_format; }
  inline bool FormatHasBeenSet() const { return m_formatHasBeenSet; }
  inline void SetFormat(StorageLensOutputFormat value) {
    m_formatHasBeenSet = true;
    m_format = value;
  }
  inline S3BucketDestination& WithFormat(StorageLensOutputFormat value) {
    SetFormat(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The schema version of the export files.</p>
   */
  inline StorageLensOutputSchemaVersion GetOutputSchemaVersion() const { return m_outputSchemaVersion; }
  inline bool OutputSchemaVersionHasBeenSet() const { return m_outputSchemaVersionHasBeenSet; }
  inline void SetOutputSchemaVersion(StorageLensOutputSchemaVersion value) {
    m_outputSchemaVersionHasBeenSet = true;
    m_outputSchemaVersion = value;
  }
  inline S3BucketDestination& WithOutputSchemaVersion(StorageLensOutputSchemaVersion value) {
    SetOutputSchemaVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the account that owns the bucket.</p>
   */
  inline const Aws::String& GetAccountId() const { return m_accountId; }
  inline bool AccountIdHasBeenSet() const { return m_accountIdHasBeenSet; }
  template <typename AccountIdT = Aws::String>
  void SetAccountId(AccountIdT&& value) {
    m_accountIdHasBeenSet = true;
    m_accountId = std::forward<AccountIdT>(value);
  }
  template <typename AccountIdT = Aws::String>
  S3BucketDestination& WithAccountId(AccountIdT&& value) {
    SetAccountId(std::forward<AccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the bucket, such as
   * <code>arn:aws:s3:::amzn-s3-demo-bucket</code>.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  S3BucketDestination& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The prefix in the bucket where S3 Storage Lens delivers the export files.</p>
   */
  inline const Aws::String& GetPrefix() const { return m_prefix; }
  inline bool PrefixHasBeenSet() const { return m_prefixHasBeenSet; }
  template <typename PrefixT = Aws::String>
  void SetPrefix(PrefixT&& value) {
    m_prefixHasBeenSet = true;
    m_prefix = std::forward<PrefixT>(value);
  }
  template <typename PrefixT = Aws::String>
  S3BucketDestination& WithPrefix(PrefixT&& value) {
    SetPrefix(std::forward<PrefixT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The server-side encryption for the export files. To use SSE-KMS, set
   * <code>sseAlgorithm</code> to <code>aws:kms</code> and specify
   * <code>kmsKeyArn</code>. The KMS key must be in the same Region as the
   * configuration.</p>
   */
  inline const EncryptionConfiguration& GetEncryption() const { return m_encryption; }
  inline bool EncryptionHasBeenSet() const { return m_encryptionHasBeenSet; }
  template <typename EncryptionT = EncryptionConfiguration>
  void SetEncryption(EncryptionT&& value) {
    m_encryptionHasBeenSet = true;
    m_encryption = std::forward<EncryptionT>(value);
  }
  template <typename EncryptionT = EncryptionConfiguration>
  S3BucketDestination& WithEncryption(EncryptionT&& value) {
    SetEncryption(std::forward<EncryptionT>(value));
    return *this;
  }
  ///@}
 private:
  StorageLensOutputFormat m_format{StorageLensOutputFormat::NOT_SET};

  StorageLensOutputSchemaVersion m_outputSchemaVersion{StorageLensOutputSchemaVersion::NOT_SET};

  Aws::String m_accountId;

  Aws::String m_arn;

  Aws::String m_prefix;

  EncryptionConfiguration m_encryption;
  bool m_formatHasBeenSet = false;
  bool m_outputSchemaVersionHasBeenSet = false;
  bool m_accountIdHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_prefixHasBeenSet = false;
  bool m_encryptionHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
