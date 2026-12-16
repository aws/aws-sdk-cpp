/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/EmailAddressValidation.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

EmailAddressValidation::EmailAddressValidation(JsonView jsonValue) { *this = jsonValue; }

EmailAddressValidation& EmailAddressValidation::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = FeatureStatusMapper::GetFeatureStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ConfidenceVerdictThreshold")) {
    m_confidenceVerdictThreshold =
        EmailAddressValidationConfidenceVerdictThresholdMapper::GetEmailAddressValidationConfidenceVerdictThresholdForName(
            jsonValue.GetString("ConfidenceVerdictThreshold"));
    m_confidenceVerdictThresholdHasBeenSet = true;
  }
  return *this;
}

JsonValue EmailAddressValidation::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", FeatureStatusMapper::GetNameForFeatureStatus(m_status));
  }

  if (m_confidenceVerdictThresholdHasBeenSet) {
    payload.WithString("ConfidenceVerdictThreshold",
                       EmailAddressValidationConfidenceVerdictThresholdMapper::GetNameForEmailAddressValidationConfidenceVerdictThreshold(
                           m_confidenceVerdictThreshold));
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
