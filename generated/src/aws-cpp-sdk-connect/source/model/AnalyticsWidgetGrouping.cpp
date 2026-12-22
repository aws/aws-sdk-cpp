/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsWidgetGrouping.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsWidgetGrouping::AnalyticsWidgetGrouping(JsonView jsonValue) { *this = jsonValue; }

AnalyticsWidgetGrouping& AnalyticsWidgetGrouping::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Id")) {
    m_id = jsonValue.GetString("Id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DisplayProperties")) {
    m_displayProperties = jsonValue.GetString("DisplayProperties");
    m_displayPropertiesHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsWidgetGrouping::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("Id", m_id);
  }

  if (m_displayPropertiesHasBeenSet) {
    payload.WithString("DisplayProperties", m_displayProperties);
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
