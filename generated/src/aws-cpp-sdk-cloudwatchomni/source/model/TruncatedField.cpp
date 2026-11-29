/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/TruncatedField.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace TruncatedFieldMapper {

static const int input_HASH = HashingUtils::HashString("input");
static const int output_HASH = HashingUtils::HashString("output");

TruncatedField GetTruncatedFieldForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == input_HASH) {
    return TruncatedField::input;
  } else if (hashCode == output_HASH) {
    return TruncatedField::output;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TruncatedField>(hashCode);
  }

  return TruncatedField::NOT_SET;
}

Aws::String GetNameForTruncatedField(TruncatedField enumValue) {
  switch (enumValue) {
    case TruncatedField::NOT_SET:
      return {};
    case TruncatedField::input:
      return "input";
    case TruncatedField::output:
      return "output";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TruncatedFieldMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
