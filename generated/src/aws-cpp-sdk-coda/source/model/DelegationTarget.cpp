/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/DelegationTarget.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

DelegationTarget::DelegationTarget(JsonView jsonValue) { *this = jsonValue; }

DelegationTarget& DelegationTarget::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Account")) {
    m_account = jsonValue.GetString("Account");
    m_accountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Organization")) {
    m_organization = jsonValue.GetObject("Organization");
    m_organizationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OrganizationalUnits")) {
    m_organizationalUnits = jsonValue.GetObject("OrganizationalUnits");
    m_organizationalUnitsHasBeenSet = true;
  }
  return *this;
}

JsonValue DelegationTarget::Jsonize() const {
  JsonValue payload;

  if (m_accountHasBeenSet) {
    payload.WithString("Account", m_account);
  }

  if (m_organizationHasBeenSet) {
    payload.WithObject("Organization", m_organization.Jsonize());
  }

  if (m_organizationalUnitsHasBeenSet) {
    payload.WithObject("OrganizationalUnits", m_organizationalUnits.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
