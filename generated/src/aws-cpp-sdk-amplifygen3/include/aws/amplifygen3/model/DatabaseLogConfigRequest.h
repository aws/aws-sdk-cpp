/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DatabaseCloudWatchLogsDeliveryConfigRequest.h>
#include <aws/amplifygen3/model/DatabaseS3DeliveryConfigRequest.h>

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
 * <p>The delivery settings to apply to an environment's database logs. If you omit
 * a destination, its stored settings are unchanged. For an environment of an app
 * with a backend, delivery to CloudWatch Logs is enabled at 100% by default, and
 * delivery to Amazon S3 isn't set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DatabaseLogConfigRequest">AWS
 * API Reference</a></p>
 */
class DatabaseLogConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API DatabaseLogConfigRequest() = default;
  AWS_AMPLIFYGEN3_API DatabaseLogConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DatabaseLogConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon CloudWatch Logs delivery settings.</p>
   */
  inline const DatabaseCloudWatchLogsDeliveryConfigRequest& GetCloudWatchLogsConfig() const { return m_cloudWatchLogsConfig; }
  inline bool CloudWatchLogsConfigHasBeenSet() const { return m_cloudWatchLogsConfigHasBeenSet; }
  template <typename CloudWatchLogsConfigT = DatabaseCloudWatchLogsDeliveryConfigRequest>
  void SetCloudWatchLogsConfig(CloudWatchLogsConfigT&& value) {
    m_cloudWatchLogsConfigHasBeenSet = true;
    m_cloudWatchLogsConfig = std::forward<CloudWatchLogsConfigT>(value);
  }
  template <typename CloudWatchLogsConfigT = DatabaseCloudWatchLogsDeliveryConfigRequest>
  DatabaseLogConfigRequest& WithCloudWatchLogsConfig(CloudWatchLogsConfigT&& value) {
    SetCloudWatchLogsConfig(std::forward<CloudWatchLogsConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon S3 delivery settings.</p>
   */
  inline const DatabaseS3DeliveryConfigRequest& GetS3Config() const { return m_s3Config; }
  inline bool S3ConfigHasBeenSet() const { return m_s3ConfigHasBeenSet; }
  template <typename S3ConfigT = DatabaseS3DeliveryConfigRequest>
  void SetS3Config(S3ConfigT&& value) {
    m_s3ConfigHasBeenSet = true;
    m_s3Config = std::forward<S3ConfigT>(value);
  }
  template <typename S3ConfigT = DatabaseS3DeliveryConfigRequest>
  DatabaseLogConfigRequest& WithS3Config(S3ConfigT&& value) {
    SetS3Config(std::forward<S3ConfigT>(value));
    return *this;
  }
  ///@}
 private:
  DatabaseCloudWatchLogsDeliveryConfigRequest m_cloudWatchLogsConfig;

  DatabaseS3DeliveryConfigRequest m_s3Config;
  bool m_cloudWatchLogsConfigHasBeenSet = false;
  bool m_s3ConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
