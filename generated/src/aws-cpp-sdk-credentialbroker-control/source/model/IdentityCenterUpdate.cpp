/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/IdentityCenterUpdate.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

IdentityCenterUpdate::IdentityCenterUpdate(JsonView jsonValue) { *this = jsonValue; }

IdentityCenterUpdate& IdentityCenterUpdate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("associate")) {
    m_associate = jsonValue.GetObject("associate");
    m_associateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("disassociate")) {
    m_disassociate = jsonValue.GetObject("disassociate");
    m_disassociateHasBeenSet = true;
  }
  return *this;
}

JsonValue IdentityCenterUpdate::Jsonize() const {
  JsonValue payload;

  if (m_associateHasBeenSet) {
    payload.WithObject("associate", m_associate.Jsonize());
  }

  if (m_disassociateHasBeenSet) {
    payload.WithObject("disassociate", m_disassociate.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
