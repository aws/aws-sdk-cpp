/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmMetadataRevocationReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmMetadataRevocationReasonMapper {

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

AcmMetadataRevocationReason GetAcmMetadataRevocationReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == UNSPECIFIED_HASH) {
    return AcmMetadataRevocationReason::UNSPECIFIED;
  } else if (hashCode == KEY_COMPROMISE_HASH) {
    return AcmMetadataRevocationReason::KEY_COMPROMISE;
  } else if (hashCode == CA_COMPROMISE_HASH) {
    return AcmMetadataRevocationReason::CA_COMPROMISE;
  } else if (hashCode == AFFILIATION_CHANGED_HASH) {
    return AcmMetadataRevocationReason::AFFILIATION_CHANGED;
  } else if (hashCode == SUPERCEDED_HASH) {
    return AcmMetadataRevocationReason::SUPERCEDED;
  } else if (hashCode == SUPERSEDED_HASH) {
    return AcmMetadataRevocationReason::SUPERSEDED;
  } else if (hashCode == CESSATION_OF_OPERATION_HASH) {
    return AcmMetadataRevocationReason::CESSATION_OF_OPERATION;
  } else if (hashCode == CERTIFICATE_HOLD_HASH) {
    return AcmMetadataRevocationReason::CERTIFICATE_HOLD;
  } else if (hashCode == REMOVE_FROM_CRL_HASH) {
    return AcmMetadataRevocationReason::REMOVE_FROM_CRL;
  } else if (hashCode == PRIVILEGE_WITHDRAWN_HASH) {
    return AcmMetadataRevocationReason::PRIVILEGE_WITHDRAWN;
  } else if (hashCode == A_A_COMPROMISE_HASH) {
    return AcmMetadataRevocationReason::A_A_COMPROMISE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmMetadataRevocationReason>(hashCode);
  }

  return AcmMetadataRevocationReason::NOT_SET;
}

Aws::String GetNameForAcmMetadataRevocationReason(AcmMetadataRevocationReason enumValue) {
  switch (enumValue) {
    case AcmMetadataRevocationReason::NOT_SET:
      return {};
    case AcmMetadataRevocationReason::UNSPECIFIED:
      return "UNSPECIFIED";
    case AcmMetadataRevocationReason::KEY_COMPROMISE:
      return "KEY_COMPROMISE";
    case AcmMetadataRevocationReason::CA_COMPROMISE:
      return "CA_COMPROMISE";
    case AcmMetadataRevocationReason::AFFILIATION_CHANGED:
      return "AFFILIATION_CHANGED";
    case AcmMetadataRevocationReason::SUPERCEDED:
      return "SUPERCEDED";
    case AcmMetadataRevocationReason::SUPERSEDED:
      return "SUPERSEDED";
    case AcmMetadataRevocationReason::CESSATION_OF_OPERATION:
      return "CESSATION_OF_OPERATION";
    case AcmMetadataRevocationReason::CERTIFICATE_HOLD:
      return "CERTIFICATE_HOLD";
    case AcmMetadataRevocationReason::REMOVE_FROM_CRL:
      return "REMOVE_FROM_CRL";
    case AcmMetadataRevocationReason::PRIVILEGE_WITHDRAWN:
      return "PRIVILEGE_WITHDRAWN";
    case AcmMetadataRevocationReason::A_A_COMPROMISE:
      return "A_A_COMPROMISE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmMetadataRevocationReasonMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
