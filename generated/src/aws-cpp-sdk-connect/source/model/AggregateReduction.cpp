/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AggregateReduction.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AggregateReduction::AggregateReduction(JsonView jsonValue) { *this = jsonValue; }

AggregateReduction& AggregateReduction::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Aggregates")) {
    Aws::Utils::Array<JsonView> aggregatesJsonList = jsonValue.GetArray("Aggregates");
    for (unsigned aggregatesIndex = 0; aggregatesIndex < aggregatesJsonList.GetLength(); ++aggregatesIndex) {
      m_aggregates.push_back(aggregatesJsonList[aggregatesIndex].AsObject());
    }
    m_aggregatesHasBeenSet = true;
  }
  return *this;
}

JsonValue AggregateReduction::Jsonize() const {
  JsonValue payload;

  if (m_aggregatesHasBeenSet) {
    Aws::Utils::Array<JsonValue> aggregatesJsonList(m_aggregates.size());
    for (unsigned aggregatesIndex = 0; aggregatesIndex < aggregatesJsonList.GetLength(); ++aggregatesIndex) {
      aggregatesJsonList[aggregatesIndex].AsObject(m_aggregates[aggregatesIndex].Jsonize());
    }
    payload.WithArray("Aggregates", std::move(aggregatesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
