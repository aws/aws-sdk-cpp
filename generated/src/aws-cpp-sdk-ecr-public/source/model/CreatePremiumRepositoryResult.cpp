/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/ecr-public/model/CreatePremiumRepositoryResult.h>

#include <utility>

using namespace Aws::ECRPublic::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

CreatePremiumRepositoryResult::CreatePremiumRepositoryResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

CreatePremiumRepositoryResult& CreatePremiumRepositoryResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("premiumRepository")) {
    m_premiumRepository = jsonValue.GetObject("premiumRepository");
    m_premiumRepositoryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("catalogData")) {
    m_catalogData = jsonValue.GetObject("catalogData");
    m_catalogDataHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
