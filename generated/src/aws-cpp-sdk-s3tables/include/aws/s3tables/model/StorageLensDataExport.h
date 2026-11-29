/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/s3tables/S3Tables_EXPORTS.h>
#include <aws/s3tables/model/S3BucketDestination.h>
#include <aws/s3tables/model/StorageLensConfigurationItem.h>
#include <aws/s3tables/model/StorageLensTableDestination.h>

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
 * <p>The properties of your S3 Storage Lens metrics export, including the
 * destinations, schema, and format. You must specify at least one
 * destination.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/StorageLensDataExport">AWS
 * API Reference</a></p>
 */
class StorageLensDataExport {
 public:
  AWS_S3TABLES_API StorageLensDataExport() = default;
  AWS_S3TABLES_API StorageLensDataExport(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API StorageLensDataExport& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether S3 Storage Lens publishes metrics to Amazon CloudWatch.</p>
   */
  inline const StorageLensConfigurationItem& GetCloudWatchMetrics() const { return m_cloudWatchMetrics; }
  inline bool CloudWatchMetricsHasBeenSet() const { return m_cloudWatchMetricsHasBeenSet; }
  template <typename CloudWatchMetricsT = StorageLensConfigurationItem>
  void SetCloudWatchMetrics(CloudWatchMetricsT&& value) {
    m_cloudWatchMetricsHasBeenSet = true;
    m_cloudWatchMetrics = std::forward<CloudWatchMetricsT>(value);
  }
  template <typename CloudWatchMetricsT = StorageLensConfigurationItem>
  StorageLensDataExport& WithCloudWatchMetrics(CloudWatchMetricsT&& value) {
    SetCloudWatchMetrics(std::forward<CloudWatchMetricsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The general purpose bucket that S3 Storage Lens exports metrics files to.</p>
   */
  inline const S3BucketDestination& GetS3BucketDestination() const { return m_s3BucketDestination; }
  inline bool S3BucketDestinationHasBeenSet() const { return m_s3BucketDestinationHasBeenSet; }
  template <typename S3BucketDestinationT = S3BucketDestination>
  void SetS3BucketDestination(S3BucketDestinationT&& value) {
    m_s3BucketDestinationHasBeenSet = true;
    m_s3BucketDestination = std::forward<S3BucketDestinationT>(value);
  }
  template <typename S3BucketDestinationT = S3BucketDestination>
  StorageLensDataExport& WithS3BucketDestination(S3BucketDestinationT&& value) {
    SetS3BucketDestination(std::forward<S3BucketDestinationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether S3 Storage Lens exports metrics to read-only tables in the
   * Amazon Web Services managed table bucket <code>aws-s3</code>.</p>
   */
  inline const StorageLensTableDestination& GetStorageLensTableDestination() const { return m_storageLensTableDestination; }
  inline bool StorageLensTableDestinationHasBeenSet() const { return m_storageLensTableDestinationHasBeenSet; }
  template <typename StorageLensTableDestinationT = StorageLensTableDestination>
  void SetStorageLensTableDestination(StorageLensTableDestinationT&& value) {
    m_storageLensTableDestinationHasBeenSet = true;
    m_storageLensTableDestination = std::forward<StorageLensTableDestinationT>(value);
  }
  template <typename StorageLensTableDestinationT = StorageLensTableDestination>
  StorageLensDataExport& WithStorageLensTableDestination(StorageLensTableDestinationT&& value) {
    SetStorageLensTableDestination(std::forward<StorageLensTableDestinationT>(value));
    return *this;
  }
  ///@}
 private:
  StorageLensConfigurationItem m_cloudWatchMetrics;

  S3BucketDestination m_s3BucketDestination;

  StorageLensTableDestination m_storageLensTableDestination;
  bool m_cloudWatchMetricsHasBeenSet = false;
  bool m_s3BucketDestinationHasBeenSet = false;
  bool m_storageLensTableDestinationHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
