/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/CertificateStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace CertificateStatusMapper {

static const int PENDING_VERIFICATION_HASH = HashingUtils::HashString("PENDING_VERIFICATION");
static const int ISSUED_HASH = HashingUtils::HashString("ISSUED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

CertificateStatus GetCertificateStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_VERIFICATION_HASH) {
    return CertificateStatus::PENDING_VERIFICATION;
  } else if (hashCode == ISSUED_HASH) {
    return CertificateStatus::ISSUED;
  } else if (hashCode == FAILED_HASH) {
    return CertificateStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CertificateStatus>(hashCode);
  }

  return CertificateStatus::NOT_SET;
}

Aws::String GetNameForCertificateStatus(CertificateStatus enumValue) {
  switch (enumValue) {
    case CertificateStatus::NOT_SET:
      return {};
    case CertificateStatus::PENDING_VERIFICATION:
      return "PENDING_VERIFICATION";
    case CertificateStatus::ISSUED:
      return "ISSUED";
    case CertificateStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CertificateStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
