/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/sesv2/model/GetHealthResult.h>

#include <utility>

using namespace Aws::SESV2::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetHealthResult::GetHealthResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetHealthResult& GetHealthResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("Score")) {
    m_score = jsonValue.GetInteger("Score");
    m_scoreHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = HealthStatusMapper::GetHealthStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastUpdatedTimestamp")) {
    m_lastUpdatedTimestamp = jsonValue.GetDouble("LastUpdatedTimestamp");
    m_lastUpdatedTimestampHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Vitals")) {
    Aws::Utils::Array<JsonView> vitalsJsonList = jsonValue.GetArray("Vitals");
    for (unsigned vitalsIndex = 0; vitalsIndex < vitalsJsonList.GetLength(); ++vitalsIndex) {
      m_vitals.push_back(vitalsJsonList[vitalsIndex].AsObject());
    }
    m_vitalsHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
