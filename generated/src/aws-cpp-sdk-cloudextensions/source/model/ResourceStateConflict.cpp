/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/ResourceStateConflict.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

ResourceStateConflict::ResourceStateConflict(JsonView jsonValue) { *this = jsonValue; }

ResourceStateConflict& ResourceStateConflict::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("state")) {
    m_state = jsonValue.GetString("state");
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("problem")) {
    m_problem = jsonValue.GetString("problem");
    m_problemHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceStateConflict::Jsonize() const {
  JsonValue payload;

  if (m_stateHasBeenSet) {
    payload.WithString("state", m_state);
  }

  if (m_problemHasBeenSet) {
    payload.WithString("problem", m_problem);
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
