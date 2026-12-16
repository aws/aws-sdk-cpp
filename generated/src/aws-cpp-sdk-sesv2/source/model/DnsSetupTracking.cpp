/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/DnsSetupTracking.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

DnsSetupTracking::DnsSetupTracking(JsonView jsonValue) { *this = jsonValue; }

DnsSetupTracking& DnsSetupTracking::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SubdomainPrefix")) {
    m_subdomainPrefix = jsonValue.GetString("SubdomainPrefix");
    m_subdomainPrefixHasBeenSet = true;
  }
  return *this;
}

JsonValue DnsSetupTracking::Jsonize() const {
  JsonValue payload;

  if (m_subdomainPrefixHasBeenSet) {
    payload.WithString("SubdomainPrefix", m_subdomainPrefix);
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
