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
 * <p>The Amazon S3 delivery settings to apply to database logs. Amplify delivers
 * the logs to an S3 bucket in your account.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DatabaseS3DeliveryConfigRequest">AWS
 * API Reference</a></p>
 */
class DatabaseS3DeliveryConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API DatabaseS3DeliveryConfigRequest() = default;
  AWS_AMPLIFYGEN3_API DatabaseS3DeliveryConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DatabaseS3DeliveryConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether to deliver database logs to Amazon S3.</p>
   */
  inline DatabaseS3DeliveryStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DatabaseS3DeliveryStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DatabaseS3DeliveryConfigRequest& WithStatus(DatabaseS3DeliveryStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The percentage of database log lines to deliver to Amazon S3. When Status is
   * ENABLED, specify a value from 1 to 100. When Status is DISABLED, omit this or
   * specify 0. If you omit this, the stored rate is used, or 100 if no rate is
   * stored.</p>
   */
  inline int GetSamplingRate() const { return m_samplingRate; }
  inline bool SamplingRateHasBeenSet() const { return m_samplingRateHasBeenSet; }
  inline void SetSamplingRate(int value) {
    m_samplingRateHasBeenSet = true;
    m_samplingRate = value;
  }
  inline DatabaseS3DeliveryConfigRequest& WithSamplingRate(int value) {
    SetSamplingRate(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the S3 bucket to deliver the database logs
   * to. Required when Status is ENABLED, unless a bucket is already stored. If you
   * omit this, the stored bucket is used. If you specify a different bucket,
   * delivery moves to that bucket.</p>
   */
  inline const Aws::String& GetBucketArn() const { return m_bucketArn; }
  inline bool BucketArnHasBeenSet() const { return m_bucketArnHasBeenSet; }
  template <typename BucketArnT = Aws::String>
  void SetBucketArn(BucketArnT&& value) {
    m_bucketArnHasBeenSet = true;
    m_bucketArn = std::forward<BucketArnT>(value);
  }
  template <typename BucketArnT = Aws::String>
  DatabaseS3DeliveryConfigRequest& WithBucketArn(BucketArnT&& value) {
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
