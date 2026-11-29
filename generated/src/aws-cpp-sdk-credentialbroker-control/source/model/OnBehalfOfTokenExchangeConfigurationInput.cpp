/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/OnBehalfOfTokenExchangeConfigurationInput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

OnBehalfOfTokenExchangeConfigurationInput::OnBehalfOfTokenExchangeConfigurationInput(JsonView jsonValue) { *this = jsonValue; }

OnBehalfOfTokenExchangeConfigurationInput& OnBehalfOfTokenExchangeConfigurationInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("subjectTokenSource")) {
    m_subjectTokenSource = jsonValue.GetObject("subjectTokenSource");
    m_subjectTokenSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tokenExchangeActorConfiguration")) {
    m_tokenExchangeActorConfiguration = jsonValue.GetObject("tokenExchangeActorConfiguration");
    m_tokenExchangeActorConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tokenExchangeRequesterConfiguration")) {
    m_tokenExchangeRequesterConfiguration = jsonValue.GetObject("tokenExchangeRequesterConfiguration");
    m_tokenExchangeRequesterConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue OnBehalfOfTokenExchangeConfigurationInput::Jsonize() const {
  JsonValue payload;

  if (m_subjectTokenSourceHasBeenSet) {
    payload.WithObject("subjectTokenSource", m_subjectTokenSource.Jsonize());
  }

  if (m_tokenExchangeActorConfigurationHasBeenSet) {
    payload.WithObject("tokenExchangeActorConfiguration", m_tokenExchangeActorConfiguration.Jsonize());
  }

  if (m_tokenExchangeRequesterConfigurationHasBeenSet) {
    payload.WithObject("tokenExchangeRequesterConfiguration", m_tokenExchangeRequesterConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
