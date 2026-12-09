/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/lambda/model/LayerStateReasonCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace LayerStateReasonCodeMapper {

static const int InternalError_HASH = HashingUtils::HashString("InternalError");

LayerStateReasonCode GetLayerStateReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == InternalError_HASH) {
    return LayerStateReasonCode::InternalError;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LayerStateReasonCode>(hashCode);
  }

  return LayerStateReasonCode::NOT_SET;
}

Aws::String GetNameForLayerStateReasonCode(LayerStateReasonCode enumValue) {
  switch (enumValue) {
    case LayerStateReasonCode::NOT_SET:
      return {};
    case LayerStateReasonCode::InternalError:
      return "InternalError";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LayerStateReasonCodeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
