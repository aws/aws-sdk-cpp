/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/mediapackagev2/model/TsId3Configuration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace mediapackagev2 {
namespace Model {

TsId3Configuration::TsId3Configuration(JsonView jsonValue) { *this = jsonValue; }

TsId3Configuration& TsId3Configuration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SampleAesAudioSetupInformationTag")) {
    m_sampleAesAudioSetupInformationTag = SampleAesAudioSetupInformationTagMapper::GetSampleAesAudioSetupInformationTagForName(
        jsonValue.GetString("SampleAesAudioSetupInformationTag"));
    m_sampleAesAudioSetupInformationTagHasBeenSet = true;
  }
  return *this;
}

JsonValue TsId3Configuration::Jsonize() const {
  JsonValue payload;

  if (m_sampleAesAudioSetupInformationTagHasBeenSet) {
    payload.WithString(
        "SampleAesAudioSetupInformationTag",
        SampleAesAudioSetupInformationTagMapper::GetNameForSampleAesAudioSetupInformationTag(m_sampleAesAudioSetupInformationTag));
  }

  return payload;
}

}  // namespace Model
}  // namespace mediapackagev2
}  // namespace Aws
