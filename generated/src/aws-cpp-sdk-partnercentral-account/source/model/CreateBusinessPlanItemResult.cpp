/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/partnercentral-account/model/CreateBusinessPlanItemResult.h>

#include <utility>

using namespace Aws::PartnerCentralAccount::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

CreateBusinessPlanItemResult::CreateBusinessPlanItemResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

CreateBusinessPlanItemResult& CreateBusinessPlanItemResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("PlanId")) {
    m_planId = jsonValue.GetString("PlanId");
    m_planIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PlanArn")) {
    m_planArn = jsonValue.GetString("PlanArn");
    m_planArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PlanItemId")) {
    m_planItemId = jsonValue.GetString("PlanItemId");
    m_planItemIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Catalog")) {
    m_catalog = jsonValue.GetString("Catalog");
    m_catalogHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = BusinessPlanItemTypeMapper::GetBusinessPlanItemTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Owner")) {
    m_owner = jsonValue.GetString("Owner");
    m_ownerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = BusinessPlanItemStatusMapper::GetBusinessPlanItemStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CompletionStatus")) {
    m_completionStatus = CompletionStatusMapper::GetCompletionStatusForName(jsonValue.GetString("CompletionStatus"));
    m_completionStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Stage")) {
    m_stage = BusinessPlanItemStageMapper::GetBusinessPlanItemStageForName(jsonValue.GetString("Stage"));
    m_stageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DueAt")) {
    m_dueAt = jsonValue.GetString("DueAt");
    m_dueAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Location")) {
    m_location = BusinessPlanLocationMapper::GetBusinessPlanLocationForName(jsonValue.GetString("Location"));
    m_locationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ParentItemId")) {
    m_parentItemId = jsonValue.GetString("ParentItemId");
    m_parentItemIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ContributesToItemIds")) {
    Aws::Utils::Array<JsonView> contributesToItemIdsJsonList = jsonValue.GetArray("ContributesToItemIds");
    for (unsigned contributesToItemIdsIndex = 0; contributesToItemIdsIndex < contributesToItemIdsJsonList.GetLength();
         ++contributesToItemIdsIndex) {
      m_contributesToItemIds.push_back(contributesToItemIdsJsonList[contributesToItemIdsIndex].AsString());
    }
    m_contributesToItemIdsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Keywords")) {
    Aws::Utils::Array<JsonView> keywordsJsonList = jsonValue.GetArray("Keywords");
    for (unsigned keywordsIndex = 0; keywordsIndex < keywordsJsonList.GetLength(); ++keywordsIndex) {
      m_keywords.push_back(keywordsJsonList[keywordsIndex].AsString());
    }
    m_keywordsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Detail")) {
    m_detail = jsonValue.GetObject("Detail");
    m_detailHasBeenSet = true;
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
