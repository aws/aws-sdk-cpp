/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/GetPackageDecisionResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::Continuum::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetPackageDecisionResult::GetPackageDecisionResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetPackageDecisionResult& GetPackageDecisionResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("decisionId")) {
    m_decisionId = jsonValue.GetString("decisionId");
    m_decisionIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("evaluatedAt")) {
    m_evaluatedAt = jsonValue.GetString("evaluatedAt");
    m_evaluatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("completedAt")) {
    m_completedAt = jsonValue.GetString("completedAt");
    m_completedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("canonicalPurl")) {
    m_canonicalPurl = jsonValue.GetString("canonicalPurl");
    m_canonicalPurlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("evaluatedAction")) {
    m_evaluatedAction = PackageActionMapper::GetPackageActionForName(jsonValue.GetString("evaluatedAction"));
    m_evaluatedActionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("enforcementAction")) {
    m_enforcementAction = PackageActionMapper::GetPackageActionForName(jsonValue.GetString("enforcementAction"));
    m_enforcementActionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("enforcementMode")) {
    m_enforcementMode = EnforcementModeMapper::GetEnforcementModeForName(jsonValue.GetString("enforcementMode"));
    m_enforcementModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("reason")) {
    m_reason = DecisionReasonMapper::GetDecisionReasonForName(jsonValue.GetString("reason"));
    m_reasonHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
