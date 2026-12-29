/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/RelationshipCardinalityReduction.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

RelationshipCardinalityReduction::RelationshipCardinalityReduction(JsonView jsonValue) { *this = jsonValue; }

RelationshipCardinalityReduction& RelationshipCardinalityReduction::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SingleEventSelection")) {
    m_singleEventSelection = jsonValue.GetObject("SingleEventSelection");
    m_singleEventSelectionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AggregateReduction")) {
    m_aggregateReduction = jsonValue.GetObject("AggregateReduction");
    m_aggregateReductionHasBeenSet = true;
  }
  return *this;
}

JsonValue RelationshipCardinalityReduction::Jsonize() const {
  JsonValue payload;

  if (m_singleEventSelectionHasBeenSet) {
    payload.WithObject("SingleEventSelection", m_singleEventSelection.Jsonize());
  }

  if (m_aggregateReductionHasBeenSet) {
    payload.WithObject("AggregateReduction", m_aggregateReduction.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
