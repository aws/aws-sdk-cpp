/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/SourceType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace SourceTypeMapper {

static const int SOURCE_CODE_HASH = HashingUtils::HashString("SOURCE_CODE");
static const int PREBUILT_ARTIFACT_HASH = HashingUtils::HashString("PREBUILT_ARTIFACT");

SourceType GetSourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SOURCE_CODE_HASH) {
    return SourceType::SOURCE_CODE;
  } else if (hashCode == PREBUILT_ARTIFACT_HASH) {
    return SourceType::PREBUILT_ARTIFACT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SourceType>(hashCode);
  }

  return SourceType::NOT_SET;
}

Aws::String GetNameForSourceType(SourceType enumValue) {
  switch (enumValue) {
    case SourceType::NOT_SET:
      return {};
    case SourceType::SOURCE_CODE:
      return "SOURCE_CODE";
    case SourceType::PREBUILT_ARTIFACT:
      return "PREBUILT_ARTIFACT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SourceTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
