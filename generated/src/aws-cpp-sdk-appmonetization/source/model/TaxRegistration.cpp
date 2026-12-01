/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/TaxRegistration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

TaxRegistration::TaxRegistration(JsonView jsonValue) { *this = jsonValue; }

TaxRegistration& TaxRegistration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("countryCode")) {
    m_countryCode = jsonValue.GetString("countryCode");
    m_countryCodeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("state")) {
    m_state = jsonValue.GetString("state");
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("collectionType")) {
    m_collectionType = jsonValue.GetString("collectionType");
    m_collectionTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("registrationType")) {
    m_registrationType = TaxRegistrationTypeMapper::GetTaxRegistrationTypeForName(jsonValue.GetString("registrationType"));
    m_registrationTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("registrationId")) {
    m_registrationId = jsonValue.GetString("registrationId");
    m_registrationIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("locality")) {
    m_locality = jsonValue.GetString("locality");
    m_localityHasBeenSet = true;
  }
  return *this;
}

JsonValue TaxRegistration::Jsonize() const {
  JsonValue payload;

  if (m_countryCodeHasBeenSet) {
    payload.WithString("countryCode", m_countryCode);
  }

  if (m_stateHasBeenSet) {
    payload.WithString("state", m_state);
  }

  if (m_collectionTypeHasBeenSet) {
    payload.WithString("collectionType", m_collectionType);
  }

  if (m_registrationTypeHasBeenSet) {
    payload.WithString("registrationType", TaxRegistrationTypeMapper::GetNameForTaxRegistrationType(m_registrationType));
  }

  if (m_registrationIdHasBeenSet) {
    payload.WithString("registrationId", m_registrationId);
  }

  if (m_localityHasBeenSet) {
    payload.WithString("locality", m_locality);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
