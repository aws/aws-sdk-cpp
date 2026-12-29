/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mediapackagev2/Mediapackagev2_EXPORTS.h>

namespace Aws {
namespace mediapackagev2 {
namespace Model {
enum class SampleAesAudioSetupInformationTag { NOT_SET, SEPARATE, COMBINED_WITH_TIMESTAMP };

namespace SampleAesAudioSetupInformationTagMapper {
AWS_MEDIAPACKAGEV2_API SampleAesAudioSetupInformationTag GetSampleAesAudioSetupInformationTagForName(const Aws::String& name);

AWS_MEDIAPACKAGEV2_API Aws::String GetNameForSampleAesAudioSetupInformationTag(SampleAesAudioSetupInformationTag value);
}  // namespace SampleAesAudioSetupInformationTagMapper
}  // namespace Model
}  // namespace mediapackagev2
}  // namespace Aws
