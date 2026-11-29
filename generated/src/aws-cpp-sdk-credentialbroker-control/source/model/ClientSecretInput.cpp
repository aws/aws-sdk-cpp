/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/ClientSecretInput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

ClientSecretInput::ClientSecretInput(JsonView jsonValue) { *this = jsonValue; }

ClientSecretInput& ClientSecretInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("clientSecret")) {
    m_clientSecret = jsonValue.GetString("clientSecret");
    m_clientSecretHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientSecretReference")) {
    m_clientSecretReference = jsonValue.GetObject("clientSecretReference");
    m_clientSecretReferenceHasBeenSet = true;
  }
  return *this;
}

JsonValue ClientSecretInput::Jsonize() const {
  JsonValue payload;

  if (m_clientSecretHasBeenSet) {
    payload.WithString("clientSecret", m_clientSecret);
  }

  if (m_clientSecretReferenceHasBeenSet) {
    payload.WithObject("clientSecretReference", m_clientSecretReference.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
