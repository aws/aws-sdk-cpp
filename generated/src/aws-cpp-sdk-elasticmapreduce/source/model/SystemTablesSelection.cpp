/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/elasticmapreduce/model/SystemTablesSelection.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace EMR {
namespace Model {

SystemTablesSelection::SystemTablesSelection(JsonView jsonValue) { *this = jsonValue; }

SystemTablesSelection& SystemTablesSelection::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Mode")) {
    m_mode = SystemTablesModeMapper::GetSystemTablesModeForName(jsonValue.GetString("Mode"));
    m_modeHasBeenSet = true;
  }
  return *this;
}

JsonValue SystemTablesSelection::Jsonize() const {
  JsonValue payload;

  if (m_modeHasBeenSet) {
    payload.WithString("Mode", SystemTablesModeMapper::GetNameForSystemTablesMode(m_mode));
  }

  return payload;
}

}  // namespace Model
}  // namespace EMR
}  // namespace Aws
