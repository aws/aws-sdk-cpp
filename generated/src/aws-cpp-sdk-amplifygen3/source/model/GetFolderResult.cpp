/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GetFolderResult.h>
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

GetFolderResult::GetFolderResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetFolderResult& GetFolderResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("FolderPath")) {
    m_folderPath = jsonValue.GetString("FolderPath");
    m_folderPathHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SubFolders")) {
    Aws::Utils::Array<JsonView> subFoldersJsonList = jsonValue.GetArray("SubFolders");
    for (unsigned subFoldersIndex = 0; subFoldersIndex < subFoldersJsonList.GetLength(); ++subFoldersIndex) {
      m_subFolders.push_back(subFoldersJsonList[subFoldersIndex].AsObject());
    }
    m_subFoldersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Files")) {
    Aws::Utils::Array<JsonView> filesJsonList = jsonValue.GetArray("Files");
    for (unsigned filesIndex = 0; filesIndex < filesJsonList.GetLength(); ++filesIndex) {
      m_files.push_back(filesJsonList[filesIndex].AsObject());
    }
    m_filesHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
