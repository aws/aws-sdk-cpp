/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/sagemaker/model/ListModelMonitorExecutionsResult.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListModelMonitorExecutionsResult::ListModelMonitorExecutionsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListModelMonitorExecutionsResult& ListModelMonitorExecutionsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("ModelMonitorExecutionSummaries")) {
    Aws::Utils::Array<JsonView> modelMonitorExecutionSummariesJsonList = jsonValue.GetArray("ModelMonitorExecutionSummaries");
    for (unsigned modelMonitorExecutionSummariesIndex = 0;
         modelMonitorExecutionSummariesIndex < modelMonitorExecutionSummariesJsonList.GetLength(); ++modelMonitorExecutionSummariesIndex) {
      m_modelMonitorExecutionSummaries.push_back(modelMonitorExecutionSummariesJsonList[modelMonitorExecutionSummariesIndex].AsObject());
    }
    m_modelMonitorExecutionSummariesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NextToken")) {
    m_nextToken = jsonValue.GetString("NextToken");
    m_nextTokenHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
