/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/ContactAttributesSchemaDetail.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

ContactAttributesSchemaDetail::ContactAttributesSchemaDetail(JsonView jsonValue) { *this = jsonValue; }

ContactAttributesSchemaDetail& ContactAttributesSchemaDetail::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Type")) {
    m_type = ContactAttributeTypeMapper::GetContactAttributeTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = ContactAttributesSchemaStatusMapper::GetContactAttributesSchemaStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  return *this;
}

JsonValue ContactAttributesSchemaDetail::Jsonize() const {
  JsonValue payload;

  if (m_typeHasBeenSet) {
    payload.WithString("Type", ContactAttributeTypeMapper::GetNameForContactAttributeType(m_type));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", ContactAttributesSchemaStatusMapper::GetNameForContactAttributesSchemaStatus(m_status));
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
