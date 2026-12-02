/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/SecretKey.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

SecretKey::SecretKey(JsonView jsonValue) { *this = jsonValue; }

SecretKey& SecretKey::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("literal")) {
    m_literal = jsonValue.GetString("literal");
    m_literalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("reference")) {
    m_reference = jsonValue.GetString("reference");
    m_referenceHasBeenSet = true;
  }
  return *this;
}

JsonValue SecretKey::Jsonize() const {
  JsonValue payload;

  if (m_literalHasBeenSet) {
    payload.WithString("literal", m_literal);
  }

  if (m_referenceHasBeenSet) {
    payload.WithString("reference", m_reference);
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
