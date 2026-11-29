/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/TypeConstraint.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {

TypeConstraint::TypeConstraint(JsonView jsonValue) { *this = jsonValue; }

TypeConstraint& TypeConstraint::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("expected")) {
    m_expected = jsonValue.GetString("expected");
    m_expectedHasBeenSet = true;
  }
  return *this;
}

JsonValue TypeConstraint::Jsonize() const {
  JsonValue payload;

  if (m_expectedHasBeenSet) {
    payload.WithString("expected", m_expected);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
