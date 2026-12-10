/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/opensearch/OpenSearchService_EXPORTS.h>
#include <aws/opensearch/model/IngestionInitialScan.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace OpenSearchService {
namespace Model {

/**
 * <p>The configuration for an Amazon S3 bucket that an ingestion stream ingests
 * data from.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/IngestionStreamBucketConfig">AWS
 * API Reference</a></p>
 */
class IngestionStreamBucketConfig {
 public:
  AWS_OPENSEARCHSERVICE_API IngestionStreamBucketConfig() = default;
  AWS_OPENSEARCHSERVICE_API IngestionStreamBucketConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_OPENSEARCHSERVICE_API IngestionStreamBucketConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_OPENSEARCHSERVICE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name or Amazon Resource Name (ARN) of the Amazon S3 bucket to ingest data
   * from.</p>
   */
  inline const Aws::String& GetBucket() const { return m_bucket; }
  inline bool BucketHasBeenSet() const { return m_bucketHasBeenSet; }
  template <typename BucketT = Aws::String>
  void SetBucket(BucketT&& value) {
    m_bucketHasBeenSet = true;
    m_bucket = std::forward<BucketT>(value);
  }
  template <typename BucketT = Aws::String>
  IngestionStreamBucketConfig& WithBucket(BucketT&& value) {
    SetBucket(std::forward<BucketT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services account ID that owns the Amazon S3 bucket. If
   * omitted, the bucket is assumed to be owned by the same account as the one in
   * <code>SqsArn</code>. For cross-account buckets, you must set this value to the
   * account ID of the bucket owner.</p>
   */
  inline const Aws::String& GetBucketOwnerAccountId() const { return m_bucketOwnerAccountId; }
  inline bool BucketOwnerAccountIdHasBeenSet() const { return m_bucketOwnerAccountIdHasBeenSet; }
  template <typename BucketOwnerAccountIdT = Aws::String>
  void SetBucketOwnerAccountId(BucketOwnerAccountIdT&& value) {
    m_bucketOwnerAccountIdHasBeenSet = true;
    m_bucketOwnerAccountId = std::forward<BucketOwnerAccountIdT>(value);
  }
  template <typename BucketOwnerAccountIdT = Aws::String>
  IngestionStreamBucketConfig& WithBucketOwnerAccountId(BucketOwnerAccountIdT&& value) {
    SetBucketOwnerAccountId(std::forward<BucketOwnerAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to perform a one-time scan of the objects that already
   * exist in the bucket before the stream begins processing Amazon S3 event
   * notifications. If <code>DISABLED</code>, only new objects are ingested.</p>
   */
  inline IngestionInitialScan GetInitialScan() const { return m_initialScan; }
  inline bool InitialScanHasBeenSet() const { return m_initialScanHasBeenSet; }
  inline void SetInitialScan(IngestionInitialScan value) {
    m_initialScanHasBeenSet = true;
    m_initialScan = value;
  }
  inline IngestionStreamBucketConfig& WithInitialScan(IngestionInitialScan value) {
    SetInitialScan(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_bucket;

  Aws::String m_bucketOwnerAccountId;

  IngestionInitialScan m_initialScan{IngestionInitialScan::NOT_SET};
  bool m_bucketHasBeenSet = false;
  bool m_bucketOwnerAccountIdHasBeenSet = false;
  bool m_initialScanHasBeenSet = false;
};

}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
