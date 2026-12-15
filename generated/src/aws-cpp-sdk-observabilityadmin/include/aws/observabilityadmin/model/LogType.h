/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/observabilityadmin/ObservabilityAdmin_EXPORTS.h>

namespace Aws {
namespace ObservabilityAdmin {
namespace Model {
enum class LogType {
  NOT_SET,
  APPLICATION_LOGS,
  USAGE_LOGS,
  SECURITY_FINDING_LOGS,
  ACCESS_LOGS,
  CONNECTION_LOGS,
  S3_SERVER_ACCESS_LOGS,
  ALB_ACCESS_LOGS,
  ALB_CONNECTION_LOGS,
  ALB_HEALTH_CHECK_LOGS,
  FLOW_LOGS,
  ALERT_LOGS,
  TLS_LOGS,
  AWS_CONFIG_CONFIGURATION_ITEM_LOGS
};

namespace LogTypeMapper {
AWS_OBSERVABILITYADMIN_API LogType GetLogTypeForName(const Aws::String& name);

AWS_OBSERVABILITYADMIN_API Aws::String GetNameForLogType(LogType value);
}  // namespace LogTypeMapper
}  // namespace Model
}  // namespace ObservabilityAdmin
}  // namespace Aws
