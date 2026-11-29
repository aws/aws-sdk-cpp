/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/SemanticError.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {

SemanticError::SemanticError(JsonView jsonValue) { *this = jsonValue; }

SemanticError& SemanticError::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("problem")) {
    m_problem = jsonValue.GetString("problem");
    m_problemHasBeenSet = true;
  }
  if (jsonValue.ValueExists("item")) {
    m_item = jsonValue.GetString("item");
    m_itemHasBeenSet = true;
  }
  if (jsonValue.ValueExists("value")) {
    m_value = jsonValue.GetString("value");
    m_valueHasBeenSet = true;
  }
  return *this;
}

JsonValue SemanticError::Jsonize() const {
  JsonValue payload;

  if (m_problemHasBeenSet) {
    payload.WithString("problem", m_problem);
  }

  if (m_itemHasBeenSet) {
    payload.WithString("item", m_item);
  }

  if (m_valueHasBeenSet) {
    payload.WithString("value", m_value);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
