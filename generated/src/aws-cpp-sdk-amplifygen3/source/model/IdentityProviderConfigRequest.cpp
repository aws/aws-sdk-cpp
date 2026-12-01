/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/IdentityProviderConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

IdentityProviderConfigRequest::IdentityProviderConfigRequest(JsonView jsonValue) { *this = jsonValue; }

IdentityProviderConfigRequest& IdentityProviderConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Oidc")) {
    m_oidc = jsonValue.GetObject("Oidc");
    m_oidcHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IamIdentityCenter")) {
    m_iamIdentityCenter = jsonValue.GetObject("IamIdentityCenter");
    m_iamIdentityCenterHasBeenSet = true;
  }
  return *this;
}

JsonValue IdentityProviderConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_oidcHasBeenSet) {
    payload.WithObject("Oidc", m_oidc.Jsonize());
  }

  if (m_iamIdentityCenterHasBeenSet) {
    payload.WithObject("IamIdentityCenter", m_iamIdentityCenter.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
