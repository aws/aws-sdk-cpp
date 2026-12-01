/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/emr-containers/model/VirtualCluster.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace EMRContainers {
namespace Model {

VirtualCluster::VirtualCluster(JsonView jsonValue) { *this = jsonValue; }

VirtualCluster& VirtualCluster::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("id")) {
    m_id = jsonValue.GetString("id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("arn")) {
    m_arn = jsonValue.GetString("arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("state")) {
    m_state = VirtualClusterStateMapper::GetVirtualClusterStateForName(jsonValue.GetString("state"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("containerProvider")) {
    m_containerProvider = jsonValue.GetObject("containerProvider");
    m_containerProviderHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetString("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tags")) {
    Aws::Map<Aws::String, JsonView> tagsJsonMap = jsonValue.GetObject("tags").GetAllObjects();
    for (auto& tagsItem : tagsJsonMap) {
      m_tags[tagsItem.first] = tagsItem.second.AsString();
    }
    m_tagsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("securityConfigurationId")) {
    m_securityConfigurationId = jsonValue.GetString("securityConfigurationId");
    m_securityConfigurationIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("sessionEnabled")) {
    m_sessionEnabled = jsonValue.GetBool("sessionEnabled");
    m_sessionEnabledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("schedulerConfiguration")) {
    m_schedulerConfiguration = jsonValue.GetObject("schedulerConfiguration");
    m_schedulerConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("schedulerStatus")) {
    m_schedulerStatus = jsonValue.GetObject("schedulerStatus");
    m_schedulerStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("stateDetails")) {
    m_stateDetails = jsonValue.GetString("stateDetails");
    m_stateDetailsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("failureReason")) {
    m_failureReason = FailureReasonMapper::GetFailureReasonForName(jsonValue.GetString("failureReason"));
    m_failureReasonHasBeenSet = true;
  }
  return *this;
}

JsonValue VirtualCluster::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("id", m_id);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_arnHasBeenSet) {
    payload.WithString("arn", m_arn);
  }

  if (m_stateHasBeenSet) {
    payload.WithString("state", VirtualClusterStateMapper::GetNameForVirtualClusterState(m_state));
  }

  if (m_containerProviderHasBeenSet) {
    payload.WithObject("containerProvider", m_containerProvider.Jsonize());
  }

  if (m_createdAtHasBeenSet) {
    payload.WithString("createdAt", m_createdAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("tags", std::move(tagsJsonMap));
  }

  if (m_securityConfigurationIdHasBeenSet) {
    payload.WithString("securityConfigurationId", m_securityConfigurationId);
  }

  if (m_sessionEnabledHasBeenSet) {
    payload.WithBool("sessionEnabled", m_sessionEnabled);
  }

  if (m_schedulerConfigurationHasBeenSet) {
    payload.WithObject("schedulerConfiguration", m_schedulerConfiguration.Jsonize());
  }

  if (m_schedulerStatusHasBeenSet) {
    payload.WithObject("schedulerStatus", m_schedulerStatus.Jsonize());
  }

  if (m_stateDetailsHasBeenSet) {
    payload.WithString("stateDetails", m_stateDetails);
  }

  if (m_failureReasonHasBeenSet) {
    payload.WithString("failureReason", FailureReasonMapper::GetNameForFailureReason(m_failureReason));
  }

  return payload;
}

}  // namespace Model
}  // namespace EMRContainers
}  // namespace Aws
