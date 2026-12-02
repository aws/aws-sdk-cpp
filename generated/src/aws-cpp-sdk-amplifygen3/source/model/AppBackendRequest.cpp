/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AppBackendRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AppBackendRequest::AppBackendRequest(JsonView jsonValue) { *this = jsonValue; }

AppBackendRequest& AppBackendRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MigrationsDirectory")) {
    m_migrationsDirectory = jsonValue.GetString("MigrationsDirectory");
    m_migrationsDirectoryHasBeenSet = true;
  }
  return *this;
}

JsonValue AppBackendRequest::Jsonize() const {
  JsonValue payload;

  if (m_migrationsDirectoryHasBeenSet) {
    payload.WithString("MigrationsDirectory", m_migrationsDirectory);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
