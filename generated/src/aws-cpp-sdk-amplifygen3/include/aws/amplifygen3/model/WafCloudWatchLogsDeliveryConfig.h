/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/WafCloudWatchLogsDeliveryStatus.h>
#include <aws/amplifygen3/model/WafLogScope.h>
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
 * <p>The Amazon CloudWatch Logs delivery settings for AWS WAF logs.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/WafCloudWatchLogsDeliveryConfig">AWS
 * API Reference</a></p>
 */
class WafCloudWatchLogsDeliveryConfig {
 public:
  AWS_AMPLIFYGEN3_API WafCloudWatchLogsDeliveryConfig() = default;
  AWS_AMPLIFYGEN3_API WafCloudWatchLogsDeliveryConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API WafCloudWatchLogsDeliveryConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The status of the resource.</p>
   */
  inline WafCloudWatchLogsDeliveryStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(WafCloudWatchLogsDeliveryStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline WafCloudWatchLogsDeliveryConfig& WithStatus(WafCloudWatchLogsDeliveryStatus value) {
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
  inline WafCloudWatchLogsDeliveryConfig& WithSamplingRate(int value) {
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
  inline WafCloudWatchLogsDeliveryConfig& WithScope(WafLogScope value) {
    SetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the Amazon CloudWatch Logs log group.</p>
   */
  inline const Aws::String& GetLogGroupArn() const { return m_logGroupArn; }
  inline bool LogGroupArnHasBeenSet() const { return m_logGroupArnHasBeenSet; }
  template <typename LogGroupArnT = Aws::String>
  void SetLogGroupArn(LogGroupArnT&& value) {
    m_logGroupArnHasBeenSet = true;
    m_logGroupArn = std::forward<LogGroupArnT>(value);
  }
  template <typename LogGroupArnT = Aws::String>
  WafCloudWatchLogsDeliveryConfig& WithLogGroupArn(LogGroupArnT&& value) {
    SetLogGroupArn(std::forward<LogGroupArnT>(value));
    return *this;
  }
  ///@}
 private:
  WafCloudWatchLogsDeliveryStatus m_status{WafCloudWatchLogsDeliveryStatus::NOT_SET};

  int m_samplingRate{0};

  WafLogScope m_scope{WafLogScope::NOT_SET};

  Aws::String m_logGroupArn;
  bool m_statusHasBeenSet = false;
  bool m_samplingRateHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_logGroupArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
