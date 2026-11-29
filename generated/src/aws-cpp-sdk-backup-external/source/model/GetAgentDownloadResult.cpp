/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/GetAgentDownloadResult.h>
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

GetAgentDownloadResult::GetAgentDownloadResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetAgentDownloadResult& GetAgentDownloadResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("AgentDownloadUrl")) {
    m_agentDownloadUrl = jsonValue.GetString("AgentDownloadUrl");
    m_agentDownloadUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentVersion")) {
    m_agentVersion = jsonValue.GetString("AgentVersion");
    m_agentVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SigningCertificateDownloadUrl")) {
    m_signingCertificateDownloadUrl = jsonValue.GetString("SigningCertificateDownloadUrl");
    m_signingCertificateDownloadUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentCertificateBundleDownloadUrl")) {
    m_agentCertificateBundleDownloadUrl = jsonValue.GetString("AgentCertificateBundleDownloadUrl");
    m_agentCertificateBundleDownloadUrlHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
