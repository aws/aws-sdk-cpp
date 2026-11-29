/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/AppPaymentRegistration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

AppPaymentRegistration::AppPaymentRegistration(JsonView jsonValue) { *this = jsonValue; }

AppPaymentRegistration& AppPaymentRegistration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("appId")) {
    m_appId = jsonValue.GetString("appId");
    m_appIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = AppPaymentRegistrationStatusMapper::GetAppPaymentRegistrationStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paymentRegistrationId")) {
    m_paymentRegistrationId = jsonValue.GetString("paymentRegistrationId");
    m_paymentRegistrationIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paymentRegistrationStatus")) {
    m_paymentRegistrationStatus =
        PaymentRegistrationStatusMapper::GetPaymentRegistrationStatusForName(jsonValue.GetString("paymentRegistrationStatus"));
    m_paymentRegistrationStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("additionalAppEligibility")) {
    m_additionalAppEligibility =
        AdditionalAppEligibilityMapper::GetAdditionalAppEligibilityForName(jsonValue.GetString("additionalAppEligibility"));
    m_additionalAppEligibilityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("legalName")) {
    m_legalName = jsonValue.GetString("legalName");
    m_legalNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("developerAddress")) {
    m_developerAddress = jsonValue.GetObject("developerAddress");
    m_developerAddressHasBeenSet = true;
  }
  if (jsonValue.ValueExists("taxRegistrationNumber")) {
    m_taxRegistrationNumber = jsonValue.GetString("taxRegistrationNumber");
    m_taxRegistrationNumberHasBeenSet = true;
  }
  if (jsonValue.ValueExists("businessType")) {
    m_businessType = BusinessTypeMapper::GetBusinessTypeForName(jsonValue.GetString("businessType"));
    m_businessTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("email")) {
    m_email = jsonValue.GetString("email");
    m_emailHasBeenSet = true;
  }
  if (jsonValue.ValueExists("supportEmail")) {
    m_supportEmail = jsonValue.GetString("supportEmail");
    m_supportEmailHasBeenSet = true;
  }
  if (jsonValue.ValueExists("displayName")) {
    m_displayName = jsonValue.GetString("displayName");
    m_displayNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("supportPhone")) {
    m_supportPhone = jsonValue.GetString("supportPhone");
    m_supportPhoneHasBeenSet = true;
  }
  if (jsonValue.ValueExists("taxRegistrations")) {
    Aws::Utils::Array<JsonView> taxRegistrationsJsonList = jsonValue.GetArray("taxRegistrations");
    for (unsigned taxRegistrationsIndex = 0; taxRegistrationsIndex < taxRegistrationsJsonList.GetLength(); ++taxRegistrationsIndex) {
      m_taxRegistrations.push_back(taxRegistrationsJsonList[taxRegistrationsIndex].AsObject());
    }
    m_taxRegistrationsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetDouble("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetDouble("updatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue AppPaymentRegistration::Jsonize() const {
  JsonValue payload;

  if (m_appIdHasBeenSet) {
    payload.WithString("appId", m_appId);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("status", AppPaymentRegistrationStatusMapper::GetNameForAppPaymentRegistrationStatus(m_status));
  }

  if (m_paymentRegistrationIdHasBeenSet) {
    payload.WithString("paymentRegistrationId", m_paymentRegistrationId);
  }

  if (m_paymentRegistrationStatusHasBeenSet) {
    payload.WithString("paymentRegistrationStatus",
                       PaymentRegistrationStatusMapper::GetNameForPaymentRegistrationStatus(m_paymentRegistrationStatus));
  }

  if (m_additionalAppEligibilityHasBeenSet) {
    payload.WithString("additionalAppEligibility",
                       AdditionalAppEligibilityMapper::GetNameForAdditionalAppEligibility(m_additionalAppEligibility));
  }

  if (m_legalNameHasBeenSet) {
    payload.WithString("legalName", m_legalName);
  }

  if (m_developerAddressHasBeenSet) {
    payload.WithObject("developerAddress", m_developerAddress.Jsonize());
  }

  if (m_taxRegistrationNumberHasBeenSet) {
    payload.WithString("taxRegistrationNumber", m_taxRegistrationNumber);
  }

  if (m_businessTypeHasBeenSet) {
    payload.WithString("businessType", BusinessTypeMapper::GetNameForBusinessType(m_businessType));
  }

  if (m_emailHasBeenSet) {
    payload.WithString("email", m_email);
  }

  if (m_supportEmailHasBeenSet) {
    payload.WithString("supportEmail", m_supportEmail);
  }

  if (m_displayNameHasBeenSet) {
    payload.WithString("displayName", m_displayName);
  }

  if (m_supportPhoneHasBeenSet) {
    payload.WithString("supportPhone", m_supportPhone);
  }

  if (m_taxRegistrationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> taxRegistrationsJsonList(m_taxRegistrations.size());
    for (unsigned taxRegistrationsIndex = 0; taxRegistrationsIndex < taxRegistrationsJsonList.GetLength(); ++taxRegistrationsIndex) {
      taxRegistrationsJsonList[taxRegistrationsIndex].AsObject(m_taxRegistrations[taxRegistrationsIndex].Jsonize());
    }
    payload.WithArray("taxRegistrations", std::move(taxRegistrationsJsonList));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("createdAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("updatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
