/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/OrganizationTarget.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

OrganizationTarget::OrganizationTarget(JsonView jsonValue) { *this = jsonValue; }

OrganizationTarget& OrganizationTarget::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ManagementAccountId")) {
    m_managementAccountId = jsonValue.GetString("ManagementAccountId");
    m_managementAccountIdHasBeenSet = true;
  }
  return *this;
}

JsonValue OrganizationTarget::Jsonize() const {
  JsonValue payload;

  if (m_managementAccountIdHasBeenSet) {
    payload.WithString("ManagementAccountId", m_managementAccountId);
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
