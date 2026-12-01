/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/RedirectRouting.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

RedirectRouting::RedirectRouting(JsonView jsonValue) { *this = jsonValue; }

RedirectRouting& RedirectRouting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("TargetUrl")) {
    m_targetUrl = jsonValue.GetString("TargetUrl");
    m_targetUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusCode")) {
    m_statusCode = RedirectStatusCodeMapper::GetRedirectStatusCodeForName(jsonValue.GetString("StatusCode"));
    m_statusCodeHasBeenSet = true;
  }
  return *this;
}

JsonValue RedirectRouting::Jsonize() const {
  JsonValue payload;

  if (m_targetUrlHasBeenSet) {
    payload.WithString("TargetUrl", m_targetUrl);
  }

  if (m_statusCodeHasBeenSet) {
    payload.WithString("StatusCode", RedirectStatusCodeMapper::GetNameForRedirectStatusCode(m_statusCode));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
