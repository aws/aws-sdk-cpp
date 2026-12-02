/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryUsage.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryUsage::InventoryUsage(JsonView jsonValue) { *this = jsonValue; }

InventoryUsage& InventoryUsage::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CertificateIdentifier")) {
    m_certificateIdentifier = jsonValue.GetString("CertificateIdentifier");
    m_certificateIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Target")) {
    m_target = jsonValue.GetObject("Target");
    m_targetHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastObservedAt")) {
    m_lastObservedAt = jsonValue.GetDouble("LastObservedAt");
    m_lastObservedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AccountId")) {
    m_accountId = jsonValue.GetString("AccountId");
    m_accountIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Region")) {
    m_region = jsonValue.GetString("Region");
    m_regionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentReported")) {
    m_agentReported = jsonValue.GetObject("AgentReported");
    m_agentReportedHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryUsage::Jsonize() const {
  JsonValue payload;

  if (m_certificateIdentifierHasBeenSet) {
    payload.WithString("CertificateIdentifier", m_certificateIdentifier);
  }

  if (m_targetHasBeenSet) {
    payload.WithObject("Target", m_target.Jsonize());
  }

  if (m_lastObservedAtHasBeenSet) {
    payload.WithDouble("LastObservedAt", m_lastObservedAt.SecondsWithMSPrecision());
  }

  if (m_accountIdHasBeenSet) {
    payload.WithString("AccountId", m_accountId);
  }

  if (m_regionHasBeenSet) {
    payload.WithString("Region", m_region);
  }

  if (m_agentReportedHasBeenSet) {
    payload.WithObject("AgentReported", m_agentReported.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
