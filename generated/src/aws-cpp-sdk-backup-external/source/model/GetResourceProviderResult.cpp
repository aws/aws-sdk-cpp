/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/GetResourceProviderResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetResourceProviderResult::GetResourceProviderResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetResourceProviderResult& GetResourceProviderResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("AgentComplianceStatus")) {
    m_agentComplianceStatus = ResourceProviderAgentComplianceStatusMapper::GetResourceProviderAgentComplianceStatusForName(
        jsonValue.GetString("AgentComplianceStatus"));
    m_agentComplianceStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentUpgradeStatus")) {
    m_agentUpgradeStatus =
        ResourceProviderAgentUpgradeStatusMapper::GetResourceProviderAgentUpgradeStatusForName(jsonValue.GetString("AgentUpgradeStatus"));
    m_agentUpgradeStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentUpgradeStatusMessage")) {
    m_agentUpgradeStatusMessage = jsonValue.GetString("AgentUpgradeStatusMessage");
    m_agentUpgradeStatusMessageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentVersionCurrent")) {
    m_agentVersionCurrent = jsonValue.GetString("AgentVersionCurrent");
    m_agentVersionCurrentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentVersionLatest")) {
    m_agentVersionLatest = jsonValue.GetString("AgentVersionLatest");
    m_agentVersionLatestHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ApplianceArn")) {
    m_applianceArn = jsonValue.GetString("ApplianceArn");
    m_applianceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Arn")) {
    m_arn = jsonValue.GetString("Arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastSyncStartedAt")) {
    m_lastSyncStartedAt = jsonValue.GetDouble("LastSyncStartedAt");
    m_lastSyncStartedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastSyncCompletedAt")) {
    m_lastSyncCompletedAt = jsonValue.GetDouble("LastSyncCompletedAt");
    m_lastSyncCompletedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderConfiguration")) {
    m_providerConfiguration = jsonValue.GetObject("ProviderConfiguration");
    m_providerConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderMetadata")) {
    m_providerMetadata = jsonValue.GetObject("ProviderMetadata");
    m_providerMetadataHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderType")) {
    m_providerType = ResourceProviderTypeMapper::GetResourceProviderTypeForName(jsonValue.GetString("ProviderType"));
    m_providerTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SecretConfigurationArn")) {
    m_secretConfigurationArn = jsonValue.GetString("SecretConfigurationArn");
    m_secretConfigurationArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = ResourceProviderStatusMapper::GetResourceProviderStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusMessage")) {
    m_statusMessage = jsonValue.GetString("StatusMessage");
    m_statusMessageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetConfiguration")) {
    m_targetConfiguration = jsonValue.GetObject("TargetConfiguration");
    m_targetConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetTagsOnCreate")) {
    Aws::Map<Aws::String, JsonView> targetTagsOnCreateJsonMap = jsonValue.GetObject("TargetTagsOnCreate").GetAllObjects();
    for (auto& targetTagsOnCreateItem : targetTagsOnCreateJsonMap) {
      m_targetTagsOnCreate[targetTagsOnCreateItem.first] = targetTagsOnCreateItem.second.AsString();
    }
    m_targetTagsOnCreateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetTagKeysToSync")) {
    Aws::Utils::Array<JsonView> targetTagKeysToSyncJsonList = jsonValue.GetArray("TargetTagKeysToSync");
    for (unsigned targetTagKeysToSyncIndex = 0; targetTagKeysToSyncIndex < targetTagKeysToSyncJsonList.GetLength();
         ++targetTagKeysToSyncIndex) {
      m_targetTagKeysToSync.push_back(targetTagKeysToSyncJsonList[targetTagKeysToSyncIndex].AsString());
    }
    m_targetTagKeysToSyncHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AutoDeleteNotFoundTargetsAfterDays")) {
    m_autoDeleteNotFoundTargetsAfterDays = jsonValue.GetInteger("AutoDeleteNotFoundTargetsAfterDays");
    m_autoDeleteNotFoundTargetsAfterDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
