/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/marketplace-reporting/model/GetDataSubscriptionResult.h>

#include <utility>

using namespace Aws::MarketplaceReporting::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetDataSubscriptionResult::GetDataSubscriptionResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetDataSubscriptionResult& GetDataSubscriptionResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("dataSubscriptionIdentifier")) {
    m_dataSubscriptionIdentifier = jsonValue.GetString("dataSubscriptionIdentifier");
    m_dataSubscriptionIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("datasetIdentifier")) {
    m_datasetIdentifier = jsonValue.GetString("datasetIdentifier");
    m_datasetIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("deliveryMethod")) {
    m_deliveryMethod = DeliveryMethodMapper::GetDeliveryMethodForName(jsonValue.GetString("deliveryMethod"));
    m_deliveryMethodHasBeenSet = true;
  }
  if (jsonValue.ValueExists("s3Arn")) {
    m_s3Arn = jsonValue.GetString("s3Arn");
    m_s3ArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("kmsKeyArn")) {
    m_kmsKeyArn = jsonValue.GetString("kmsKeyArn");
    m_kmsKeyArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createTimestamp")) {
    m_createTimestamp = jsonValue.GetDouble("createTimestamp");
    m_createTimestampHasBeenSet = true;
  }
  if (jsonValue.ValueExists("deliveryCompleteness")) {
    m_deliveryCompleteness = jsonValue.GetDouble("deliveryCompleteness");
    m_deliveryCompletenessHasBeenSet = true;
  }
  if (jsonValue.ValueExists("deliveryStatus")) {
    m_deliveryStatus = DeliveryStatusMapper::GetDeliveryStatusForName(jsonValue.GetString("deliveryStatus"));
    m_deliveryStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("deliveryStatusMessage")) {
    m_deliveryStatusMessage = jsonValue.GetString("deliveryStatusMessage");
    m_deliveryStatusMessageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("deleteTimestamp")) {
    m_deleteTimestamp = jsonValue.GetDouble("deleteTimestamp");
    m_deleteTimestampHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
