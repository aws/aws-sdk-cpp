/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/DelegationDirection.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {
namespace DelegationDirectionMapper {

static const int INCOMING_HASH = HashingUtils::HashString("INCOMING");
static const int OUTGOING_HASH = HashingUtils::HashString("OUTGOING");

DelegationDirection GetDelegationDirectionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INCOMING_HASH) {
    return DelegationDirection::INCOMING;
  } else if (hashCode == OUTGOING_HASH) {
    return DelegationDirection::OUTGOING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DelegationDirection>(hashCode);
  }

  return DelegationDirection::NOT_SET;
}

Aws::String GetNameForDelegationDirection(DelegationDirection enumValue) {
  switch (enumValue) {
    case DelegationDirection::NOT_SET:
      return {};
    case DelegationDirection::INCOMING:
      return "INCOMING";
    case DelegationDirection::OUTGOING:
      return "OUTGOING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DelegationDirectionMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
