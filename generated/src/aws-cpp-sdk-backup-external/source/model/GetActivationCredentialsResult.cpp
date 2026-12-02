/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/GetActivationCredentialsResult.h>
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

GetActivationCredentialsResult::GetActivationCredentialsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetActivationCredentialsResult& GetActivationCredentialsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("Image")) {
    m_image = jsonValue.GetString("Image");
    m_imageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AwsOvaImageRootCertificateDownloadUrl")) {
    m_awsOvaImageRootCertificateDownloadUrl = jsonValue.GetString("AwsOvaImageRootCertificateDownloadUrl");
    m_awsOvaImageRootCertificateDownloadUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ActivationTokenExpiresAt")) {
    m_activationTokenExpiresAt = jsonValue.GetDouble("ActivationTokenExpiresAt");
    m_activationTokenExpiresAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ActivationToken")) {
    m_activationToken = jsonValue.GetString("ActivationToken");
    m_activationTokenHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
