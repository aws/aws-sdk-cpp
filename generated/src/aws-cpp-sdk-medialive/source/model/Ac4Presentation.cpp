/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/medialive/model/Ac4Presentation.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {

Ac4Presentation::Ac4Presentation(JsonView jsonValue) { *this = jsonValue; }

Ac4Presentation& Ac4Presentation::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("bed")) {
    m_bed = jsonValue.GetObject("bed");
    m_bedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  return *this;
}

JsonValue Ac4Presentation::Jsonize() const {
  JsonValue payload;

  if (m_bedHasBeenSet) {
    payload.WithObject("bed", m_bed.Jsonize());
  }

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
