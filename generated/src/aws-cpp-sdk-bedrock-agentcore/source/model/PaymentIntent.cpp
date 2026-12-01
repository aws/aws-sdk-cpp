/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/PaymentIntent.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {

PaymentIntent::PaymentIntent(JsonView jsonValue) { *this = jsonValue; }

PaymentIntent& PaymentIntent::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("paymentIntentId")) {
    m_paymentIntentId = jsonValue.GetString("paymentIntentId");
    m_paymentIntentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paymentManagerArn")) {
    m_paymentManagerArn = jsonValue.GetString("paymentManagerArn");
    m_paymentManagerArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("version")) {
    m_version = jsonValue.GetInteger("version");
    m_versionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("buyerApprovalStatus")) {
    m_buyerApprovalStatus = BuyerApprovalStatusMapper::GetBuyerApprovalStatusForName(jsonValue.GetString("buyerApprovalStatus"));
    m_buyerApprovalStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paymentConnectorId")) {
    m_paymentConnectorId = jsonValue.GetString("paymentConnectorId");
    m_paymentConnectorIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("checkoutDetails")) {
    m_checkoutDetails = jsonValue.GetObject("checkoutDetails");
    m_checkoutDetailsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = PaymentIntentStatusMapper::GetPaymentIntentStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("captureStrategy")) {
    m_captureStrategy = CaptureStrategyMapper::GetCaptureStrategyForName(jsonValue.GetString("captureStrategy"));
    m_captureStrategyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("authorizedAmount")) {
    m_authorizedAmount = jsonValue.GetObject("authorizedAmount");
    m_authorizedAmountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("capturedAmount")) {
    m_capturedAmount = jsonValue.GetObject("capturedAmount");
    m_capturedAmountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("partnerIntentReference")) {
    m_partnerIntentReference = jsonValue.GetString("partnerIntentReference");
    m_partnerIntentReferenceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("partnerAuthorizationReference")) {
    m_partnerAuthorizationReference = jsonValue.GetString("partnerAuthorizationReference");
    m_partnerAuthorizationReferenceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("captures")) {
    Aws::Utils::Array<JsonView> capturesJsonList = jsonValue.GetArray("captures");
    for (unsigned capturesIndex = 0; capturesIndex < capturesJsonList.GetLength(); ++capturesIndex) {
      m_captures.push_back(capturesJsonList[capturesIndex].AsObject());
    }
    m_capturesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetString("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetString("updatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue PaymentIntent::Jsonize() const {
  JsonValue payload;

  if (m_paymentIntentIdHasBeenSet) {
    payload.WithString("paymentIntentId", m_paymentIntentId);
  }

  if (m_paymentManagerArnHasBeenSet) {
    payload.WithString("paymentManagerArn", m_paymentManagerArn);
  }

  if (m_versionHasBeenSet) {
    payload.WithInteger("version", m_version);
  }

  if (m_buyerApprovalStatusHasBeenSet) {
    payload.WithString("buyerApprovalStatus", BuyerApprovalStatusMapper::GetNameForBuyerApprovalStatus(m_buyerApprovalStatus));
  }

  if (m_paymentConnectorIdHasBeenSet) {
    payload.WithString("paymentConnectorId", m_paymentConnectorId);
  }

  if (m_checkoutDetailsHasBeenSet) {
    payload.WithObject("checkoutDetails", m_checkoutDetails.Jsonize());
  }

  if (m_statusHasBeenSet) {
    payload.WithString("status", PaymentIntentStatusMapper::GetNameForPaymentIntentStatus(m_status));
  }

  if (m_captureStrategyHasBeenSet) {
    payload.WithString("captureStrategy", CaptureStrategyMapper::GetNameForCaptureStrategy(m_captureStrategy));
  }

  if (m_authorizedAmountHasBeenSet) {
    payload.WithObject("authorizedAmount", m_authorizedAmount.Jsonize());
  }

  if (m_capturedAmountHasBeenSet) {
    payload.WithObject("capturedAmount", m_capturedAmount.Jsonize());
  }

  if (m_partnerIntentReferenceHasBeenSet) {
    payload.WithString("partnerIntentReference", m_partnerIntentReference);
  }

  if (m_partnerAuthorizationReferenceHasBeenSet) {
    payload.WithString("partnerAuthorizationReference", m_partnerAuthorizationReference);
  }

  if (m_capturesHasBeenSet) {
    Aws::Utils::Array<JsonValue> capturesJsonList(m_captures.size());
    for (unsigned capturesIndex = 0; capturesIndex < capturesJsonList.GetLength(); ++capturesIndex) {
      capturesJsonList[capturesIndex].AsObject(m_captures[capturesIndex].Jsonize());
    }
    payload.WithArray("captures", std::move(capturesJsonList));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithString("createdAt", m_createdAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithString("updatedAt", m_updatedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
