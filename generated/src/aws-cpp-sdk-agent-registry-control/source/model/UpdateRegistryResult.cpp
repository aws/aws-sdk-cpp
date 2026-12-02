/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-registry-control/model/UpdateRegistryResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AgentRegistryControl::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

UpdateRegistryResult::UpdateRegistryResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

UpdateRegistryResult& UpdateRegistryResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("registryId")) {
    m_registryId = jsonValue.GetString("registryId");
    m_registryIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("registryArn")) {
    m_registryArn = jsonValue.GetString("registryArn");
    m_registryArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("discoveryConfiguration")) {
    m_discoveryConfiguration = jsonValue.GetObject("discoveryConfiguration");
    m_discoveryConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("encryptionConfiguration")) {
    m_encryptionConfiguration = jsonValue.GetObject("encryptionConfiguration");
    m_encryptionConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("approvalConfiguration")) {
    m_approvalConfiguration = jsonValue.GetObject("approvalConfiguration");
    m_approvalConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("customMetadataSchemaConfiguration")) {
    m_customMetadataSchemaConfiguration = jsonValue.GetObject("customMetadataSchemaConfiguration");
    m_customMetadataSchemaConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = RegistryStatusMapper::GetRegistryStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("statusReason")) {
    m_statusReason = jsonValue.GetString("statusReason");
    m_statusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("autoDetection")) {
    m_autoDetection = jsonValue.GetObject("autoDetection");
    m_autoDetectionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("recordVisibilityConfigurationState")) {
    m_recordVisibilityConfigurationState = jsonValue.GetObject("recordVisibilityConfigurationState");
    m_recordVisibilityConfigurationStateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetString("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetString("updatedAt");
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
