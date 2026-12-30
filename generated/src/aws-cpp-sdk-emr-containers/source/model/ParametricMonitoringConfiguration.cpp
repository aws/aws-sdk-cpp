/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/emr-containers/model/ParametricMonitoringConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace EMRContainers {
namespace Model {

ParametricMonitoringConfiguration::ParametricMonitoringConfiguration(JsonView jsonValue) { *this = jsonValue; }

ParametricMonitoringConfiguration& ParametricMonitoringConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("persistentAppUI")) {
    m_persistentAppUI = jsonValue.GetString("persistentAppUI");
    m_persistentAppUIHasBeenSet = true;
  }
  if (jsonValue.ValueExists("cloudWatchMonitoringConfiguration")) {
    m_cloudWatchMonitoringConfiguration = jsonValue.GetObject("cloudWatchMonitoringConfiguration");
    m_cloudWatchMonitoringConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("s3MonitoringConfiguration")) {
    m_s3MonitoringConfiguration = jsonValue.GetObject("s3MonitoringConfiguration");
    m_s3MonitoringConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("managedLogs")) {
    m_managedLogs = jsonValue.GetObject("managedLogs");
    m_managedLogsHasBeenSet = true;
  }
  return *this;
}

JsonValue ParametricMonitoringConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_persistentAppUIHasBeenSet) {
    payload.WithString("persistentAppUI", m_persistentAppUI);
  }

  if (m_cloudWatchMonitoringConfigurationHasBeenSet) {
    payload.WithObject("cloudWatchMonitoringConfiguration", m_cloudWatchMonitoringConfiguration.Jsonize());
  }

  if (m_s3MonitoringConfigurationHasBeenSet) {
    payload.WithObject("s3MonitoringConfiguration", m_s3MonitoringConfiguration.Jsonize());
  }

  if (m_managedLogsHasBeenSet) {
    payload.WithObject("managedLogs", m_managedLogs.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace EMRContainers
}  // namespace Aws
