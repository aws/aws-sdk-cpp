/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/ProducerKind.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace ProducerKindMapper {

static const int SDK_HASH = HashingUtils::HashString("SDK");
static const int CUSTOM_HASH = HashingUtils::HashString("CUSTOM");

ProducerKind GetProducerKindForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SDK_HASH) {
    return ProducerKind::SDK;
  } else if (hashCode == CUSTOM_HASH) {
    return ProducerKind::CUSTOM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ProducerKind>(hashCode);
  }

  return ProducerKind::NOT_SET;
}

Aws::String GetNameForProducerKind(ProducerKind enumValue) {
  switch (enumValue) {
    case ProducerKind::NOT_SET:
      return {};
    case ProducerKind::SDK:
      return "SDK";
    case ProducerKind::CUSTOM:
      return "CUSTOM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ProducerKindMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
