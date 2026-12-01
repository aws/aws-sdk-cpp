/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/elasticmapreduce/model/SystemTable.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace EMR {
namespace Model {

SystemTable::SystemTable(JsonView jsonValue) { *this = jsonValue; }

SystemTable& SystemTable::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("TableType")) {
    m_tableType = SystemTableTypeMapper::GetSystemTableTypeForName(jsonValue.GetString("TableType"));
    m_tableTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = SystemTableStatusMapper::GetSystemTableStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusReason")) {
    m_statusReason = jsonValue.GetString("StatusReason");
    m_statusReasonHasBeenSet = true;
  }
  return *this;
}

JsonValue SystemTable::Jsonize() const {
  JsonValue payload;

  if (m_tableTypeHasBeenSet) {
    payload.WithString("TableType", SystemTableTypeMapper::GetNameForSystemTableType(m_tableType));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", SystemTableStatusMapper::GetNameForSystemTableStatus(m_status));
  }

  if (m_statusReasonHasBeenSet) {
    payload.WithString("StatusReason", m_statusReason);
  }

  return payload;
}

}  // namespace Model
}  // namespace EMR
}  // namespace Aws
