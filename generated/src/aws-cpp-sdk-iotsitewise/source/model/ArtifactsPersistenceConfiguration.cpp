/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/iotsitewise/model/ArtifactsPersistenceConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace IoTSiteWise {
namespace Model {

ArtifactsPersistenceConfiguration::ArtifactsPersistenceConfiguration(JsonView jsonValue) { *this = jsonValue; }

ArtifactsPersistenceConfiguration& ArtifactsPersistenceConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("failedExecutionRetentionInHours")) {
    m_failedExecutionRetentionInHours = jsonValue.GetInteger("failedExecutionRetentionInHours");
    m_failedExecutionRetentionInHoursHasBeenSet = true;
  }
  return *this;
}

JsonValue ArtifactsPersistenceConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_failedExecutionRetentionInHoursHasBeenSet) {
    payload.WithInteger("failedExecutionRetentionInHours", m_failedExecutionRetentionInHours);
  }

  return payload;
}

}  // namespace Model
}  // namespace IoTSiteWise
}  // namespace Aws
