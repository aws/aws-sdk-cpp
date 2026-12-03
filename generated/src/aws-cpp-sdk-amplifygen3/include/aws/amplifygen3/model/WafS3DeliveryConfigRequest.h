/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/WafLogScope.h>
#include <aws/amplifygen3/model/WafS3DeliveryStatus.h>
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
 * <p>The Amazon S3 delivery settings to apply for AWS WAF logs.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/WafS3DeliveryConfigRequest">AWS
 * API Reference</a></p>
 */
class WafS3DeliveryConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API WafS3DeliveryConfigRequest() = default;
  AWS_AMPLIFYGEN3_API WafS3DeliveryConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API WafS3DeliveryConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The status of the resource.</p>
   */
  inline WafS3DeliveryStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(WafS3DeliveryStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline WafS3DeliveryConfigRequest& WithStatus(WafS3DeliveryStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The percentage of requests to log.</p>
   */
  inline int GetSamplingRate() const { return m_samplingRate; }
  inline bool SamplingRateHasBeenSet() const { return m_samplingRateHasBeenSet; }
  inline void SetSamplingRate(int value) {
    m_samplingRateHasBeenSet = true;
    m_samplingRate = value;
  }
  inline WafS3DeliveryConfigRequest& WithSamplingRate(int value) {
    SetSamplingRate(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope that the setting applies to.</p>
   */
  inline WafLogScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(WafLogScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline WafS3DeliveryConfigRequest& WithScope(WafLogScope value) {
    SetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the Amazon S3 bucket. If you specify a
   * different bucket while S3 delivery is enabled, delivery moves to that bucket.
   * Logs written during the move may be lost.</p>
   */
  inline const Aws::String& GetBucketArn() const { return m_bucketArn; }
  inline bool BucketArnHasBeenSet() const { return m_bucketArnHasBeenSet; }
  template <typename BucketArnT = Aws::String>
  void SetBucketArn(BucketArnT&& value) {
    m_bucketArnHasBeenSet = true;
    m_bucketArn = std::forward<BucketArnT>(value);
  }
  template <typename BucketArnT = Aws::String>
  WafS3DeliveryConfigRequest& WithBucketArn(BucketArnT&& value) {
    SetBucketArn(std::forward<BucketArnT>(value));
    return *this;
  }
  ///@}
 private:
  WafS3DeliveryStatus m_status{WafS3DeliveryStatus::NOT_SET};

  int m_samplingRate{0};

  WafLogScope m_scope{WafLogScope::NOT_SET};

  Aws::String m_bucketArn;
  bool m_statusHasBeenSet = false;
  bool m_samplingRateHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_bucketArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
