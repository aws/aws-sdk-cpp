/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/Constraint.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {

Constraint::Constraint(JsonView jsonValue) { *this = jsonValue; }

Constraint& Constraint::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("required")) {
    m_required = jsonValue.GetBool("required");
    m_requiredHasBeenSet = true;
  }
  if (jsonValue.ValueExists("type")) {
    m_type = jsonValue.GetObject("type");
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("length")) {
    m_length = jsonValue.GetObject("length");
    m_lengthHasBeenSet = true;
  }
  if (jsonValue.ValueExists("range")) {
    m_range = jsonValue.GetObject("range");
    m_rangeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("pattern")) {
    m_pattern = jsonValue.GetObject("pattern");
    m_patternHasBeenSet = true;
  }
  if (jsonValue.ValueExists("enum")) {
    m_enum = jsonValue.GetObject("enum");
    m_enumHasBeenSet = true;
  }
  if (jsonValue.ValueExists("union")) {
    m_union = jsonValue.GetBool("union");
    m_unionHasBeenSet = true;
  }
  return *this;
}

JsonValue Constraint::Jsonize() const {
  JsonValue payload;

  if (m_requiredHasBeenSet) {
    payload.WithBool("required", m_required);
  }

  if (m_typeHasBeenSet) {
    payload.WithObject("type", m_type.Jsonize());
  }

  if (m_lengthHasBeenSet) {
    payload.WithObject("length", m_length.Jsonize());
  }

  if (m_rangeHasBeenSet) {
    payload.WithObject("range", m_range.Jsonize());
  }

  if (m_patternHasBeenSet) {
    payload.WithObject("pattern", m_pattern.Jsonize());
  }

  if (m_enumHasBeenSet) {
    payload.WithObject("enum", m_enum.Jsonize());
  }

  if (m_unionHasBeenSet) {
    payload.WithBool("union", m_union);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
