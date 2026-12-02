/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/Conflict.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

Conflict::Conflict(JsonView jsonValue) { *this = jsonValue; }

Conflict& Conflict::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("duplicateValue")) {
    m_duplicateValue = jsonValue.GetObject("duplicateValue");
    m_duplicateValueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("resourceState")) {
    m_resourceState = jsonValue.GetObject("resourceState");
    m_resourceStateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dependencyState")) {
    m_dependencyState = jsonValue.GetObject("dependencyState");
    m_dependencyStateHasBeenSet = true;
  }
  return *this;
}

JsonValue Conflict::Jsonize() const {
  JsonValue payload;

  if (m_duplicateValueHasBeenSet) {
    payload.WithObject("duplicateValue", m_duplicateValue.Jsonize());
  }

  if (m_resourceStateHasBeenSet) {
    payload.WithObject("resourceState", m_resourceState.Jsonize());
  }

  if (m_dependencyStateHasBeenSet) {
    payload.WithObject("dependencyState", m_dependencyState.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
