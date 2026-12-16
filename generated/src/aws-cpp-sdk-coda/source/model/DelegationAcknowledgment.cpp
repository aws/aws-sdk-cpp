/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/DelegationAcknowledgment.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {
namespace DelegationAcknowledgmentMapper {

static const int POLICY_AND_SCOPE_REVIEWED_HASH = HashingUtils::HashString("POLICY_AND_SCOPE_REVIEWED");

DelegationAcknowledgment GetDelegationAcknowledgmentForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == POLICY_AND_SCOPE_REVIEWED_HASH) {
    return DelegationAcknowledgment::POLICY_AND_SCOPE_REVIEWED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DelegationAcknowledgment>(hashCode);
  }

  return DelegationAcknowledgment::NOT_SET;
}

Aws::String GetNameForDelegationAcknowledgment(DelegationAcknowledgment enumValue) {
  switch (enumValue) {
    case DelegationAcknowledgment::NOT_SET:
      return {};
    case DelegationAcknowledgment::POLICY_AND_SCOPE_REVIEWED:
      return "POLICY_AND_SCOPE_REVIEWED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DelegationAcknowledgmentMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
