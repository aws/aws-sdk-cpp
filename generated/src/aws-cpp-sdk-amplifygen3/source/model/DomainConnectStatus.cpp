/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DomainConnectStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DomainConnectStatusMapper {

static const int SUPPORTED_HASH = HashingUtils::HashString("SUPPORTED");
static const int UNSUPPORTED_HASH = HashingUtils::HashString("UNSUPPORTED");

DomainConnectStatus GetDomainConnectStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SUPPORTED_HASH) {
    return DomainConnectStatus::SUPPORTED;
  } else if (hashCode == UNSUPPORTED_HASH) {
    return DomainConnectStatus::UNSUPPORTED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DomainConnectStatus>(hashCode);
  }

  return DomainConnectStatus::NOT_SET;
}

Aws::String GetNameForDomainConnectStatus(DomainConnectStatus enumValue) {
  switch (enumValue) {
    case DomainConnectStatus::NOT_SET:
      return {};
    case DomainConnectStatus::SUPPORTED:
      return "SUPPORTED";
    case DomainConnectStatus::UNSUPPORTED:
      return "UNSUPPORTED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DomainConnectStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
