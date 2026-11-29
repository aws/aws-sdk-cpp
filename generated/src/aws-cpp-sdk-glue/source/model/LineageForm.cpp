/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/glue/model/LineageForm.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Glue {
namespace Model {

LineageForm::LineageForm(JsonView jsonValue) { *this = jsonValue; }

LineageForm& LineageForm::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("TypeName")) {
    m_typeName = jsonValue.GetString("TypeName");
    m_typeNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Content")) {
    m_content = jsonValue.GetString("Content");
    m_contentHasBeenSet = true;
  }
  return *this;
}

JsonValue LineageForm::Jsonize() const {
  JsonValue payload;

  if (m_typeNameHasBeenSet) {
    payload.WithString("TypeName", m_typeName);
  }

  if (m_contentHasBeenSet) {
    payload.WithString("Content", m_content);
  }

  return payload;
}

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
