/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentBackendSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentBackendSummary::EnvironmentBackendSummary(JsonView jsonValue) { *this = jsonValue; }

EnvironmentBackendSummary& EnvironmentBackendSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DatabaseLogConfig")) {
    m_databaseLogConfig = jsonValue.GetObject("DatabaseLogConfig");
    m_databaseLogConfigHasBeenSet = true;
  }
  return *this;
}

JsonValue EnvironmentBackendSummary::Jsonize() const {
  JsonValue payload;

  if (m_databaseLogConfigHasBeenSet) {
    payload.WithObject("DatabaseLogConfig", m_databaseLogConfig.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
