/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/GetPlanRecommendationResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AppMonetization::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetPlanRecommendationResult::GetPlanRecommendationResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetPlanRecommendationResult& GetPlanRecommendationResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("pricingModel")) {
    m_pricingModel = PricingModelMapper::GetPricingModelForName(jsonValue.GetString("pricingModel"));
    m_pricingModelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("recommendedPrice")) {
    m_recommendedPrice = jsonValue.GetObject("recommendedPrice");
    m_recommendedPriceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("recommendedPriceRange")) {
    m_recommendedPriceRange = jsonValue.GetObject("recommendedPriceRange");
    m_recommendedPriceRangeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("unitPrices")) {
    Aws::Utils::Array<JsonView> unitPricesJsonList = jsonValue.GetArray("unitPrices");
    for (unsigned unitPricesIndex = 0; unitPricesIndex < unitPricesJsonList.GetLength(); ++unitPricesIndex) {
      m_unitPrices.push_back(unitPricesJsonList[unitPricesIndex].AsObject());
    }
    m_unitPricesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("plans")) {
    Aws::Utils::Array<JsonView> plansJsonList = jsonValue.GetArray("plans");
    for (unsigned plansIndex = 0; plansIndex < plansJsonList.GetLength(); ++plansIndex) {
      m_plans.push_back(plansJsonList[plansIndex].AsObject());
    }
    m_plansHasBeenSet = true;
  }
  if (jsonValue.ValueExists("creditPacks")) {
    Aws::Utils::Array<JsonView> creditPacksJsonList = jsonValue.GetArray("creditPacks");
    for (unsigned creditPacksIndex = 0; creditPacksIndex < creditPacksJsonList.GetLength(); ++creditPacksIndex) {
      m_creditPacks.push_back(creditPacksJsonList[creditPacksIndex].AsObject());
    }
    m_creditPacksHasBeenSet = true;
  }
  if (jsonValue.ValueExists("verdict")) {
    m_verdict = RecommendationVerdictMapper::GetRecommendationVerdictForName(jsonValue.GetString("verdict"));
    m_verdictHasBeenSet = true;
  }
  if (jsonValue.ValueExists("confidence")) {
    m_confidence = RecommendationConfidenceMapper::GetRecommendationConfidenceForName(jsonValue.GetString("confidence"));
    m_confidenceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("confidenceReason")) {
    m_confidenceReason = jsonValue.GetString("confidenceReason");
    m_confidenceReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("basis")) {
    m_basis = jsonValue.GetString("basis");
    m_basisHasBeenSet = true;
  }
  if (jsonValue.ValueExists("costs")) {
    m_costs = jsonValue.GetObject("costs");
    m_costsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("alternatives")) {
    m_alternatives = jsonValue.GetObject("alternatives");
    m_alternativesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("planOptions")) {
    m_planOptions = jsonValue.GetObject("planOptions");
    m_planOptionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("analysis")) {
    m_analysis = jsonValue.GetObject("analysis");
    m_analysisHasBeenSet = true;
  }
  if (jsonValue.ValueExists("recommendationVersion")) {
    m_recommendationVersion = jsonValue.GetString("recommendationVersion");
    m_recommendationVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("summary")) {
    m_summary = jsonValue.GetString("summary");
    m_summaryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("details")) {
    m_details = jsonValue.GetString("details");
    m_detailsHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
