/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/ValidationError.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {

ValidationError::ValidationError(JsonView jsonValue) { *this = jsonValue; }

ValidationError& ValidationError::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("fieldConstraint")) {
    m_fieldConstraint = jsonValue.GetObject("fieldConstraint");
    m_fieldConstraintHasBeenSet = true;
  }
  if (jsonValue.ValueExists("semanticError")) {
    m_semanticError = jsonValue.GetObject("semanticError");
    m_semanticErrorHasBeenSet = true;
  }
  return *this;
}

JsonValue ValidationError::Jsonize() const {
  JsonValue payload;

  if (m_fieldConstraintHasBeenSet) {
    payload.WithObject("fieldConstraint", m_fieldConstraint.Jsonize());
  }

  if (m_semanticErrorHasBeenSet) {
    payload.WithObject("semanticError", m_semanticError.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
