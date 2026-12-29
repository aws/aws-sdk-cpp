/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/RelatedEventSource.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

RelatedEventSource::RelatedEventSource(JsonView jsonValue) { *this = jsonValue; }

RelatedEventSource& RelatedEventSource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Alias")) {
    m_alias = jsonValue.GetString("Alias");
    m_aliasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ParentAlias")) {
    m_parentAlias = jsonValue.GetString("ParentAlias");
    m_parentAliasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Relationship")) {
    m_relationship = jsonValue.GetString("Relationship");
    m_relationshipHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RelationshipCardinality")) {
    m_relationshipCardinality =
        RelationshipCardinalityMapper::GetRelationshipCardinalityForName(jsonValue.GetString("RelationshipCardinality"));
    m_relationshipCardinalityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Conditions")) {
    Aws::Utils::Array<JsonView> conditionsJsonList = jsonValue.GetArray("Conditions");
    for (unsigned conditionsIndex = 0; conditionsIndex < conditionsJsonList.GetLength(); ++conditionsIndex) {
      m_conditions.push_back(conditionsJsonList[conditionsIndex].AsObject());
    }
    m_conditionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RelationshipCardinalityReduction")) {
    m_relationshipCardinalityReduction = jsonValue.GetObject("RelationshipCardinalityReduction");
    m_relationshipCardinalityReductionHasBeenSet = true;
  }
  return *this;
}

JsonValue RelatedEventSource::Jsonize() const {
  JsonValue payload;

  if (m_aliasHasBeenSet) {
    payload.WithString("Alias", m_alias);
  }

  if (m_parentAliasHasBeenSet) {
    payload.WithString("ParentAlias", m_parentAlias);
  }

  if (m_relationshipHasBeenSet) {
    payload.WithString("Relationship", m_relationship);
  }

  if (m_relationshipCardinalityHasBeenSet) {
    payload.WithString("RelationshipCardinality",
                       RelationshipCardinalityMapper::GetNameForRelationshipCardinality(m_relationshipCardinality));
  }

  if (m_conditionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> conditionsJsonList(m_conditions.size());
    for (unsigned conditionsIndex = 0; conditionsIndex < conditionsJsonList.GetLength(); ++conditionsIndex) {
      conditionsJsonList[conditionsIndex].AsObject(m_conditions[conditionsIndex].Jsonize());
    }
    payload.WithArray("Conditions", std::move(conditionsJsonList));
  }

  if (m_relationshipCardinalityReductionHasBeenSet) {
    payload.WithObject("RelationshipCardinalityReduction", m_relationshipCardinalityReduction.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
