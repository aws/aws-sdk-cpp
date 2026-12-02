/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaCrlType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace PrivateCaCrlTypeMapper {

static const int COMPLETE_HASH = HashingUtils::HashString("COMPLETE");
static const int PARTITIONED_HASH = HashingUtils::HashString("PARTITIONED");

PrivateCaCrlType GetPrivateCaCrlTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == COMPLETE_HASH) {
    return PrivateCaCrlType::COMPLETE;
  } else if (hashCode == PARTITIONED_HASH) {
    return PrivateCaCrlType::PARTITIONED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrivateCaCrlType>(hashCode);
  }

  return PrivateCaCrlType::NOT_SET;
}

Aws::String GetNameForPrivateCaCrlType(PrivateCaCrlType enumValue) {
  switch (enumValue) {
    case PrivateCaCrlType::NOT_SET:
      return {};
    case PrivateCaCrlType::COMPLETE:
      return "COMPLETE";
    case PrivateCaCrlType::PARTITIONED:
      return "PARTITIONED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrivateCaCrlTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
