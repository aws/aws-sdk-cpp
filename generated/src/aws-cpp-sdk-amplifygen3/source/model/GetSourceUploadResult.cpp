/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GetSourceUploadResult.h>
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

GetSourceUploadResult::GetSourceUploadResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetSourceUploadResult& GetSourceUploadResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("SourceUploadId")) {
    m_sourceUploadId = jsonValue.GetString("SourceUploadId");
    m_sourceUploadIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ZipUpload")) {
    m_zipUpload = jsonValue.GetObject("ZipUpload");
    m_zipUploadHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UploadExpiresAt")) {
    m_uploadExpiresAt = jsonValue.GetDouble("UploadExpiresAt");
    m_uploadExpiresAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SizeInBytes")) {
    m_sizeInBytes = jsonValue.GetInt64("SizeInBytes");
    m_sizeInBytesHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
