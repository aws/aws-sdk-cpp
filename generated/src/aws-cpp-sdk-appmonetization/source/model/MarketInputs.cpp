/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/MarketInputs.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

MarketInputs::MarketInputs(JsonView jsonValue) { *this = jsonValue; }

MarketInputs& MarketInputs::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("expectedUsers")) {
    m_expectedUsers = jsonValue.GetInt64("expectedUsers");
    m_expectedUsersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("measuredConversion")) {
    m_measuredConversion = jsonValue.GetObject("measuredConversion");
    m_measuredConversionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("customerTypes")) {
    Aws::Utils::Array<JsonView> customerTypesJsonList = jsonValue.GetArray("customerTypes");
    for (unsigned customerTypesIndex = 0; customerTypesIndex < customerTypesJsonList.GetLength(); ++customerTypesIndex) {
      m_customerTypes.push_back(customerTypesJsonList[customerTypesIndex].AsObject());
    }
    m_customerTypesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("checkoutDropOff")) {
    m_checkoutDropOff = jsonValue.GetObject("checkoutDropOff");
    m_checkoutDropOffHasBeenSet = true;
  }
  return *this;
}

JsonValue MarketInputs::Jsonize() const {
  JsonValue payload;

  if (m_expectedUsersHasBeenSet) {
    payload.WithInt64("expectedUsers", m_expectedUsers);
  }

  if (m_measuredConversionHasBeenSet) {
    payload.WithObject("measuredConversion", m_measuredConversion.Jsonize());
  }

  if (m_customerTypesHasBeenSet) {
    Aws::Utils::Array<JsonValue> customerTypesJsonList(m_customerTypes.size());
    for (unsigned customerTypesIndex = 0; customerTypesIndex < customerTypesJsonList.GetLength(); ++customerTypesIndex) {
      customerTypesJsonList[customerTypesIndex].AsObject(m_customerTypes[customerTypesIndex].Jsonize());
    }
    payload.WithArray("customerTypes", std::move(customerTypesJsonList));
  }

  if (m_checkoutDropOffHasBeenSet) {
    payload.WithObject("checkoutDropOff", m_checkoutDropOff.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
