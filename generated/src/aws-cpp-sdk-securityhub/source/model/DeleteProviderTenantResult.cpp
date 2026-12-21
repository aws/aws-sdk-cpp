/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/securityhub/model/DeleteProviderTenantResult.h>

#include <utility>

using namespace Aws::SecurityHub::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

DeleteProviderTenantResult::DeleteProviderTenantResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

DeleteProviderTenantResult& DeleteProviderTenantResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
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
  if (jsonValue.ValueExists("TenantStatus")) {
    m_tenantStatus = TenantStatusMapper::GetTenantStatusForName(jsonValue.GetString("TenantStatus"));
    m_tenantStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TenantStatusReason")) {
    m_tenantStatusReason = jsonValue.GetString("TenantStatusReason");
    m_tenantStatusReasonHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
