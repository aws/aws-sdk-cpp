/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryAggregateRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryAggregateRequest::InventoryAggregateRequest(JsonView jsonValue) { *this = jsonValue; }

InventoryAggregateRequest& InventoryAggregateRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ExpiryWindow")) {
    m_expiryWindow = jsonValue.GetObject("ExpiryWindow");
    m_expiryWindowHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IssuanceType")) {
    m_issuanceType = jsonValue.GetObject("IssuanceType");
    m_issuanceTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Region")) {
    m_region = jsonValue.GetObject("Region");
    m_regionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InUse")) {
    m_inUse = jsonValue.GetObject("InUse");
    m_inUseHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KeyAlgorithm")) {
    m_keyAlgorithm = jsonValue.GetObject("KeyAlgorithm");
    m_keyAlgorithmHasBeenSet = true;
  }
  if (jsonValue.ValueExists("HighestFindingSeverity")) {
    m_highestFindingSeverity = jsonValue.GetObject("HighestFindingSeverity");
    m_highestFindingSeverityHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryAggregateRequest::Jsonize() const {
  JsonValue payload;

  if (m_expiryWindowHasBeenSet) {
    payload.WithObject("ExpiryWindow", m_expiryWindow.Jsonize());
  }

  if (m_issuanceTypeHasBeenSet) {
    payload.WithObject("IssuanceType", m_issuanceType.Jsonize());
  }

  if (m_regionHasBeenSet) {
    payload.WithObject("Region", m_region.Jsonize());
  }

  if (m_inUseHasBeenSet) {
    payload.WithObject("InUse", m_inUse.Jsonize());
  }

  if (m_keyAlgorithmHasBeenSet) {
    payload.WithObject("KeyAlgorithm", m_keyAlgorithm.Jsonize());
  }

  if (m_highestFindingSeverityHasBeenSet) {
    payload.WithObject("HighestFindingSeverity", m_highestFindingSeverity.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
