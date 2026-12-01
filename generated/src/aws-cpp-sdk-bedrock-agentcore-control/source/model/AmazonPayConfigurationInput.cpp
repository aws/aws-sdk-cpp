/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/AmazonPayConfigurationInput.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

AmazonPayConfigurationInput::AmazonPayConfigurationInput(JsonView jsonValue) { *this = jsonValue; }

AmazonPayConfigurationInput& AmazonPayConfigurationInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("merchantId")) {
    m_merchantId = jsonValue.GetString("merchantId");
    m_merchantIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("storeId")) {
    m_storeId = jsonValue.GetString("storeId");
    m_storeIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("authorizationToken")) {
    m_authorizationToken = jsonValue.GetString("authorizationToken");
    m_authorizationTokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("authorizationTokenSource")) {
    m_authorizationTokenSource = SecretSourceTypeMapper::GetSecretSourceTypeForName(jsonValue.GetString("authorizationTokenSource"));
    m_authorizationTokenSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("authorizationTokenConfig")) {
    m_authorizationTokenConfig = jsonValue.GetObject("authorizationTokenConfig");
    m_authorizationTokenConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("environment")) {
    m_environment = AmazonPayEnvironmentTypeMapper::GetAmazonPayEnvironmentTypeForName(jsonValue.GetString("environment"));
    m_environmentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("amazonPayRegion")) {
    m_amazonPayRegion = AmazonPayRegionTypeMapper::GetAmazonPayRegionTypeForName(jsonValue.GetString("amazonPayRegion"));
    m_amazonPayRegionHasBeenSet = true;
  }
  return *this;
}

JsonValue AmazonPayConfigurationInput::Jsonize() const {
  JsonValue payload;

  if (m_merchantIdHasBeenSet) {
    payload.WithString("merchantId", m_merchantId);
  }

  if (m_storeIdHasBeenSet) {
    payload.WithString("storeId", m_storeId);
  }

  if (m_authorizationTokenHasBeenSet) {
    payload.WithString("authorizationToken", m_authorizationToken);
  }

  if (m_authorizationTokenSourceHasBeenSet) {
    payload.WithString("authorizationTokenSource", SecretSourceTypeMapper::GetNameForSecretSourceType(m_authorizationTokenSource));
  }

  if (m_authorizationTokenConfigHasBeenSet) {
    payload.WithObject("authorizationTokenConfig", m_authorizationTokenConfig.Jsonize());
  }

  if (m_environmentHasBeenSet) {
    payload.WithString("environment", AmazonPayEnvironmentTypeMapper::GetNameForAmazonPayEnvironmentType(m_environment));
  }

  if (m_amazonPayRegionHasBeenSet) {
    payload.WithString("amazonPayRegion", AmazonPayRegionTypeMapper::GetNameForAmazonPayRegionType(m_amazonPayRegion));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
