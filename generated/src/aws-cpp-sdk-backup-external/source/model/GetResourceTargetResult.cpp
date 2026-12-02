/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/GetResourceTargetResult.h>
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

GetResourceTargetResult::GetResourceTargetResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetResourceTargetResult& GetResourceTargetResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("Arn")) {
    m_arn = jsonValue.GetString("Arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExternalIdentifier")) {
    m_externalIdentifier = jsonValue.GetString("ExternalIdentifier");
    m_externalIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExternalName")) {
    m_externalName = jsonValue.GetString("ExternalName");
    m_externalNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastSyncedAt")) {
    m_lastSyncedAt = jsonValue.GetDouble("LastSyncedAt");
    m_lastSyncedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderArn")) {
    m_providerArn = jsonValue.GetString("ProviderArn");
    m_providerArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderType")) {
    m_providerType = ResourceProviderTypeMapper::GetResourceProviderTypeForName(jsonValue.GetString("ProviderType"));
    m_providerTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = ResourceTargetStatusMapper::GetResourceTargetStatusForName(jsonValue.GetString("Status"));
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
  if (jsonValue.ValueExists("TargetConfigurationSource")) {
    m_targetConfigurationSource = ResourceTargetConfigurationSourceMapper::GetResourceTargetConfigurationSourceForName(
        jsonValue.GetString("TargetConfigurationSource"));
    m_targetConfigurationSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetMetadata")) {
    m_targetMetadata = jsonValue.GetObject("TargetMetadata");
    m_targetMetadataHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetType")) {
    m_targetType = ResourceTargetTypeMapper::GetResourceTargetTypeForName(jsonValue.GetString("TargetType"));
    m_targetTypeHasBeenSet = true;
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
