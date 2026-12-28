/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/mediaconvert/model/MxfAs10ProfileSettings.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaConvert {
namespace Model {

MxfAs10ProfileSettings::MxfAs10ProfileSettings(JsonView jsonValue) { *this = jsonValue; }

MxfAs10ProfileSettings& MxfAs10ProfileSettings::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("shimName")) {
    m_shimName = MxfAs10ShimNameMapper::GetMxfAs10ShimNameForName(jsonValue.GetString("shimName"));
    m_shimNameHasBeenSet = true;
  }
  return *this;
}

JsonValue MxfAs10ProfileSettings::Jsonize() const {
  JsonValue payload;

  if (m_shimNameHasBeenSet) {
    payload.WithString("shimName", MxfAs10ShimNameMapper::GetNameForMxfAs10ShimName(m_shimName));
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
