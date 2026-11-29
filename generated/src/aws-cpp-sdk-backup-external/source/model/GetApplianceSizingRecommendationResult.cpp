/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/GetApplianceSizingRecommendationResult.h>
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

GetApplianceSizingRecommendationResult::GetApplianceSizingRecommendationResult(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  *this = result;
}

GetApplianceSizingRecommendationResult& GetApplianceSizingRecommendationResult::operator=(
    const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("Projections")) {
    Aws::Utils::Array<JsonView> projectionsJsonList = jsonValue.GetArray("Projections");
    for (unsigned projectionsIndex = 0; projectionsIndex < projectionsJsonList.GetLength(); ++projectionsIndex) {
      m_projections.push_back(projectionsJsonList[projectionsIndex].AsObject());
    }
    m_projectionsHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
