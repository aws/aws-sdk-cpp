/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmRevocationReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmRevocationReasonMapper {

static const int UNSPECIFIED_HASH = HashingUtils::HashString("UNSPECIFIED");
static const int KEY_COMPROMISE_HASH = HashingUtils::HashString("KEY_COMPROMISE");
static const int CA_COMPROMISE_HASH = HashingUtils::HashString("CA_COMPROMISE");
static const int AFFILIATION_CHANGED_HASH = HashingUtils::HashString("AFFILIATION_CHANGED");
static const int SUPERCEDED_HASH = HashingUtils::HashString("SUPERCEDED");
static const int SUPERSEDED_HASH = HashingUtils::HashString("SUPERSEDED");
static const int CESSATION_OF_OPERATION_HASH = HashingUtils::HashString("CESSATION_OF_OPERATION");
static const int CERTIFICATE_HOLD_HASH = HashingUtils::HashString("CERTIFICATE_HOLD");
static const int REMOVE_FROM_CRL_HASH = HashingUtils::HashString("REMOVE_FROM_CRL");
static const int PRIVILEGE_WITHDRAWN_HASH = HashingUtils::HashString("PRIVILEGE_WITHDRAWN");
static const int A_A_COMPROMISE_HASH = HashingUtils::HashString("A_A_COMPROMISE");

AcmRevocationReason GetAcmRevocationReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == UNSPECIFIED_HASH) {
    return AcmRevocationReason::UNSPECIFIED;
  } else if (hashCode == KEY_COMPROMISE_HASH) {
    return AcmRevocationReason::KEY_COMPROMISE;
  } else if (hashCode == CA_COMPROMISE_HASH) {
    return AcmRevocationReason::CA_COMPROMISE;
  } else if (hashCode == AFFILIATION_CHANGED_HASH) {
    return AcmRevocationReason::AFFILIATION_CHANGED;
  } else if (hashCode == SUPERCEDED_HASH) {
    return AcmRevocationReason::SUPERCEDED;
  } else if (hashCode == SUPERSEDED_HASH) {
    return AcmRevocationReason::SUPERSEDED;
  } else if (hashCode == CESSATION_OF_OPERATION_HASH) {
    return AcmRevocationReason::CESSATION_OF_OPERATION;
  } else if (hashCode == CERTIFICATE_HOLD_HASH) {
    return AcmRevocationReason::CERTIFICATE_HOLD;
  } else if (hashCode == REMOVE_FROM_CRL_HASH) {
    return AcmRevocationReason::REMOVE_FROM_CRL;
  } else if (hashCode == PRIVILEGE_WITHDRAWN_HASH) {
    return AcmRevocationReason::PRIVILEGE_WITHDRAWN;
  } else if (hashCode == A_A_COMPROMISE_HASH) {
    return AcmRevocationReason::A_A_COMPROMISE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmRevocationReason>(hashCode);
  }

  return AcmRevocationReason::NOT_SET;
}

Aws::String GetNameForAcmRevocationReason(AcmRevocationReason enumValue) {
  switch (enumValue) {
    case AcmRevocationReason::NOT_SET:
      return {};
    case AcmRevocationReason::UNSPECIFIED:
      return "UNSPECIFIED";
    case AcmRevocationReason::KEY_COMPROMISE:
      return "KEY_COMPROMISE";
    case AcmRevocationReason::CA_COMPROMISE:
      return "CA_COMPROMISE";
    case AcmRevocationReason::AFFILIATION_CHANGED:
      return "AFFILIATION_CHANGED";
    case AcmRevocationReason::SUPERCEDED:
      return "SUPERCEDED";
    case AcmRevocationReason::SUPERSEDED:
      return "SUPERSEDED";
    case AcmRevocationReason::CESSATION_OF_OPERATION:
      return "CESSATION_OF_OPERATION";
    case AcmRevocationReason::CERTIFICATE_HOLD:
      return "CERTIFICATE_HOLD";
    case AcmRevocationReason::REMOVE_FROM_CRL:
      return "REMOVE_FROM_CRL";
    case AcmRevocationReason::PRIVILEGE_WITHDRAWN:
      return "PRIVILEGE_WITHDRAWN";
    case AcmRevocationReason::A_A_COMPROMISE:
      return "A_A_COMPROMISE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmRevocationReasonMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
