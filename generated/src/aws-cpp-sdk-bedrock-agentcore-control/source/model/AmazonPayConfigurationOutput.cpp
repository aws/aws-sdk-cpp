/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/AmazonPayConfigurationOutput.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

AmazonPayConfigurationOutput::AmazonPayConfigurationOutput(JsonView jsonValue) { *this = jsonValue; }

AmazonPayConfigurationOutput& AmazonPayConfigurationOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("merchantId")) {
    m_merchantId = jsonValue.GetString("merchantId");
    m_merchantIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("storeId")) {
    m_storeId = jsonValue.GetString("storeId");
    m_storeIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("authorizationTokenArn")) {
    m_authorizationTokenArn = jsonValue.GetObject("authorizationTokenArn");
    m_authorizationTokenArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("authorizationTokenJsonKey")) {
    m_authorizationTokenJsonKey = jsonValue.GetString("authorizationTokenJsonKey");
    m_authorizationTokenJsonKeyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("authorizationTokenSource")) {
    m_authorizationTokenSource = SecretSourceTypeMapper::GetSecretSourceTypeForName(jsonValue.GetString("authorizationTokenSource"));
    m_authorizationTokenSourceHasBeenSet = true;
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

JsonValue AmazonPayConfigurationOutput::Jsonize() const {
  JsonValue payload;

  if (m_merchantIdHasBeenSet) {
    payload.WithString("merchantId", m_merchantId);
  }

  if (m_storeIdHasBeenSet) {
    payload.WithString("storeId", m_storeId);
  }

  if (m_authorizationTokenArnHasBeenSet) {
    payload.WithObject("authorizationTokenArn", m_authorizationTokenArn.Jsonize());
  }

  if (m_authorizationTokenJsonKeyHasBeenSet) {
    payload.WithString("authorizationTokenJsonKey", m_authorizationTokenJsonKey);
  }

  if (m_authorizationTokenSourceHasBeenSet) {
    payload.WithString("authorizationTokenSource", SecretSourceTypeMapper::GetNameForSecretSourceType(m_authorizationTokenSource));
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
