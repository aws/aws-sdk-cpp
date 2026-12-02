/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/ModelComparison.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

ModelComparison::ModelComparison(JsonView jsonValue) { *this = jsonValue; }

ModelComparison& ModelComparison::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("pricingModel")) {
    m_pricingModel = PricingModelMapper::GetPricingModelForName(jsonValue.GetString("pricingModel"));
    m_pricingModelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("monthlyProfit")) {
    m_monthlyProfit = jsonValue.GetString("monthlyProfit");
    m_monthlyProfitHasBeenSet = true;
  }
  if (jsonValue.ValueExists("monthlyRevenue")) {
    m_monthlyRevenue = jsonValue.GetObject("monthlyRevenue");
    m_monthlyRevenueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("margin")) {
    m_margin = jsonValue.GetDouble("margin");
    m_marginHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paidShare")) {
    m_paidShare = jsonValue.GetDouble("paidShare");
    m_paidShareHasBeenSet = true;
  }
  return *this;
}

JsonValue ModelComparison::Jsonize() const {
  JsonValue payload;

  if (m_pricingModelHasBeenSet) {
    payload.WithString("pricingModel", PricingModelMapper::GetNameForPricingModel(m_pricingModel));
  }

  if (m_monthlyProfitHasBeenSet) {
    payload.WithString("monthlyProfit", m_monthlyProfit);
  }

  if (m_monthlyRevenueHasBeenSet) {
    payload.WithObject("monthlyRevenue", m_monthlyRevenue.Jsonize());
  }

  if (m_marginHasBeenSet) {
    payload.WithDouble("margin", m_margin);
  }

  if (m_paidShareHasBeenSet) {
    payload.WithDouble("paidShare", m_paidShare);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
