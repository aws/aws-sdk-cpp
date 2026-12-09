/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/lambda/model/CreateLayerResult.h>

#include <utility>

using namespace Aws::Lambda::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

CreateLayerResult::CreateLayerResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

CreateLayerResult& CreateLayerResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("LayerName")) {
    m_layerName = jsonValue.GetString("LayerName");
    m_layerNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LayerArn")) {
    m_layerArn = jsonValue.GetString("LayerArn");
    m_layerArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state = LayerStateMapper::GetLayerStateForName(jsonValue.GetString("State"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastModified")) {
    m_lastModified = jsonValue.GetString("LastModified");
    m_lastModifiedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StateReason")) {
    m_stateReason = jsonValue.GetString("StateReason");
    m_stateReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StateReasonCode")) {
    m_stateReasonCode = LayerStateReasonCodeMapper::GetLayerStateReasonCodeForName(jsonValue.GetString("StateReasonCode"));
    m_stateReasonCodeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastUpdateStatus")) {
    m_lastUpdateStatus = LastUpdateStatusMapper::GetLastUpdateStatusForName(jsonValue.GetString("LastUpdateStatus"));
    m_lastUpdateStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastUpdateStatusReason")) {
    m_lastUpdateStatusReason = jsonValue.GetString("LastUpdateStatusReason");
    m_lastUpdateStatusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastUpdateStatusReasonCode")) {
    m_lastUpdateStatusReasonCode =
        LayerLastUpdateStatusReasonCodeMapper::GetLayerLastUpdateStatusReasonCodeForName(jsonValue.GetString("LastUpdateStatusReasonCode"));
    m_lastUpdateStatusReasonCodeHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
