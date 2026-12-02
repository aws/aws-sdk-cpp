/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/UsageTarget.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

UsageTarget::UsageTarget(JsonView jsonValue) { *this = jsonValue; }

UsageTarget& UsageTarget::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Arn")) {
    m_arn = jsonValue.GetString("Arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ResourceIdentifier")) {
    m_resourceIdentifier = jsonValue.GetObject("ResourceIdentifier");
    m_resourceIdentifierHasBeenSet = true;
  }
  return *this;
}

JsonValue UsageTarget::Jsonize() const {
  JsonValue payload;

  if (m_arnHasBeenSet) {
    payload.WithString("Arn", m_arn);
  }

  if (m_resourceIdentifierHasBeenSet) {
    payload.WithObject("ResourceIdentifier", m_resourceIdentifier.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
