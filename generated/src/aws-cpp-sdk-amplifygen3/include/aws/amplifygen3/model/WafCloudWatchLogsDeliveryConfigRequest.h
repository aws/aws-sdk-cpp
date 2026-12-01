/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/WafCloudWatchLogsDeliveryStatus.h>
#include <aws/amplifygen3/model/WafLogScope.h>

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
 * <p>The Amazon CloudWatch Logs delivery settings to apply for AWS WAF
 * logs.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/WafCloudWatchLogsDeliveryConfigRequest">AWS
 * API Reference</a></p>
 */
class WafCloudWatchLogsDeliveryConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API WafCloudWatchLogsDeliveryConfigRequest() = default;
  AWS_AMPLIFYGEN3_API WafCloudWatchLogsDeliveryConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API WafCloudWatchLogsDeliveryConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  inline WafCloudWatchLogsDeliveryConfigRequest& WithStatus(WafCloudWatchLogsDeliveryStatus value) {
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
  inline WafCloudWatchLogsDeliveryConfigRequest& WithSamplingRate(int value) {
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
  inline WafCloudWatchLogsDeliveryConfigRequest& WithScope(WafLogScope value) {
    SetScope(value);
    return *this;
  }
  ///@}
 private:
  WafCloudWatchLogsDeliveryStatus m_status{WafCloudWatchLogsDeliveryStatus::NOT_SET};

  int m_samplingRate{0};

  WafLogScope m_scope{WafLogScope::NOT_SET};
  bool m_statusHasBeenSet = false;
  bool m_samplingRateHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
