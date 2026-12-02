/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaOcspConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

PrivateCaOcspConfiguration::PrivateCaOcspConfiguration(JsonView jsonValue) { *this = jsonValue; }

PrivateCaOcspConfiguration& PrivateCaOcspConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Enabled")) {
    m_enabled = jsonValue.GetBool("Enabled");
    m_enabledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OcspCustomCname")) {
    m_ocspCustomCname = jsonValue.GetString("OcspCustomCname");
    m_ocspCustomCnameHasBeenSet = true;
  }
  return *this;
}

JsonValue PrivateCaOcspConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_enabledHasBeenSet) {
    payload.WithBool("Enabled", m_enabled);
  }

  if (m_ocspCustomCnameHasBeenSet) {
    payload.WithString("OcspCustomCname", m_ocspCustomCname);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
