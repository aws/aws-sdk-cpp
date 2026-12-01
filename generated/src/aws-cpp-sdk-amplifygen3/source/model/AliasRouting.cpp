/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AliasRouting.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AliasRouting::AliasRouting(JsonView jsonValue) { *this = jsonValue; }

AliasRouting& AliasRouting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AliasArn")) {
    m_aliasArn = jsonValue.GetString("AliasArn");
    m_aliasArnHasBeenSet = true;
  }
  return *this;
}

JsonValue AliasRouting::Jsonize() const {
  JsonValue payload;

  if (m_aliasArnHasBeenSet) {
    payload.WithString("AliasArn", m_aliasArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
