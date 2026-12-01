/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DatabaseS3DeliveryStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The Amazon S3 delivery settings for database logs. Amplify delivers the logs
 * to an S3 bucket in your account.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DatabaseS3DeliveryConfig">AWS
 * API Reference</a></p>
 */
class DatabaseS3DeliveryConfig {
 public:
  AWS_AMPLIFYGEN3_API DatabaseS3DeliveryConfig() = default;
  AWS_AMPLIFYGEN3_API DatabaseS3DeliveryConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DatabaseS3DeliveryConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether database logs are delivered to Amazon S3.</p>
   */
  inline DatabaseS3DeliveryStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DatabaseS3DeliveryStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DatabaseS3DeliveryConfig& WithStatus(DatabaseS3DeliveryStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The percentage of database log lines that are delivered to Amazon S3, from 0
   * to 100. Absent when no rate is stored, in which case 100% of the lines are
   * delivered.</p>
   */
  inline int GetSamplingRate() const { return m_samplingRate; }
  inline bool SamplingRateHasBeenSet() const { return m_samplingRateHasBeenSet; }
  inline void SetSamplingRate(int value) {
    m_samplingRateHasBeenSet = true;
    m_samplingRate = value;
  }
  inline DatabaseS3DeliveryConfig& WithSamplingRate(int value) {
    SetSamplingRate(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the S3 bucket that receives the database
   * logs. The bucket is kept while delivery is DISABLED.</p>
   */
  inline const Aws::String& GetBucketArn() const { return m_bucketArn; }
  inline bool BucketArnHasBeenSet() const { return m_bucketArnHasBeenSet; }
  template <typename BucketArnT = Aws::String>
  void SetBucketArn(BucketArnT&& value) {
    m_bucketArnHasBeenSet = true;
    m_bucketArn = std::forward<BucketArnT>(value);
  }
  template <typename BucketArnT = Aws::String>
  DatabaseS3DeliveryConfig& WithBucketArn(BucketArnT&& value) {
    SetBucketArn(std::forward<BucketArnT>(value));
    return *this;
  }
  ///@}
 private:
  DatabaseS3DeliveryStatus m_status{DatabaseS3DeliveryStatus::NOT_SET};

  int m_samplingRate{0};

  Aws::String m_bucketArn;
  bool m_statusHasBeenSet = false;
  bool m_samplingRateHasBeenSet = false;
  bool m_bucketArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
