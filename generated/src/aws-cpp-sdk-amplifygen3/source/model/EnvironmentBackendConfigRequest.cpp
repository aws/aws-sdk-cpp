/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentBackendConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentBackendConfigRequest::EnvironmentBackendConfigRequest(JsonView jsonValue) { *this = jsonValue; }

EnvironmentBackendConfigRequest& EnvironmentBackendConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Auth")) {
    m_auth = jsonValue.GetString("Auth");
    m_authHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Database")) {
    m_database = jsonValue.GetObject("Database");
    m_databaseHasBeenSet = true;
  }
  return *this;
}

JsonValue EnvironmentBackendConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_authHasBeenSet) {
    payload.WithString("Auth", m_auth);
  }

  if (m_databaseHasBeenSet) {
    payload.WithObject("Database", m_database.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
