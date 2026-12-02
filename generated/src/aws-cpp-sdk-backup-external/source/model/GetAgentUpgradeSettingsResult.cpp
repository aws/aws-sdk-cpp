/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/GetAgentUpgradeSettingsResult.h>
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

GetAgentUpgradeSettingsResult::GetAgentUpgradeSettingsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetAgentUpgradeSettingsResult& GetAgentUpgradeSettingsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("EnableAutoUpgrade")) {
    m_enableAutoUpgrade = jsonValue.GetBool("EnableAutoUpgrade");
    m_enableAutoUpgradeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StartHourUtc")) {
    m_startHourUtc = jsonValue.GetInteger("StartHourUtc");
    m_startHourUtcHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EndHourUtc")) {
    m_endHourUtc = jsonValue.GetInteger("EndHourUtc");
    m_endHourUtcHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
