/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/mgn/model/ResourceConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace mgn {
namespace Model {

ResourceConfiguration::ResourceConfiguration(JsonView jsonValue) { *this = jsonValue; }

ResourceConfiguration& ResourceConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("subnet")) {
    m_subnet = jsonValue.GetObject("subnet");
    m_subnetHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_subnetHasBeenSet) {
    payload.WithObject("subnet", m_subnet.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace mgn
}  // namespace Aws
