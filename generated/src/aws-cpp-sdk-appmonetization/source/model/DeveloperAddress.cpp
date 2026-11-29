/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/DeveloperAddress.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

DeveloperAddress::DeveloperAddress(JsonView jsonValue) { *this = jsonValue; }

DeveloperAddress& DeveloperAddress::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("street1")) {
    m_street1 = jsonValue.GetString("street1");
    m_street1HasBeenSet = true;
  }
  if (jsonValue.ValueExists("street2")) {
    m_street2 = jsonValue.GetString("street2");
    m_street2HasBeenSet = true;
  }
  if (jsonValue.ValueExists("city")) {
    m_city = jsonValue.GetString("city");
    m_cityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("state")) {
    m_state = jsonValue.GetString("state");
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("postalCode")) {
    m_postalCode = jsonValue.GetString("postalCode");
    m_postalCodeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("country")) {
    m_country = jsonValue.GetString("country");
    m_countryHasBeenSet = true;
  }
  return *this;
}

JsonValue DeveloperAddress::Jsonize() const {
  JsonValue payload;

  if (m_street1HasBeenSet) {
    payload.WithString("street1", m_street1);
  }

  if (m_street2HasBeenSet) {
    payload.WithString("street2", m_street2);
  }

  if (m_cityHasBeenSet) {
    payload.WithString("city", m_city);
  }

  if (m_stateHasBeenSet) {
    payload.WithString("state", m_state);
  }

  if (m_postalCodeHasBeenSet) {
    payload.WithString("postalCode", m_postalCode);
  }

  if (m_countryHasBeenSet) {
    payload.WithString("country", m_country);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
