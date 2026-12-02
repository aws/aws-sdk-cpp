/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/LifecycleManagement.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

LifecycleManagement::LifecycleManagement(JsonView jsonValue) { *this = jsonValue; }

LifecycleManagement& LifecycleManagement::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = LifecycleManagementStatusMapper::GetLifecycleManagementStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  return *this;
}

JsonValue LifecycleManagement::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", LifecycleManagementStatusMapper::GetNameForLifecycleManagementStatus(m_status));
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
