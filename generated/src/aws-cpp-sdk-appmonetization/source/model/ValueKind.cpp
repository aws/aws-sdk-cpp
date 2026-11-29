/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/ValueKind.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace ValueKindMapper {

static const int PRODUCTIVITY_HASH = HashingUtils::HashString("PRODUCTIVITY");
static const int EXPERIENTIAL_HASH = HashingUtils::HashString("EXPERIENTIAL");

ValueKind GetValueKindForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PRODUCTIVITY_HASH) {
    return ValueKind::PRODUCTIVITY;
  } else if (hashCode == EXPERIENTIAL_HASH) {
    return ValueKind::EXPERIENTIAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ValueKind>(hashCode);
  }

  return ValueKind::NOT_SET;
}

Aws::String GetNameForValueKind(ValueKind enumValue) {
  switch (enumValue) {
    case ValueKind::NOT_SET:
      return {};
    case ValueKind::PRODUCTIVITY:
      return "PRODUCTIVITY";
    case ValueKind::EXPERIENTIAL:
      return "EXPERIENTIAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ValueKindMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
