/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmCertificateArnPredicate.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

AcmCertificateArnPredicate::AcmCertificateArnPredicate(JsonView jsonValue) { *this = jsonValue; }

AcmCertificateArnPredicate& AcmCertificateArnPredicate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Value")) {
    m_value = jsonValue.GetString("Value");
    m_valueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Match")) {
    m_match = AcmCertificateArnMatchMapper::GetAcmCertificateArnMatchForName(jsonValue.GetString("Match"));
    m_matchHasBeenSet = true;
  }
  return *this;
}

JsonValue AcmCertificateArnPredicate::Jsonize() const {
  JsonValue payload;

  if (m_valueHasBeenSet) {
    payload.WithString("Value", m_value);
  }

  if (m_matchHasBeenSet) {
    payload.WithString("Match", AcmCertificateArnMatchMapper::GetNameForAcmCertificateArnMatch(m_match));
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
