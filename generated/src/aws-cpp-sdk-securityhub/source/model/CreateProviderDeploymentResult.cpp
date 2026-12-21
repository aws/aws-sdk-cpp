/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/securityhub/model/CreateProviderDeploymentResult.h>

#include <utility>

using namespace Aws::SecurityHub::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

CreateProviderDeploymentResult::CreateProviderDeploymentResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

CreateProviderDeploymentResult& CreateProviderDeploymentResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("DeploymentId")) {
    m_deploymentId = jsonValue.GetString("DeploymentId");
    m_deploymentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentArn")) {
    m_deploymentArn = jsonValue.GetString("DeploymentArn");
    m_deploymentArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TenantId")) {
    m_tenantId = jsonValue.GetString("TenantId");
    m_tenantIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProductId")) {
    m_productId = jsonValue.GetString("ProductId");
    m_productIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CapabilityId")) {
    m_capabilityId = jsonValue.GetString("CapabilityId");
    m_capabilityIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CapabilityVersion")) {
    m_capabilityVersion = jsonValue.GetString("CapabilityVersion");
    m_capabilityVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentTargets")) {
    m_deploymentTargets = jsonValue.GetObject("DeploymentTargets");
    m_deploymentTargetsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetRegions")) {
    Aws::Utils::Array<JsonView> targetRegionsJsonList = jsonValue.GetArray("TargetRegions");
    for (unsigned targetRegionsIndex = 0; targetRegionsIndex < targetRegionsJsonList.GetLength(); ++targetRegionsIndex) {
      m_targetRegions.push_back(targetRegionsJsonList[targetRegionsIndex].AsString());
    }
    m_targetRegionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentParameters")) {
    Aws::Utils::Array<JsonView> deploymentParametersJsonList = jsonValue.GetArray("DeploymentParameters");
    for (unsigned deploymentParametersIndex = 0; deploymentParametersIndex < deploymentParametersJsonList.GetLength();
         ++deploymentParametersIndex) {
      m_deploymentParameters.push_back(deploymentParametersJsonList[deploymentParametersIndex].AsObject());
    }
    m_deploymentParametersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AutoDeploymentMode")) {
    m_autoDeploymentMode = AutoDeploymentModeMapper::GetAutoDeploymentModeForName(jsonValue.GetString("AutoDeploymentMode"));
    m_autoDeploymentModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InvokerRoleArn")) {
    m_invokerRoleArn = jsonValue.GetString("InvokerRoleArn");
    m_invokerRoleArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CrossAccountRoleArns")) {
    Aws::Utils::Array<JsonView> crossAccountRoleArnsJsonList = jsonValue.GetArray("CrossAccountRoleArns");
    for (unsigned crossAccountRoleArnsIndex = 0; crossAccountRoleArnsIndex < crossAccountRoleArnsJsonList.GetLength();
         ++crossAccountRoleArnsIndex) {
      m_crossAccountRoleArns.push_back(crossAccountRoleArnsJsonList[crossAccountRoleArnsIndex].AsString());
    }
    m_crossAccountRoleArnsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentStatus")) {
    m_deploymentStatus = DeploymentStatusMapper::GetDeploymentStatusForName(jsonValue.GetString("DeploymentStatus"));
    m_deploymentStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentStatusReason")) {
    m_deploymentStatusReason = jsonValue.GetString("DeploymentStatusReason");
    m_deploymentStatusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentResourceArn")) {
    m_deploymentResourceArn = jsonValue.GetString("DeploymentResourceArn");
    m_deploymentResourceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentRequestToken")) {
    m_deploymentRequestToken = jsonValue.GetString("DeploymentRequestToken");
    m_deploymentRequestTokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StartedAt")) {
    m_startedAt = jsonValue.GetString("StartedAt");
    m_startedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetString("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetString("UpdatedAt");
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
