/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connectcampaignsv2/model/TaskChannelSubtypeParameters.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ConnectCampaignsV2 {
namespace Model {

TaskChannelSubtypeParameters::TaskChannelSubtypeParameters(JsonView jsonValue) { *this = jsonValue; }

TaskChannelSubtypeParameters& TaskChannelSubtypeParameters::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("taskName")) {
    m_taskName = jsonValue.GetString("taskName");
    m_taskNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("taskDescription")) {
    m_taskDescription = jsonValue.GetString("taskDescription");
    m_taskDescriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("contactFlowId")) {
    m_contactFlowId = jsonValue.GetString("contactFlowId");
    m_contactFlowIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("quickConnectId")) {
    m_quickConnectId = jsonValue.GetString("quickConnectId");
    m_quickConnectIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("taskTemplateId")) {
    m_taskTemplateId = jsonValue.GetString("taskTemplateId");
    m_taskTemplateIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("attributes")) {
    Aws::Map<Aws::String, JsonView> attributesJsonMap = jsonValue.GetObject("attributes").GetAllObjects();
    for (auto& attributesItem : attributesJsonMap) {
      m_attributes[attributesItem.first] = attributesItem.second.AsString();
    }
    m_attributesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("references")) {
    Aws::Map<Aws::String, JsonView> referencesJsonMap = jsonValue.GetObject("references").GetAllObjects();
    for (auto& referencesItem : referencesJsonMap) {
      m_references[referencesItem.first] = referencesItem.second.AsObject();
    }
    m_referencesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("scheduledTime")) {
    m_scheduledTime = jsonValue.GetString("scheduledTime");
    m_scheduledTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("previousContactId")) {
    m_previousContactId = jsonValue.GetString("previousContactId");
    m_previousContactIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("relatedContactId")) {
    m_relatedContactId = jsonValue.GetString("relatedContactId");
    m_relatedContactIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("segmentAttributes")) {
    Aws::Map<Aws::String, JsonView> segmentAttributesJsonMap = jsonValue.GetObject("segmentAttributes").GetAllObjects();
    for (auto& segmentAttributesItem : segmentAttributesJsonMap) {
      m_segmentAttributes[segmentAttributesItem.first] = segmentAttributesItem.second.AsObject();
    }
    m_segmentAttributesHasBeenSet = true;
  }
  return *this;
}

JsonValue TaskChannelSubtypeParameters::Jsonize() const {
  JsonValue payload;

  if (m_taskNameHasBeenSet) {
    payload.WithString("taskName", m_taskName);
  }

  if (m_taskDescriptionHasBeenSet) {
    payload.WithString("taskDescription", m_taskDescription);
  }

  if (m_contactFlowIdHasBeenSet) {
    payload.WithString("contactFlowId", m_contactFlowId);
  }

  if (m_quickConnectIdHasBeenSet) {
    payload.WithString("quickConnectId", m_quickConnectId);
  }

  if (m_taskTemplateIdHasBeenSet) {
    payload.WithString("taskTemplateId", m_taskTemplateId);
  }

  if (m_attributesHasBeenSet) {
    JsonValue attributesJsonMap;
    for (auto& attributesItem : m_attributes) {
      attributesJsonMap.WithString(attributesItem.first, attributesItem.second);
    }
    payload.WithObject("attributes", std::move(attributesJsonMap));
  }

  if (m_referencesHasBeenSet) {
    JsonValue referencesJsonMap;
    for (auto& referencesItem : m_references) {
      referencesJsonMap.WithObject(referencesItem.first, referencesItem.second.Jsonize());
    }
    payload.WithObject("references", std::move(referencesJsonMap));
  }

  if (m_scheduledTimeHasBeenSet) {
    payload.WithString("scheduledTime", m_scheduledTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_previousContactIdHasBeenSet) {
    payload.WithString("previousContactId", m_previousContactId);
  }

  if (m_relatedContactIdHasBeenSet) {
    payload.WithString("relatedContactId", m_relatedContactId);
  }

  if (m_segmentAttributesHasBeenSet) {
    JsonValue segmentAttributesJsonMap;
    for (auto& segmentAttributesItem : m_segmentAttributes) {
      segmentAttributesJsonMap.WithObject(segmentAttributesItem.first, segmentAttributesItem.second.Jsonize());
    }
    payload.WithObject("segmentAttributes", std::move(segmentAttributesJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace ConnectCampaignsV2
}  // namespace Aws
