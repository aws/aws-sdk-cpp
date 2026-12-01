/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/ecr-public/model/SetImageStatusResult.h>

#include <utility>

using namespace Aws::ECRPublic::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

SetImageStatusResult::SetImageStatusResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

SetImageStatusResult& SetImageStatusResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("repositoryName")) {
    m_repositoryName = jsonValue.GetString("repositoryName");
    m_repositoryNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("repositoryType")) {
    m_repositoryType = RepositoryTypeMapper::GetRepositoryTypeForName(jsonValue.GetString("repositoryType"));
    m_repositoryTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageId")) {
    m_imageId = jsonValue.GetObject("imageId");
    m_imageIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = ImageStatusMapper::GetImageStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("scheduledDeletionAt")) {
    m_scheduledDeletionAt = jsonValue.GetDouble("scheduledDeletionAt");
    m_scheduledDeletionAtHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
