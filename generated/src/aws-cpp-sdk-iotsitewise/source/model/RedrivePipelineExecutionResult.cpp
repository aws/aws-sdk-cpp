/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iotsitewise/model/RedrivePipelineExecutionResult.h>

#include <utility>

using namespace Aws::IoTSiteWise::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

RedrivePipelineExecutionResult::RedrivePipelineExecutionResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

RedrivePipelineExecutionResult& RedrivePipelineExecutionResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("pipelineExecutionId")) {
    m_pipelineExecutionId = jsonValue.GetString("pipelineExecutionId");
    m_pipelineExecutionIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("computeNodeNames")) {
    Aws::Utils::Array<JsonView> computeNodeNamesJsonList = jsonValue.GetArray("computeNodeNames");
    for (unsigned computeNodeNamesIndex = 0; computeNodeNamesIndex < computeNodeNamesJsonList.GetLength(); ++computeNodeNamesIndex) {
      m_computeNodeNames.push_back(computeNodeNamesJsonList[computeNodeNamesIndex].AsString());
    }
    m_computeNodeNamesHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
