/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/lambda/model/LayerLastUpdateStatusReasonCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace LayerLastUpdateStatusReasonCodeMapper {

static const int InternalError_HASH = HashingUtils::HashString("InternalError");

LayerLastUpdateStatusReasonCode GetLayerLastUpdateStatusReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == InternalError_HASH) {
    return LayerLastUpdateStatusReasonCode::InternalError;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LayerLastUpdateStatusReasonCode>(hashCode);
  }

  return LayerLastUpdateStatusReasonCode::NOT_SET;
}

Aws::String GetNameForLayerLastUpdateStatusReasonCode(LayerLastUpdateStatusReasonCode enumValue) {
  switch (enumValue) {
    case LayerLastUpdateStatusReasonCode::NOT_SET:
      return {};
    case LayerLastUpdateStatusReasonCode::InternalError:
      return "InternalError";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LayerLastUpdateStatusReasonCodeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
