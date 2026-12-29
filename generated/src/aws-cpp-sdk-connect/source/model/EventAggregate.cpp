/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/EventAggregate.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

EventAggregate::EventAggregate(JsonView jsonValue) { *this = jsonValue; }

EventAggregate& EventAggregate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MetricName")) {
    m_metricName = jsonValue.GetString("MetricName");
    m_metricNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Alias")) {
    m_alias = jsonValue.GetString("Alias");
    m_aliasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Stat")) {
    m_stat = jsonValue.GetString("Stat");
    m_statHasBeenSet = true;
  }
  return *this;
}

JsonValue EventAggregate::Jsonize() const {
  JsonValue payload;

  if (m_metricNameHasBeenSet) {
    payload.WithString("MetricName", m_metricName);
  }

  if (m_aliasHasBeenSet) {
    payload.WithString("Alias", m_alias);
  }

  if (m_statHasBeenSet) {
    payload.WithString("Stat", m_stat);
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
