/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/LeaderboardCandidateConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

LeaderboardCandidateConfig::LeaderboardCandidateConfig(JsonView jsonValue) { *this = jsonValue; }

LeaderboardCandidateConfig& LeaderboardCandidateConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CustomerModelConfig")) {
    m_customerModelConfig = jsonValue.GetObject("CustomerModelConfig");
    m_customerModelConfigHasBeenSet = true;
  }
  return *this;
}

JsonValue LeaderboardCandidateConfig::Jsonize() const {
  JsonValue payload;

  if (m_customerModelConfigHasBeenSet) {
    payload.WithObject("CustomerModelConfig", m_customerModelConfig.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
