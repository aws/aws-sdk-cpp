/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/FormatType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {
namespace FormatTypeMapper {

static const int arn_HASH = HashingUtils::HashString("arn");
static const int filepath_HASH = HashingUtils::HashString("filepath");

FormatType GetFormatTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == arn_HASH) {
    return FormatType::arn;
  } else if (hashCode == filepath_HASH) {
    return FormatType::filepath;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FormatType>(hashCode);
  }

  return FormatType::NOT_SET;
}

Aws::String GetNameForFormatType(FormatType enumValue) {
  switch (enumValue) {
    case FormatType::NOT_SET:
      return {};
    case FormatType::arn:
      return "arn";
    case FormatType::filepath:
      return "filepath";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FormatTypeMapper
}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
