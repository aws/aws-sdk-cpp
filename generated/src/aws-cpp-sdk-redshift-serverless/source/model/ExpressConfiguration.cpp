/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/redshift-serverless/model/ExpressConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {

ExpressConfiguration::ExpressConfiguration(JsonView jsonValue) { *this = jsonValue; }

ExpressConfiguration& ExpressConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("workgroupArn")) {
    m_workgroupArn = jsonValue.GetString("workgroupArn");
    m_workgroupArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("workgroupName")) {
    m_workgroupName = jsonValue.GetString("workgroupName");
    m_workgroupNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("configParameters")) {
    Aws::Utils::Array<JsonView> configParametersJsonList = jsonValue.GetArray("configParameters");
    for (unsigned configParametersIndex = 0; configParametersIndex < configParametersJsonList.GetLength(); ++configParametersIndex) {
      m_configParameters.push_back(configParametersJsonList[configParametersIndex].AsObject());
    }
    m_configParametersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("maxCapacity")) {
    m_maxCapacity = jsonValue.GetInteger("maxCapacity");
    m_maxCapacityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("endpoint")) {
    m_endpoint = jsonValue.GetObject("endpoint");
    m_endpointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dbName")) {
    m_dbName = jsonValue.GetString("dbName");
    m_dbNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("loggingConfiguration")) {
    m_loggingConfiguration = jsonValue.GetObject("loggingConfiguration");
    m_loggingConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue ExpressConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_workgroupArnHasBeenSet) {
    payload.WithString("workgroupArn", m_workgroupArn);
  }

  if (m_workgroupNameHasBeenSet) {
    payload.WithString("workgroupName", m_workgroupName);
  }

  if (m_configParametersHasBeenSet) {
    Aws::Utils::Array<JsonValue> configParametersJsonList(m_configParameters.size());
    for (unsigned configParametersIndex = 0; configParametersIndex < configParametersJsonList.GetLength(); ++configParametersIndex) {
      configParametersJsonList[configParametersIndex].AsObject(m_configParameters[configParametersIndex].Jsonize());
    }
    payload.WithArray("configParameters", std::move(configParametersJsonList));
  }

  if (m_maxCapacityHasBeenSet) {
    payload.WithInteger("maxCapacity", m_maxCapacity);
  }

  if (m_endpointHasBeenSet) {
    payload.WithObject("endpoint", m_endpoint.Jsonize());
  }

  if (m_dbNameHasBeenSet) {
    payload.WithString("dbName", m_dbName);
  }

  if (m_loggingConfigurationHasBeenSet) {
    payload.WithObject("loggingConfiguration", m_loggingConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
