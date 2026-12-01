/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/Authentication.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

Authentication::Authentication(JsonView jsonValue) { *this = jsonValue; }

Authentication& Authentication::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("none")) {
    m_none = jsonValue.GetBool("none");
    m_noneHasBeenSet = true;
  }
  if (jsonValue.ValueExists("runtimeCredentials")) {
    m_runtimeCredentials = jsonValue.GetObject("runtimeCredentials");
    m_runtimeCredentialsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("extensionKey")) {
    m_extensionKey = jsonValue.GetObject("extensionKey");
    m_extensionKeyHasBeenSet = true;
  }
  return *this;
}

JsonValue Authentication::Jsonize() const {
  JsonValue payload;

  if (m_noneHasBeenSet) {
    payload.WithBool("none", m_none);
  }

  if (m_runtimeCredentialsHasBeenSet) {
    payload.WithObject("runtimeCredentials", m_runtimeCredentials.Jsonize());
  }

  if (m_extensionKeyHasBeenSet) {
    payload.WithObject("extensionKey", m_extensionKey.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
