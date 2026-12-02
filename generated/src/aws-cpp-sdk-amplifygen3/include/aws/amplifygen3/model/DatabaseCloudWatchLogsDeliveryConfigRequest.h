/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DatabaseCloudWatchLogsDeliveryStatus.h>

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
 * <p>The Amazon CloudWatch Logs delivery settings to apply to database logs.
 * Amplify delivers the logs to a log group that it creates in your account, named
 * /aws/amplifygen3/app-name/environment-name/database-logs.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DatabaseCloudWatchLogsDeliveryConfigRequest">AWS
 * API Reference</a></p>
 */
class DatabaseCloudWatchLogsDeliveryConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API DatabaseCloudWatchLogsDeliveryConfigRequest() = default;
  AWS_AMPLIFYGEN3_API DatabaseCloudWatchLogsDeliveryConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DatabaseCloudWatchLogsDeliveryConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether to deliver database logs to CloudWatch Logs.</p>
   */
  inline DatabaseCloudWatchLogsDeliveryStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DatabaseCloudWatchLogsDeliveryStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DatabaseCloudWatchLogsDeliveryConfigRequest& WithStatus(DatabaseCloudWatchLogsDeliveryStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The percentage of database log lines to deliver to CloudWatch Logs. When
   * Status is ENABLED, specify a value from 1 to 100. When Status is DISABLED, omit
   * this or specify 0. If you omit this, the stored rate is used, or 100 if no rate
   * is stored.</p>
   */
  inline int GetSamplingRate() const { return m_samplingRate; }
  inline bool SamplingRateHasBeenSet() const { return m_samplingRateHasBeenSet; }
  inline void SetSamplingRate(int value) {
    m_samplingRateHasBeenSet = true;
    m_samplingRate = value;
  }
  inline DatabaseCloudWatchLogsDeliveryConfigRequest& WithSamplingRate(int value) {
    SetSamplingRate(value);
    return *this;
  }
  ///@}
 private:
  DatabaseCloudWatchLogsDeliveryStatus m_status{DatabaseCloudWatchLogsDeliveryStatus::NOT_SET};

  int m_samplingRate{0};
  bool m_statusHasBeenSet = false;
  bool m_samplingRateHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
