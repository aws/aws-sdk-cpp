/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-account/model/AssociationSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

AssociationSummary::AssociationSummary(JsonView jsonValue) { *this = jsonValue; }

AssociationSummary& AssociationSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Catalog")) {
    m_catalog = jsonValue.GetString("Catalog");
    m_catalogHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PlanId")) {
    m_planId = jsonValue.GetString("PlanId");
    m_planIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PlanItemId")) {
    m_planItemId = jsonValue.GetString("PlanItemId");
    m_planItemIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AssociationResourceArn")) {
    m_associationResourceArn = jsonValue.GetString("AssociationResourceArn");
    m_associationResourceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AssociatedAt")) {
    m_associatedAt = jsonValue.GetString("AssociatedAt");
    m_associatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue AssociationSummary::Jsonize() const {
  JsonValue payload;

  if (m_catalogHasBeenSet) {
    payload.WithString("Catalog", m_catalog);
  }

  if (m_planIdHasBeenSet) {
    payload.WithString("PlanId", m_planId);
  }

  if (m_planItemIdHasBeenSet) {
    payload.WithString("PlanItemId", m_planItemId);
  }

  if (m_associationResourceArnHasBeenSet) {
    payload.WithString("AssociationResourceArn", m_associationResourceArn);
  }

  if (m_associatedAtHasBeenSet) {
    payload.WithString("AssociatedAt", m_associatedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
