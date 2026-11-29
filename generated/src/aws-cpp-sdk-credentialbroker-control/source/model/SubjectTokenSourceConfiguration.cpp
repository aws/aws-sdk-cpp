/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/SubjectTokenSourceConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

SubjectTokenSourceConfiguration::SubjectTokenSourceConfiguration(JsonView jsonValue) { *this = jsonValue; }

SubjectTokenSourceConfiguration& SubjectTokenSourceConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("iamIdentityCenter")) {
    m_iamIdentityCenter = jsonValue.GetObject("iamIdentityCenter");
    m_iamIdentityCenterHasBeenSet = true;
  }
  if (jsonValue.ValueExists("credentialProvider")) {
    m_credentialProvider = jsonValue.GetString("credentialProvider");
    m_credentialProviderHasBeenSet = true;
  }
  if (jsonValue.ValueExists("credentialProviderSelf")) {
    m_credentialProviderSelf = jsonValue.GetObject("credentialProviderSelf");
    m_credentialProviderSelfHasBeenSet = true;
  }
  return *this;
}

JsonValue SubjectTokenSourceConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_iamIdentityCenterHasBeenSet) {
    payload.WithObject("iamIdentityCenter", m_iamIdentityCenter.Jsonize());
  }

  if (m_credentialProviderHasBeenSet) {
    payload.WithString("credentialProvider", m_credentialProvider);
  }

  if (m_credentialProviderSelfHasBeenSet) {
    payload.WithObject("credentialProviderSelf", m_credentialProviderSelf.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
