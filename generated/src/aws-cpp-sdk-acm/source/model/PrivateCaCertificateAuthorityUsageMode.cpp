/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaCertificateAuthorityUsageMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace PrivateCaCertificateAuthorityUsageModeMapper {

static const int GENERAL_PURPOSE_HASH = HashingUtils::HashString("GENERAL_PURPOSE");
static const int SHORT_LIVED_CERTIFICATE_HASH = HashingUtils::HashString("SHORT_LIVED_CERTIFICATE");

PrivateCaCertificateAuthorityUsageMode GetPrivateCaCertificateAuthorityUsageModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == GENERAL_PURPOSE_HASH) {
    return PrivateCaCertificateAuthorityUsageMode::GENERAL_PURPOSE;
  } else if (hashCode == SHORT_LIVED_CERTIFICATE_HASH) {
    return PrivateCaCertificateAuthorityUsageMode::SHORT_LIVED_CERTIFICATE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrivateCaCertificateAuthorityUsageMode>(hashCode);
  }

  return PrivateCaCertificateAuthorityUsageMode::NOT_SET;
}

Aws::String GetNameForPrivateCaCertificateAuthorityUsageMode(PrivateCaCertificateAuthorityUsageMode enumValue) {
  switch (enumValue) {
    case PrivateCaCertificateAuthorityUsageMode::NOT_SET:
      return {};
    case PrivateCaCertificateAuthorityUsageMode::GENERAL_PURPOSE:
      return "GENERAL_PURPOSE";
    case PrivateCaCertificateAuthorityUsageMode::SHORT_LIVED_CERTIFICATE:
      return "SHORT_LIVED_CERTIFICATE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrivateCaCertificateAuthorityUsageModeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
