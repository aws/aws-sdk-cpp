/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GetRestoreWindowResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetRestoreWindowResult::GetRestoreWindowResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetRestoreWindowResult& GetRestoreWindowResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("EarliestRestorableTime")) {
    m_earliestRestorableTime = jsonValue.GetDouble("EarliestRestorableTime");
    m_earliestRestorableTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LatestRestorableTime")) {
    m_latestRestorableTime = jsonValue.GetDouble("LatestRestorableTime");
    m_latestRestorableTimeHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
