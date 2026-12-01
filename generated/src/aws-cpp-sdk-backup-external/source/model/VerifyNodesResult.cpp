/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/VerifyNodesResult.h>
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

VerifyNodesResult::VerifyNodesResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

VerifyNodesResult& VerifyNodesResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("VerifiedNodes")) {
    Aws::Utils::Array<JsonView> verifiedNodesJsonList = jsonValue.GetArray("VerifiedNodes");
    for (unsigned verifiedNodesIndex = 0; verifiedNodesIndex < verifiedNodesJsonList.GetLength(); ++verifiedNodesIndex) {
      m_verifiedNodes.push_back(verifiedNodesJsonList[verifiedNodesIndex].AsObject());
    }
    m_verifiedNodesHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
