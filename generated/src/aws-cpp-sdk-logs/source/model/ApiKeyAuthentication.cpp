/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/logs/model/ApiKeyAuthentication.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchLogs {
namespace Model {

ApiKeyAuthentication::ApiKeyAuthentication(JsonView jsonValue) { *this = jsonValue; }

ApiKeyAuthentication& ApiKeyAuthentication::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("headerName")) {
    m_headerName = jsonValue.GetString("headerName");
    m_headerNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("secretArn")) {
    m_secretArn = jsonValue.GetString("secretArn");
    m_secretArnHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiKeyAuthentication::Jsonize() const {
  JsonValue payload;

  if (m_headerNameHasBeenSet) {
    payload.WithString("headerName", m_headerName);
  }

  if (m_secretArnHasBeenSet) {
    payload.WithString("secretArn", m_secretArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudWatchLogs
}  // namespace Aws
