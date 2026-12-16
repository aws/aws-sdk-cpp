/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/DnsSetupBimi.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

DnsSetupBimi::DnsSetupBimi(JsonView jsonValue) { *this = jsonValue; }

DnsSetupBimi& DnsSetupBimi::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("LogoUrl")) {
    m_logoUrl = jsonValue.GetString("LogoUrl");
    m_logoUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CertificateUrl")) {
    m_certificateUrl = jsonValue.GetString("CertificateUrl");
    m_certificateUrlHasBeenSet = true;
  }
  return *this;
}

JsonValue DnsSetupBimi::Jsonize() const {
  JsonValue payload;

  if (m_logoUrlHasBeenSet) {
    payload.WithString("LogoUrl", m_logoUrl);
  }

  if (m_certificateUrlHasBeenSet) {
    payload.WithString("CertificateUrl", m_certificateUrl);
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
