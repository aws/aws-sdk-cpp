/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/CertificateHealthSeverity.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace CertificateHealthSeverityMapper {

static const int CRITICAL_HASH = HashingUtils::HashString("CRITICAL");
static const int HIGH_HASH = HashingUtils::HashString("HIGH");
static const int MEDIUM_HASH = HashingUtils::HashString("MEDIUM");
static const int LOW_HASH = HashingUtils::HashString("LOW");
static const int INFORMATIONAL_HASH = HashingUtils::HashString("INFORMATIONAL");
static const int HEALTHY_HASH = HashingUtils::HashString("HEALTHY");
static const int NOT_APPLICABLE_HASH = HashingUtils::HashString("NOT_APPLICABLE");
static const int NOT_EVALUATED_HASH = HashingUtils::HashString("NOT_EVALUATED");

CertificateHealthSeverity GetCertificateHealthSeverityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CRITICAL_HASH) {
    return CertificateHealthSeverity::CRITICAL;
  } else if (hashCode == HIGH_HASH) {
    return CertificateHealthSeverity::HIGH;
  } else if (hashCode == MEDIUM_HASH) {
    return CertificateHealthSeverity::MEDIUM;
  } else if (hashCode == LOW_HASH) {
    return CertificateHealthSeverity::LOW;
  } else if (hashCode == INFORMATIONAL_HASH) {
    return CertificateHealthSeverity::INFORMATIONAL;
  } else if (hashCode == HEALTHY_HASH) {
    return CertificateHealthSeverity::HEALTHY;
  } else if (hashCode == NOT_APPLICABLE_HASH) {
    return CertificateHealthSeverity::NOT_APPLICABLE;
  } else if (hashCode == NOT_EVALUATED_HASH) {
    return CertificateHealthSeverity::NOT_EVALUATED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CertificateHealthSeverity>(hashCode);
  }

  return CertificateHealthSeverity::NOT_SET;
}

Aws::String GetNameForCertificateHealthSeverity(CertificateHealthSeverity enumValue) {
  switch (enumValue) {
    case CertificateHealthSeverity::NOT_SET:
      return {};
    case CertificateHealthSeverity::CRITICAL:
      return "CRITICAL";
    case CertificateHealthSeverity::HIGH:
      return "HIGH";
    case CertificateHealthSeverity::MEDIUM:
      return "MEDIUM";
    case CertificateHealthSeverity::LOW:
      return "LOW";
    case CertificateHealthSeverity::INFORMATIONAL:
      return "INFORMATIONAL";
    case CertificateHealthSeverity::HEALTHY:
      return "HEALTHY";
    case CertificateHealthSeverity::NOT_APPLICABLE:
      return "NOT_APPLICABLE";
    case CertificateHealthSeverity::NOT_EVALUATED:
      return "NOT_EVALUATED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CertificateHealthSeverityMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
