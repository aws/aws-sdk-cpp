/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/redshift-serverless/model/IdentityConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {

IdentityConfiguration::IdentityConfiguration(JsonView jsonValue) { *this = jsonValue; }

IdentityConfiguration& IdentityConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("identityFederation")) {
    m_identityFederation = jsonValue.GetObject("identityFederation");
    m_identityFederationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("systemRolesFederation")) {
    m_systemRolesFederation = jsonValue.GetObject("systemRolesFederation");
    m_systemRolesFederationHasBeenSet = true;
  }
  return *this;
}

JsonValue IdentityConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_identityFederationHasBeenSet) {
    payload.WithObject("identityFederation", m_identityFederation.Jsonize());
  }

  if (m_systemRolesFederationHasBeenSet) {
    payload.WithObject("systemRolesFederation", m_systemRolesFederation.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
