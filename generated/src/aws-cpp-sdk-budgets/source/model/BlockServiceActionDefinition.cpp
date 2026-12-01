/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/BlockServiceActionDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {

BlockServiceActionDefinition::BlockServiceActionDefinition(JsonView jsonValue) { *this = jsonValue; }

BlockServiceActionDefinition& BlockServiceActionDefinition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Service")) {
    m_service = BlockedServiceMapper::GetBlockedServiceForName(jsonValue.GetString("Service"));
    m_serviceHasBeenSet = true;
  }
  return *this;
}

JsonValue BlockServiceActionDefinition::Jsonize() const {
  JsonValue payload;

  if (m_serviceHasBeenSet) {
    payload.WithString("Service", BlockedServiceMapper::GetNameForBlockedService(m_service));
  }

  return payload;
}

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
