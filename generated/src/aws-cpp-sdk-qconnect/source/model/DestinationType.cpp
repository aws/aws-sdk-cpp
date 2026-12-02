/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/qconnect/model/DestinationType.h>

using namespace Aws::Utils;

namespace Aws {
namespace QConnect {
namespace Model {
namespace DestinationTypeMapper {

static const int CONTEXT_DATA_HASH = HashingUtils::HashString("CONTEXT_DATA");

DestinationType GetDestinationTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CONTEXT_DATA_HASH) {
    return DestinationType::CONTEXT_DATA;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DestinationType>(hashCode);
  }

  return DestinationType::NOT_SET;
}

Aws::String GetNameForDestinationType(DestinationType enumValue) {
  switch (enumValue) {
    case DestinationType::NOT_SET:
      return {};
    case DestinationType::CONTEXT_DATA:
      return "CONTEXT_DATA";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DestinationTypeMapper
}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
