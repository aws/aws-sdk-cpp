/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/sso-admin/model/DescribeInstanceResult.h>

#include <utility>

using namespace Aws::SSOAdmin::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

DescribeInstanceResult::DescribeInstanceResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

DescribeInstanceResult& DescribeInstanceResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("InstanceArn")) {
    m_instanceArn = jsonValue.GetString("InstanceArn");
    m_instanceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IdentityStoreId")) {
    m_identityStoreId = jsonValue.GetString("IdentityStoreId");
    m_identityStoreIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IdentityStoreArn")) {
    m_identityStoreArn = jsonValue.GetString("IdentityStoreArn");
    m_identityStoreArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OwnerAccountId")) {
    m_ownerAccountId = jsonValue.GetString("OwnerAccountId");
    m_ownerAccountIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedDate")) {
    m_createdDate = jsonValue.GetDouble("CreatedDate");
    m_createdDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = InstanceStatusMapper::GetInstanceStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusReason")) {
    m_statusReason = jsonValue.GetString("StatusReason");
    m_statusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PrimaryRegion")) {
    m_primaryRegion = jsonValue.GetString("PrimaryRegion");
    m_primaryRegionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Regions")) {
    Aws::Utils::Array<JsonView> regionsJsonList = jsonValue.GetArray("Regions");
    for (unsigned regionsIndex = 0; regionsIndex < regionsJsonList.GetLength(); ++regionsIndex) {
      m_regions.push_back(regionsJsonList[regionsIndex].AsObject());
    }
    m_regionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EncryptionConfigurationDetails")) {
    m_encryptionConfigurationDetails = jsonValue.GetObject("EncryptionConfigurationDetails");
    m_encryptionConfigurationDetailsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NetworkConfigurationDetails")) {
    m_networkConfigurationDetails = jsonValue.GetObject("NetworkConfigurationDetails");
    m_networkConfigurationDetailsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PermissionSetsEnabled")) {
    m_permissionSetsEnabled = jsonValue.GetBool("PermissionSetsEnabled");
    m_permissionSetsEnabledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DelegatedAdministrators")) {
    Aws::Utils::Array<JsonView> delegatedAdministratorsJsonList = jsonValue.GetArray("DelegatedAdministrators");
    for (unsigned delegatedAdministratorsIndex = 0; delegatedAdministratorsIndex < delegatedAdministratorsJsonList.GetLength();
         ++delegatedAdministratorsIndex) {
      m_delegatedAdministrators.push_back(delegatedAdministratorsJsonList[delegatedAdministratorsIndex].AsString());
    }
    m_delegatedAdministratorsHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
