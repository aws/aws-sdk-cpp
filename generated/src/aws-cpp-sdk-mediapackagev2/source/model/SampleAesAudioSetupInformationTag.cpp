/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mediapackagev2/model/SampleAesAudioSetupInformationTag.h>

using namespace Aws::Utils;

namespace Aws {
namespace mediapackagev2 {
namespace Model {
namespace SampleAesAudioSetupInformationTagMapper {

static const int SEPARATE_HASH = HashingUtils::HashString("SEPARATE");
static const int COMBINED_WITH_TIMESTAMP_HASH = HashingUtils::HashString("COMBINED_WITH_TIMESTAMP");

SampleAesAudioSetupInformationTag GetSampleAesAudioSetupInformationTagForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SEPARATE_HASH) {
    return SampleAesAudioSetupInformationTag::SEPARATE;
  } else if (hashCode == COMBINED_WITH_TIMESTAMP_HASH) {
    return SampleAesAudioSetupInformationTag::COMBINED_WITH_TIMESTAMP;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SampleAesAudioSetupInformationTag>(hashCode);
  }

  return SampleAesAudioSetupInformationTag::NOT_SET;
}

Aws::String GetNameForSampleAesAudioSetupInformationTag(SampleAesAudioSetupInformationTag enumValue) {
  switch (enumValue) {
    case SampleAesAudioSetupInformationTag::NOT_SET:
      return {};
    case SampleAesAudioSetupInformationTag::SEPARATE:
      return "SEPARATE";
    case SampleAesAudioSetupInformationTag::COMBINED_WITH_TIMESTAMP:
      return "COMBINED_WITH_TIMESTAMP";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SampleAesAudioSetupInformationTagMapper
}  // namespace Model
}  // namespace mediapackagev2
}  // namespace Aws
