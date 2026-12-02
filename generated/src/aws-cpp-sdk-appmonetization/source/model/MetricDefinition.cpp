/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/MetricDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

MetricDefinition::MetricDefinition(JsonView jsonValue) { *this = jsonValue; }

MetricDefinition& MetricDefinition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("filters")) {
    Aws::Utils::Array<JsonView> filtersJsonList = jsonValue.GetArray("filters");
    for (unsigned filtersIndex = 0; filtersIndex < filtersJsonList.GetLength(); ++filtersIndex) {
      m_filters.push_back(filtersJsonList[filtersIndex].AsObject());
    }
    m_filtersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("function")) {
    m_function = AggregationFunctionMapper::GetAggregationFunctionForName(jsonValue.GetString("function"));
    m_functionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("functionField")) {
    m_functionField = jsonValue.GetString("functionField");
    m_functionFieldHasBeenSet = true;
  }
  if (jsonValue.ValueExists("groupBy")) {
    Aws::Utils::Array<JsonView> groupByJsonList = jsonValue.GetArray("groupBy");
    for (unsigned groupByIndex = 0; groupByIndex < groupByJsonList.GetLength(); ++groupByIndex) {
      m_groupBy.push_back(groupByJsonList[groupByIndex].AsString());
    }
    m_groupByHasBeenSet = true;
  }
  if (jsonValue.ValueExists("period")) {
    m_period = PeriodTypeMapper::GetPeriodTypeForName(jsonValue.GetString("period"));
    m_periodHasBeenSet = true;
  }
  return *this;
}

JsonValue MetricDefinition::Jsonize() const {
  JsonValue payload;

  if (m_filtersHasBeenSet) {
    Aws::Utils::Array<JsonValue> filtersJsonList(m_filters.size());
    for (unsigned filtersIndex = 0; filtersIndex < filtersJsonList.GetLength(); ++filtersIndex) {
      filtersJsonList[filtersIndex].AsObject(m_filters[filtersIndex].Jsonize());
    }
    payload.WithArray("filters", std::move(filtersJsonList));
  }

  if (m_functionHasBeenSet) {
    payload.WithString("function", AggregationFunctionMapper::GetNameForAggregationFunction(m_function));
  }

  if (m_functionFieldHasBeenSet) {
    payload.WithString("functionField", m_functionField);
  }

  if (m_groupByHasBeenSet) {
    Aws::Utils::Array<JsonValue> groupByJsonList(m_groupBy.size());
    for (unsigned groupByIndex = 0; groupByIndex < groupByJsonList.GetLength(); ++groupByIndex) {
      groupByJsonList[groupByIndex].AsString(m_groupBy[groupByIndex]);
    }
    payload.WithArray("groupBy", std::move(groupByJsonList));
  }

  if (m_periodHasBeenSet) {
    payload.WithString("period", PeriodTypeMapper::GetNameForPeriodType(m_period));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
