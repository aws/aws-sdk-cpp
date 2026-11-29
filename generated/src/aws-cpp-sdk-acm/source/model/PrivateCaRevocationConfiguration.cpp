/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaRevocationConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

PrivateCaRevocationConfiguration::PrivateCaRevocationConfiguration(JsonView jsonValue) { *this = jsonValue; }

PrivateCaRevocationConfiguration& PrivateCaRevocationConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CrlConfiguration")) {
    m_crlConfiguration = jsonValue.GetObject("CrlConfiguration");
    m_crlConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OcspConfiguration")) {
    m_ocspConfiguration = jsonValue.GetObject("OcspConfiguration");
    m_ocspConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue PrivateCaRevocationConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_crlConfigurationHasBeenSet) {
    payload.WithObject("CrlConfiguration", m_crlConfiguration.Jsonize());
  }

  if (m_ocspConfigurationHasBeenSet) {
    payload.WithObject("OcspConfiguration", m_ocspConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
