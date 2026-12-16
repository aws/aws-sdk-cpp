/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/logs/model/HttpAuthentication.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchLogs {
namespace Model {

HttpAuthentication::HttpAuthentication(JsonView jsonValue) { *this = jsonValue; }

HttpAuthentication& HttpAuthentication::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("apiKey")) {
    m_apiKey = jsonValue.GetObject("apiKey");
    m_apiKeyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("bearerToken")) {
    m_bearerToken = jsonValue.GetObject("bearerToken");
    m_bearerTokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("httpBasic")) {
    m_httpBasic = jsonValue.GetObject("httpBasic");
    m_httpBasicHasBeenSet = true;
  }
  return *this;
}

JsonValue HttpAuthentication::Jsonize() const {
  JsonValue payload;

  if (m_apiKeyHasBeenSet) {
    payload.WithObject("apiKey", m_apiKey.Jsonize());
  }

  if (m_bearerTokenHasBeenSet) {
    payload.WithObject("bearerToken", m_bearerToken.Jsonize());
  }

  if (m_httpBasicHasBeenSet) {
    payload.WithObject("httpBasic", m_httpBasic.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudWatchLogs
}  // namespace Aws
