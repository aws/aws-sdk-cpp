/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/ServiceEventStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace ServiceEventStatusMapper {

static const int ACCEPTED_HASH = HashingUtils::HashString("ACCEPTED");

ServiceEventStatus GetServiceEventStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACCEPTED_HASH) {
    return ServiceEventStatus::ACCEPTED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ServiceEventStatus>(hashCode);
  }

  return ServiceEventStatus::NOT_SET;
}

Aws::String GetNameForServiceEventStatus(ServiceEventStatus enumValue) {
  switch (enumValue) {
    case ServiceEventStatus::NOT_SET:
      return {};
    case ServiceEventStatus::ACCEPTED:
      return "ACCEPTED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ServiceEventStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
