/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaCrlConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

PrivateCaCrlConfiguration::PrivateCaCrlConfiguration(JsonView jsonValue) { *this = jsonValue; }

PrivateCaCrlConfiguration& PrivateCaCrlConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Enabled")) {
    m_enabled = jsonValue.GetBool("Enabled");
    m_enabledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExpirationInDays")) {
    m_expirationInDays = jsonValue.GetInteger("ExpirationInDays");
    m_expirationInDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CustomCname")) {
    m_customCname = jsonValue.GetString("CustomCname");
    m_customCnameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("S3ObjectAcl")) {
    m_s3ObjectAcl = PrivateCaS3ObjectAclMapper::GetPrivateCaS3ObjectAclForName(jsonValue.GetString("S3ObjectAcl"));
    m_s3ObjectAclHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CrlDistributionPointExtensionConfiguration")) {
    m_crlDistributionPointExtensionConfiguration = jsonValue.GetObject("CrlDistributionPointExtensionConfiguration");
    m_crlDistributionPointExtensionConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CrlType")) {
    m_crlType = PrivateCaCrlTypeMapper::GetPrivateCaCrlTypeForName(jsonValue.GetString("CrlType"));
    m_crlTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CustomPath")) {
    m_customPath = jsonValue.GetString("CustomPath");
    m_customPathHasBeenSet = true;
  }
  return *this;
}

JsonValue PrivateCaCrlConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_enabledHasBeenSet) {
    payload.WithBool("Enabled", m_enabled);
  }

  if (m_expirationInDaysHasBeenSet) {
    payload.WithInteger("ExpirationInDays", m_expirationInDays);
  }

  if (m_customCnameHasBeenSet) {
    payload.WithString("CustomCname", m_customCname);
  }

  if (m_s3ObjectAclHasBeenSet) {
    payload.WithString("S3ObjectAcl", PrivateCaS3ObjectAclMapper::GetNameForPrivateCaS3ObjectAcl(m_s3ObjectAcl));
  }

  if (m_crlDistributionPointExtensionConfigurationHasBeenSet) {
    payload.WithObject("CrlDistributionPointExtensionConfiguration", m_crlDistributionPointExtensionConfiguration.Jsonize());
  }

  if (m_crlTypeHasBeenSet) {
    payload.WithString("CrlType", PrivateCaCrlTypeMapper::GetNameForPrivateCaCrlType(m_crlType));
  }

  if (m_customPathHasBeenSet) {
    payload.WithString("CustomPath", m_customPath);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
