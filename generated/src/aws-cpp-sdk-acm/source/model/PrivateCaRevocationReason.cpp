/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaRevocationReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace PrivateCaRevocationReasonMapper {

static const int UNSPECIFIED_HASH = HashingUtils::HashString("UNSPECIFIED");
static const int KEY_COMPROMISE_HASH = HashingUtils::HashString("KEY_COMPROMISE");
static const int CERTIFICATE_AUTHORITY_COMPROMISE_HASH = HashingUtils::HashString("CERTIFICATE_AUTHORITY_COMPROMISE");
static const int AFFILIATION_CHANGED_HASH = HashingUtils::HashString("AFFILIATION_CHANGED");
static const int SUPERSEDED_HASH = HashingUtils::HashString("SUPERSEDED");
static const int CESSATION_OF_OPERATION_HASH = HashingUtils::HashString("CESSATION_OF_OPERATION");
static const int PRIVILEGE_WITHDRAWN_HASH = HashingUtils::HashString("PRIVILEGE_WITHDRAWN");
static const int A_A_COMPROMISE_HASH = HashingUtils::HashString("A_A_COMPROMISE");

PrivateCaRevocationReason GetPrivateCaRevocationReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == UNSPECIFIED_HASH) {
    return PrivateCaRevocationReason::UNSPECIFIED;
  } else if (hashCode == KEY_COMPROMISE_HASH) {
    return PrivateCaRevocationReason::KEY_COMPROMISE;
  } else if (hashCode == CERTIFICATE_AUTHORITY_COMPROMISE_HASH) {
    return PrivateCaRevocationReason::CERTIFICATE_AUTHORITY_COMPROMISE;
  } else if (hashCode == AFFILIATION_CHANGED_HASH) {
    return PrivateCaRevocationReason::AFFILIATION_CHANGED;
  } else if (hashCode == SUPERSEDED_HASH) {
    return PrivateCaRevocationReason::SUPERSEDED;
  } else if (hashCode == CESSATION_OF_OPERATION_HASH) {
    return PrivateCaRevocationReason::CESSATION_OF_OPERATION;
  } else if (hashCode == PRIVILEGE_WITHDRAWN_HASH) {
    return PrivateCaRevocationReason::PRIVILEGE_WITHDRAWN;
  } else if (hashCode == A_A_COMPROMISE_HASH) {
    return PrivateCaRevocationReason::A_A_COMPROMISE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrivateCaRevocationReason>(hashCode);
  }

  return PrivateCaRevocationReason::NOT_SET;
}

Aws::String GetNameForPrivateCaRevocationReason(PrivateCaRevocationReason enumValue) {
  switch (enumValue) {
    case PrivateCaRevocationReason::NOT_SET:
      return {};
    case PrivateCaRevocationReason::UNSPECIFIED:
      return "UNSPECIFIED";
    case PrivateCaRevocationReason::KEY_COMPROMISE:
      return "KEY_COMPROMISE";
    case PrivateCaRevocationReason::CERTIFICATE_AUTHORITY_COMPROMISE:
      return "CERTIFICATE_AUTHORITY_COMPROMISE";
    case PrivateCaRevocationReason::AFFILIATION_CHANGED:
      return "AFFILIATION_CHANGED";
    case PrivateCaRevocationReason::SUPERSEDED:
      return "SUPERSEDED";
    case PrivateCaRevocationReason::CESSATION_OF_OPERATION:
      return "CESSATION_OF_OPERATION";
    case PrivateCaRevocationReason::PRIVILEGE_WITHDRAWN:
      return "PRIVILEGE_WITHDRAWN";
    case PrivateCaRevocationReason::A_A_COMPROMISE:
      return "A_A_COMPROMISE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrivateCaRevocationReasonMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
