/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/RegionLimit.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

RegionLimit::RegionLimit(JsonView jsonValue) { *this = jsonValue; }

RegionLimit& RegionLimit::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Region")) {
    m_region = jsonValue.GetString("Region");
    m_regionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Current")) {
    m_current = jsonValue.GetInteger("Current");
    m_currentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetLimit")) {
    m_targetLimit = jsonValue.GetInteger("TargetLimit");
    m_targetLimitHasBeenSet = true;
  }
  return *this;
}

JsonValue RegionLimit::Jsonize() const {
  JsonValue payload;

  if (m_regionHasBeenSet) {
    payload.WithString("Region", m_region);
  }

  if (m_currentHasBeenSet) {
    payload.WithInteger("Current", m_current);
  }

  if (m_targetLimitHasBeenSet) {
    payload.WithInteger("TargetLimit", m_targetLimit);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
