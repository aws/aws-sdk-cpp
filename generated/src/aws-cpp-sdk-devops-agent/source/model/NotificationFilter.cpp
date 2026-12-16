/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/devops-agent/model/NotificationFilter.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DevOpsAgent {
namespace Model {

NotificationFilter::NotificationFilter(JsonView jsonValue) { *this = jsonValue; }

NotificationFilter& NotificationFilter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("priorities")) {
    Aws::Utils::Array<JsonView> prioritiesJsonList = jsonValue.GetArray("priorities");
    for (unsigned prioritiesIndex = 0; prioritiesIndex < prioritiesJsonList.GetLength(); ++prioritiesIndex) {
      m_priorities.push_back(
          NotificationFilterPriorityMapper::GetNotificationFilterPriorityForName(prioritiesJsonList[prioritiesIndex].AsString()));
    }
    m_prioritiesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("sourceAssociationIds")) {
    Aws::Utils::Array<JsonView> sourceAssociationIdsJsonList = jsonValue.GetArray("sourceAssociationIds");
    for (unsigned sourceAssociationIdsIndex = 0; sourceAssociationIdsIndex < sourceAssociationIdsJsonList.GetLength();
         ++sourceAssociationIdsIndex) {
      m_sourceAssociationIds.push_back(sourceAssociationIdsJsonList[sourceAssociationIdsIndex].AsString());
    }
    m_sourceAssociationIdsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("excludedTriageOutcomes")) {
    Aws::Utils::Array<JsonView> excludedTriageOutcomesJsonList = jsonValue.GetArray("excludedTriageOutcomes");
    for (unsigned excludedTriageOutcomesIndex = 0; excludedTriageOutcomesIndex < excludedTriageOutcomesJsonList.GetLength();
         ++excludedTriageOutcomesIndex) {
      m_excludedTriageOutcomes.push_back(NotificationFilterTriageOutcomeMapper::GetNotificationFilterTriageOutcomeForName(
          excludedTriageOutcomesJsonList[excludedTriageOutcomesIndex].AsString()));
    }
    m_excludedTriageOutcomesHasBeenSet = true;
  }
  return *this;
}

JsonValue NotificationFilter::Jsonize() const {
  JsonValue payload;

  if (m_prioritiesHasBeenSet) {
    Aws::Utils::Array<JsonValue> prioritiesJsonList(m_priorities.size());
    for (unsigned prioritiesIndex = 0; prioritiesIndex < prioritiesJsonList.GetLength(); ++prioritiesIndex) {
      prioritiesJsonList[prioritiesIndex].AsString(
          NotificationFilterPriorityMapper::GetNameForNotificationFilterPriority(m_priorities[prioritiesIndex]));
    }
    payload.WithArray("priorities", std::move(prioritiesJsonList));
  }

  if (m_sourceAssociationIdsHasBeenSet) {
    Aws::Utils::Array<JsonValue> sourceAssociationIdsJsonList(m_sourceAssociationIds.size());
    for (unsigned sourceAssociationIdsIndex = 0; sourceAssociationIdsIndex < sourceAssociationIdsJsonList.GetLength();
         ++sourceAssociationIdsIndex) {
      sourceAssociationIdsJsonList[sourceAssociationIdsIndex].AsString(m_sourceAssociationIds[sourceAssociationIdsIndex]);
    }
    payload.WithArray("sourceAssociationIds", std::move(sourceAssociationIdsJsonList));
  }

  if (m_excludedTriageOutcomesHasBeenSet) {
    Aws::Utils::Array<JsonValue> excludedTriageOutcomesJsonList(m_excludedTriageOutcomes.size());
    for (unsigned excludedTriageOutcomesIndex = 0; excludedTriageOutcomesIndex < excludedTriageOutcomesJsonList.GetLength();
         ++excludedTriageOutcomesIndex) {
      excludedTriageOutcomesJsonList[excludedTriageOutcomesIndex].AsString(
          NotificationFilterTriageOutcomeMapper::GetNameForNotificationFilterTriageOutcome(
              m_excludedTriageOutcomes[excludedTriageOutcomesIndex]));
    }
    payload.WithArray("excludedTriageOutcomes", std::move(excludedTriageOutcomesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
