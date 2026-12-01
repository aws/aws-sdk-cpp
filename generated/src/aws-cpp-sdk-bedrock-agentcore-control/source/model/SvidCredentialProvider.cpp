/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/SvidCredentialProvider.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

SvidCredentialProvider::SvidCredentialProvider(JsonView jsonValue) { *this = jsonValue; }

SvidCredentialProvider& SvidCredentialProvider::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("audiences")) {
    Aws::Utils::Array<JsonView> audiencesJsonList = jsonValue.GetArray("audiences");
    for (unsigned audiencesIndex = 0; audiencesIndex < audiencesJsonList.GetLength(); ++audiencesIndex) {
      m_audiences.push_back(audiencesJsonList[audiencesIndex].AsString());
    }
    m_audiencesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("signingAlgorithm")) {
    m_signingAlgorithm = SvidSigningAlgorithmMapper::GetSvidSigningAlgorithmForName(jsonValue.GetString("signingAlgorithm"));
    m_signingAlgorithmHasBeenSet = true;
  }
  return *this;
}

JsonValue SvidCredentialProvider::Jsonize() const {
  JsonValue payload;

  if (m_audiencesHasBeenSet) {
    Aws::Utils::Array<JsonValue> audiencesJsonList(m_audiences.size());
    for (unsigned audiencesIndex = 0; audiencesIndex < audiencesJsonList.GetLength(); ++audiencesIndex) {
      audiencesJsonList[audiencesIndex].AsString(m_audiences[audiencesIndex]);
    }
    payload.WithArray("audiences", std::move(audiencesJsonList));
  }

  if (m_signingAlgorithmHasBeenSet) {
    payload.WithString("signingAlgorithm", SvidSigningAlgorithmMapper::GetNameForSvidSigningAlgorithm(m_signingAlgorithm));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
