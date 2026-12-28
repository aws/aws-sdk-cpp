/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/medialive/model/Ac4Bed.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {

Ac4Bed::Ac4Bed(JsonView jsonValue) { *this = jsonValue; }

Ac4Bed& Ac4Bed::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("bitstreamMode")) {
    m_bitstreamMode = Ac4BitstreamModeMapper::GetAc4BitstreamModeForName(jsonValue.GetString("bitstreamMode"));
    m_bitstreamModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("codingMode")) {
    m_codingMode = Ac4CodingModeMapper::GetAc4CodingModeForName(jsonValue.GetString("codingMode"));
    m_codingModeHasBeenSet = true;
  }
  return *this;
}

JsonValue Ac4Bed::Jsonize() const {
  JsonValue payload;

  if (m_bitstreamModeHasBeenSet) {
    payload.WithString("bitstreamMode", Ac4BitstreamModeMapper::GetNameForAc4BitstreamMode(m_bitstreamMode));
  }

  if (m_codingModeHasBeenSet) {
    payload.WithString("codingMode", Ac4CodingModeMapper::GetNameForAc4CodingMode(m_codingMode));
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
