/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/PatternConstraint.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {

PatternConstraint::PatternConstraint(JsonView jsonValue) { *this = jsonValue; }

PatternConstraint& PatternConstraint::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("pattern")) {
    m_pattern = jsonValue.GetString("pattern");
    m_patternHasBeenSet = true;
  }
  return *this;
}

JsonValue PatternConstraint::Jsonize() const {
  JsonValue payload;

  if (m_patternHasBeenSet) {
    payload.WithString("pattern", m_pattern);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
