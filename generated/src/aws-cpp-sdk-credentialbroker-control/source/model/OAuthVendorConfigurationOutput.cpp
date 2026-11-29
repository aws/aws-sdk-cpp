/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/OAuthVendorConfigurationOutput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

OAuthVendorConfigurationOutput::OAuthVendorConfigurationOutput(JsonView jsonValue) { *this = jsonValue; }

OAuthVendorConfigurationOutput& OAuthVendorConfigurationOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("githubConfiguration")) {
    m_githubConfiguration = jsonValue.GetObject("githubConfiguration");
    m_githubConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("googleConfiguration")) {
    m_googleConfiguration = jsonValue.GetObject("googleConfiguration");
    m_googleConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("cognitoConfiguration")) {
    m_cognitoConfiguration = jsonValue.GetObject("cognitoConfiguration");
    m_cognitoConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("microsoftConfiguration")) {
    m_microsoftConfiguration = jsonValue.GetObject("microsoftConfiguration");
    m_microsoftConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("atlassianConfiguration")) {
    m_atlassianConfiguration = jsonValue.GetObject("atlassianConfiguration");
    m_atlassianConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("oktaConfiguration")) {
    m_oktaConfiguration = jsonValue.GetObject("oktaConfiguration");
    m_oktaConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("slackConfiguration")) {
    m_slackConfiguration = jsonValue.GetObject("slackConfiguration");
    m_slackConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("salesforceConfiguration")) {
    m_salesforceConfiguration = jsonValue.GetObject("salesforceConfiguration");
    m_salesforceConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("linkedinConfiguration")) {
    m_linkedinConfiguration = jsonValue.GetObject("linkedinConfiguration");
    m_linkedinConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("customConfiguration")) {
    m_customConfiguration = jsonValue.GetObject("customConfiguration");
    m_customConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue OAuthVendorConfigurationOutput::Jsonize() const {
  JsonValue payload;

  if (m_githubConfigurationHasBeenSet) {
    payload.WithObject("githubConfiguration", m_githubConfiguration.Jsonize());
  }

  if (m_googleConfigurationHasBeenSet) {
    payload.WithObject("googleConfiguration", m_googleConfiguration.Jsonize());
  }

  if (m_cognitoConfigurationHasBeenSet) {
    payload.WithObject("cognitoConfiguration", m_cognitoConfiguration.Jsonize());
  }

  if (m_microsoftConfigurationHasBeenSet) {
    payload.WithObject("microsoftConfiguration", m_microsoftConfiguration.Jsonize());
  }

  if (m_atlassianConfigurationHasBeenSet) {
    payload.WithObject("atlassianConfiguration", m_atlassianConfiguration.Jsonize());
  }

  if (m_oktaConfigurationHasBeenSet) {
    payload.WithObject("oktaConfiguration", m_oktaConfiguration.Jsonize());
  }

  if (m_slackConfigurationHasBeenSet) {
    payload.WithObject("slackConfiguration", m_slackConfiguration.Jsonize());
  }

  if (m_salesforceConfigurationHasBeenSet) {
    payload.WithObject("salesforceConfiguration", m_salesforceConfiguration.Jsonize());
  }

  if (m_linkedinConfigurationHasBeenSet) {
    payload.WithObject("linkedinConfiguration", m_linkedinConfiguration.Jsonize());
  }

  if (m_customConfigurationHasBeenSet) {
    payload.WithObject("customConfiguration", m_customConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
