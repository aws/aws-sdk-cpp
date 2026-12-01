/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/RelatedChangeType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace RelatedChangeTypeMapper {

static const int DEPLOY_HASH = HashingUtils::HashString("DEPLOY");
static const int CONFIG_CHANGE_HASH = HashingUtils::HashString("CONFIG_CHANGE");

RelatedChangeType GetRelatedChangeTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DEPLOY_HASH) {
    return RelatedChangeType::DEPLOY;
  } else if (hashCode == CONFIG_CHANGE_HASH) {
    return RelatedChangeType::CONFIG_CHANGE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RelatedChangeType>(hashCode);
  }

  return RelatedChangeType::NOT_SET;
}

Aws::String GetNameForRelatedChangeType(RelatedChangeType enumValue) {
  switch (enumValue) {
    case RelatedChangeType::NOT_SET:
      return {};
    case RelatedChangeType::DEPLOY:
      return "DEPLOY";
    case RelatedChangeType::CONFIG_CHANGE:
      return "CONFIG_CHANGE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RelatedChangeTypeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
