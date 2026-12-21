/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/securityhub/model/UpdateProviderTenantResult.h>

#include <utility>

using namespace Aws::SecurityHub::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

UpdateProviderTenantResult::UpdateProviderTenantResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

UpdateProviderTenantResult& UpdateProviderTenantResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("TenantId")) {
    m_tenantId = jsonValue.GetString("TenantId");
    m_tenantIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TenantArn")) {
    m_tenantArn = jsonValue.GetString("TenantArn");
    m_tenantArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProductId")) {
    m_productId = jsonValue.GetString("ProductId");
    m_productIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TenantData")) {
    Aws::Utils::Array<JsonView> tenantDataJsonList = jsonValue.GetArray("TenantData");
    for (unsigned tenantDataIndex = 0; tenantDataIndex < tenantDataJsonList.GetLength(); ++tenantDataIndex) {
      m_tenantData.push_back(tenantDataJsonList[tenantDataIndex].AsObject());
    }
    m_tenantDataHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EncryptionKeyType")) {
    m_encryptionKeyType = EncryptionKeyTypeMapper::GetEncryptionKeyTypeForName(jsonValue.GetString("EncryptionKeyType"));
    m_encryptionKeyTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KmsEncryptionKeyArn")) {
    m_kmsEncryptionKeyArn = jsonValue.GetString("KmsEncryptionKeyArn");
    m_kmsEncryptionKeyArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TenantStatus")) {
    m_tenantStatus = TenantStatusMapper::GetTenantStatusForName(jsonValue.GetString("TenantStatus"));
    m_tenantStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TenantStatusReason")) {
    m_tenantStatusReason = jsonValue.GetString("TenantStatusReason");
    m_tenantStatusReasonHasBeenSet = true;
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
