/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-account/model/BusinessPlanHistoryAttributeChange.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

BusinessPlanHistoryAttributeChange::BusinessPlanHistoryAttributeChange(JsonView jsonValue) { *this = jsonValue; }

BusinessPlanHistoryAttributeChange& BusinessPlanHistoryAttributeChange::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AttributeName")) {
    m_attributeName = jsonValue.GetString("AttributeName");
    m_attributeNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OldValue")) {
    m_oldValue = jsonValue.GetObject("OldValue");
    m_oldValueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NewValue")) {
    m_newValue = jsonValue.GetObject("NewValue");
    m_newValueHasBeenSet = true;
  }
  return *this;
}

JsonValue BusinessPlanHistoryAttributeChange::Jsonize() const {
  JsonValue payload;

  if (m_attributeNameHasBeenSet) {
    payload.WithString("AttributeName", m_attributeName);
  }

  if (m_oldValueHasBeenSet) {
    if (!m_oldValue.View().IsNull()) {
      payload.WithObject("OldValue", JsonValue(m_oldValue.View()));
    }
  }

  if (m_newValueHasBeenSet) {
    if (!m_newValue.View().IsNull()) {
      payload.WithObject("NewValue", JsonValue(m_newValue.View()));
    }
  }

  return payload;
}

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
