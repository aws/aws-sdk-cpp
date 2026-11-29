/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/glue/model/GetLineageNodeResult.h>

#include <utility>

using namespace Aws::Glue::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetLineageNodeResult::GetLineageNodeResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetLineageNodeResult& GetLineageNodeResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("Id")) {
    m_id = jsonValue.GetString("Id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TypeName")) {
    m_typeName = jsonValue.GetString("TypeName");
    m_typeNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceIdentifier")) {
    m_sourceIdentifier = jsonValue.GetString("SourceIdentifier");
    m_sourceIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EventTimestamp")) {
    m_eventTimestamp = jsonValue.GetDouble("EventTimestamp");
    m_eventTimestampHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpstreamNodes")) {
    Aws::Utils::Array<JsonView> upstreamNodesJsonList = jsonValue.GetArray("UpstreamNodes");
    for (unsigned upstreamNodesIndex = 0; upstreamNodesIndex < upstreamNodesJsonList.GetLength(); ++upstreamNodesIndex) {
      m_upstreamNodes.push_back(upstreamNodesJsonList[upstreamNodesIndex].AsObject());
    }
    m_upstreamNodesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DownstreamNodes")) {
    Aws::Utils::Array<JsonView> downstreamNodesJsonList = jsonValue.GetArray("DownstreamNodes");
    for (unsigned downstreamNodesIndex = 0; downstreamNodesIndex < downstreamNodesJsonList.GetLength(); ++downstreamNodesIndex) {
      m_downstreamNodes.push_back(downstreamNodesJsonList[downstreamNodesIndex].AsObject());
    }
    m_downstreamNodesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FormsOutput")) {
    Aws::Utils::Array<JsonView> formsOutputJsonList = jsonValue.GetArray("FormsOutput");
    for (unsigned formsOutputIndex = 0; formsOutputIndex < formsOutputJsonList.GetLength(); ++formsOutputIndex) {
      m_formsOutput.push_back(formsOutputJsonList[formsOutputIndex].AsObject());
    }
    m_formsOutputHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
