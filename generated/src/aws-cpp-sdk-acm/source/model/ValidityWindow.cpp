/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/ValidityWindow.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

ValidityWindow::ValidityWindow(JsonView jsonValue) { *this = jsonValue; }

ValidityWindow& ValidityWindow::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("NotBefore")) {
    m_notBefore = jsonValue.GetDouble("NotBefore");
    m_notBeforeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NotAfter")) {
    m_notAfter = jsonValue.GetDouble("NotAfter");
    m_notAfterHasBeenSet = true;
  }
  return *this;
}

JsonValue ValidityWindow::Jsonize() const {
  JsonValue payload;

  if (m_notBeforeHasBeenSet) {
    payload.WithDouble("NotBefore", m_notBefore.SecondsWithMSPrecision());
  }

  if (m_notAfterHasBeenSet) {
    payload.WithDouble("NotAfter", m_notAfter.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
