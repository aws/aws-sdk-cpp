/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dsql/model/RecoveryDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {

RecoveryDetails::RecoveryDetails(JsonView jsonValue) { *this = jsonValue; }

RecoveryDetails& RecoveryDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("earliestRecoverableTime")) {
    m_earliestRecoverableTime = jsonValue.GetDouble("earliestRecoverableTime");
    m_earliestRecoverableTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("recoveryPeriodInDays")) {
    m_recoveryPeriodInDays = jsonValue.GetInteger("recoveryPeriodInDays");
    m_recoveryPeriodInDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("recoverableUntil")) {
    m_recoverableUntil = jsonValue.GetDouble("recoverableUntil");
    m_recoverableUntilHasBeenSet = true;
  }
  return *this;
}

JsonValue RecoveryDetails::Jsonize() const {
  JsonValue payload;

  if (m_earliestRecoverableTimeHasBeenSet) {
    payload.WithDouble("earliestRecoverableTime", m_earliestRecoverableTime.SecondsWithMSPrecision());
  }

  if (m_recoveryPeriodInDaysHasBeenSet) {
    payload.WithInteger("recoveryPeriodInDays", m_recoveryPeriodInDays);
  }

  if (m_recoverableUntilHasBeenSet) {
    payload.WithDouble("recoverableUntil", m_recoverableUntil.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
