/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/organizations/model/OneTimePasscodeResendCooldownException.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Organizations {
namespace Model {

OneTimePasscodeResendCooldownException::OneTimePasscodeResendCooldownException(JsonView jsonValue) { *this = jsonValue; }

OneTimePasscodeResendCooldownException& OneTimePasscodeResendCooldownException::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Message")) {
    m_message = jsonValue.GetString("Message");
    m_messageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NextPasscodeAvailableAt")) {
    m_nextPasscodeAvailableAt = jsonValue.GetDouble("NextPasscodeAvailableAt");
    m_nextPasscodeAvailableAtHasBeenSet = true;
  }
  return *this;
}

JsonValue OneTimePasscodeResendCooldownException::Jsonize() const {
  JsonValue payload;

  if (m_messageHasBeenSet) {
    payload.WithString("Message", m_message);
  }

  if (m_nextPasscodeAvailableAtHasBeenSet) {
    payload.WithDouble("NextPasscodeAvailableAt", m_nextPasscodeAvailableAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace Organizations
}  // namespace Aws
