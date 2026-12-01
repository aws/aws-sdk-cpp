/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/EmitTrace.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace EmitTraceMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

EmitTrace GetEmitTraceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return EmitTrace::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return EmitTrace::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EmitTrace>(hashCode);
  }

  return EmitTrace::NOT_SET;
}

Aws::String GetNameForEmitTrace(EmitTrace enumValue) {
  switch (enumValue) {
    case EmitTrace::NOT_SET:
      return {};
    case EmitTrace::ENABLED:
      return "ENABLED";
    case EmitTrace::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EmitTraceMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
