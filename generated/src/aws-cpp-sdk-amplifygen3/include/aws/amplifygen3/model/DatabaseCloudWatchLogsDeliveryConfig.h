/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DatabaseCloudWatchLogsDeliveryStatus.h>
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
 * <p>The Amazon CloudWatch Logs delivery settings for database logs. Amplify
 * delivers the logs to a log group that it creates in your account, named
 * /aws/amplifygen3/app-name/environment-name/database-logs.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DatabaseCloudWatchLogsDeliveryConfig">AWS
 * API Reference</a></p>
 */
class DatabaseCloudWatchLogsDeliveryConfig {
 public:
  AWS_AMPLIFYGEN3_API DatabaseCloudWatchLogsDeliveryConfig() = default;
  AWS_AMPLIFYGEN3_API DatabaseCloudWatchLogsDeliveryConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DatabaseCloudWatchLogsDeliveryConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether database logs are delivered to CloudWatch Logs.</p>
   */
  inline DatabaseCloudWatchLogsDeliveryStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DatabaseCloudWatchLogsDeliveryStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DatabaseCloudWatchLogsDeliveryConfig& WithStatus(DatabaseCloudWatchLogsDeliveryStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The percentage of database log lines that are delivered to CloudWatch Logs,
   * from 0 to 100. Absent when no rate is stored, in which case 100% of the lines
   * are delivered.</p>
   */
  inline int GetSamplingRate() const { return m_samplingRate; }
  inline bool SamplingRateHasBeenSet() const { return m_samplingRateHasBeenSet; }
  inline void SetSamplingRate(int value) {
    m_samplingRateHasBeenSet = true;
    m_samplingRate = value;
  }
  inline DatabaseCloudWatchLogsDeliveryConfig& WithSamplingRate(int value) {
    SetSamplingRate(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the Amazon CloudWatch Logs log group that
   * receives the database logs. Present while delivery is ENABLED.</p>
   */
  inline const Aws::String& GetLogGroupArn() const { return m_logGroupArn; }
  inline bool LogGroupArnHasBeenSet() const { return m_logGroupArnHasBeenSet; }
  template <typename LogGroupArnT = Aws::String>
  void SetLogGroupArn(LogGroupArnT&& value) {
    m_logGroupArnHasBeenSet = true;
    m_logGroupArn = std::forward<LogGroupArnT>(value);
  }
  template <typename LogGroupArnT = Aws::String>
  DatabaseCloudWatchLogsDeliveryConfig& WithLogGroupArn(LogGroupArnT&& value) {
    SetLogGroupArn(std::forward<LogGroupArnT>(value));
    return *this;
  }
  ///@}
 private:
  DatabaseCloudWatchLogsDeliveryStatus m_status{DatabaseCloudWatchLogsDeliveryStatus::NOT_SET};

  int m_samplingRate{0};

  Aws::String m_logGroupArn;
  bool m_statusHasBeenSet = false;
  bool m_samplingRateHasBeenSet = false;
  bool m_logGroupArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
