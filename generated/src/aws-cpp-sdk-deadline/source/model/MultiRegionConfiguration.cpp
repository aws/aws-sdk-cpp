/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/deadline/model/MultiRegionConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace deadline {
namespace Model {

MultiRegionConfiguration::MultiRegionConfiguration(JsonView jsonValue) { *this = jsonValue; }

MultiRegionConfiguration& MultiRegionConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("regionSelection")) {
    m_regionSelection = jsonValue.GetObject("regionSelection");
    m_regionSelectionHasBeenSet = true;
  }
  return *this;
}

JsonValue MultiRegionConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_regionSelectionHasBeenSet) {
    payload.WithObject("regionSelection", m_regionSelection.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace deadline
}  // namespace Aws
