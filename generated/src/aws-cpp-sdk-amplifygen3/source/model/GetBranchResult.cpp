/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GetBranchResult.h>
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

GetBranchResult::GetBranchResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetBranchResult& GetBranchResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("AppName")) {
    m_appName = jsonValue.GetString("AppName");
    m_appNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentName")) {
    m_environmentName = jsonValue.GetString("EnvironmentName");
    m_environmentNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BranchName")) {
    m_branchName = jsonValue.GetString("BranchName");
    m_branchNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BranchArn")) {
    m_branchArn = jsonValue.GetString("BranchArn");
    m_branchArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GitBranchName")) {
    m_gitBranchName = jsonValue.GetString("GitBranchName");
    m_gitBranchNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Backend")) {
    m_backend = jsonValue.GetObject("Backend");
    m_backendHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceBranch")) {
    m_sourceBranch = jsonValue.GetObject("SourceBranch");
    m_sourceBranchHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
