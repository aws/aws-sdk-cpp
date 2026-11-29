/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/UpdateAppPaymentRegistrationRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AppMonetization::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String UpdateAppPaymentRegistrationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_paymentRegistrationIdHasBeenSet) {
    payload.WithString("paymentRegistrationId", m_paymentRegistrationId);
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

  if (m_invoiceLogoHasBeenSet) {
    payload.WithString("invoiceLogo", HashingUtils::Base64Encode(m_invoiceLogo));
  }

  if (m_taxRegistrationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> taxRegistrationsJsonList(m_taxRegistrations.size());
    for (unsigned taxRegistrationsIndex = 0; taxRegistrationsIndex < taxRegistrationsJsonList.GetLength(); ++taxRegistrationsIndex) {
      taxRegistrationsJsonList[taxRegistrationsIndex].AsObject(m_taxRegistrations[taxRegistrationsIndex].Jsonize());
    }
    payload.WithArray("taxRegistrations", std::move(taxRegistrationsJsonList));
  }

  return payload.View().WriteReadable();
}

void UpdateAppPaymentRegistrationRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_scopeHasBeenSet) {
    ss << RequestScopeMapper::GetNameForRequestScope(m_scope);
    uri.AddQueryStringParameter("scope", ss.str());
    ss.str("");
  }
}
