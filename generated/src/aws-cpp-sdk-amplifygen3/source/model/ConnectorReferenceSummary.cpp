/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ConnectorReferenceSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

ConnectorReferenceSummary::ConnectorReferenceSummary(JsonView jsonValue) { *this = jsonValue; }

ConnectorReferenceSummary& ConnectorReferenceSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EnvironmentName")) {
    m_environmentName = jsonValue.GetString("EnvironmentName");
    m_environmentNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentArn")) {
    m_environmentArn = jsonValue.GetString("EnvironmentArn");
    m_environmentArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AppName")) {
    m_appName = jsonValue.GetString("AppName");
    m_appNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AppArn")) {
    m_appArn = jsonValue.GetString("AppArn");
    m_appArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ConnectionTypes")) {
    Aws::Utils::Array<JsonView> connectionTypesJsonList = jsonValue.GetArray("ConnectionTypes");
    for (unsigned connectionTypesIndex = 0; connectionTypesIndex < connectionTypesJsonList.GetLength(); ++connectionTypesIndex) {
      m_connectionTypes.push_back(ConnectionTypeMapper::GetConnectionTypeForName(connectionTypesJsonList[connectionTypesIndex].AsString()));
    }
    m_connectionTypesHasBeenSet = true;
  }
  return *this;
}

JsonValue ConnectorReferenceSummary::Jsonize() const {
  JsonValue payload;

  if (m_environmentNameHasBeenSet) {
    payload.WithString("EnvironmentName", m_environmentName);
  }

  if (m_environmentArnHasBeenSet) {
    payload.WithString("EnvironmentArn", m_environmentArn);
  }

  if (m_appNameHasBeenSet) {
    payload.WithString("AppName", m_appName);
  }

  if (m_appArnHasBeenSet) {
    payload.WithString("AppArn", m_appArn);
  }

  if (m_connectionTypesHasBeenSet) {
    Aws::Utils::Array<JsonValue> connectionTypesJsonList(m_connectionTypes.size());
    for (unsigned connectionTypesIndex = 0; connectionTypesIndex < connectionTypesJsonList.GetLength(); ++connectionTypesIndex) {
      connectionTypesJsonList[connectionTypesIndex].AsString(
          ConnectionTypeMapper::GetNameForConnectionType(m_connectionTypes[connectionTypesIndex]));
    }
    payload.WithArray("ConnectionTypes", std::move(connectionTypesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
