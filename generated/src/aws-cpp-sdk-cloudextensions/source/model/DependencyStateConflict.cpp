/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/DependencyStateConflict.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

DependencyStateConflict::DependencyStateConflict(JsonView jsonValue) { *this = jsonValue; }

DependencyStateConflict& DependencyStateConflict::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("dependency")) {
    m_dependency = jsonValue.GetString("dependency");
    m_dependencyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("identifier")) {
    m_identifier = jsonValue.GetString("identifier");
    m_identifierHasBeenSet = true;
  }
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

JsonValue DependencyStateConflict::Jsonize() const {
  JsonValue payload;

  if (m_dependencyHasBeenSet) {
    payload.WithString("dependency", m_dependency);
  }

  if (m_identifierHasBeenSet) {
    payload.WithString("identifier", m_identifier);
  }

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
