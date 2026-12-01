/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ProjectConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

ProjectConfig::ProjectConfig(JsonView jsonValue) { *this = jsonValue; }

ProjectConfig& ProjectConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RepositoryConfig")) {
    m_repositoryConfig = jsonValue.GetObject("RepositoryConfig");
    m_repositoryConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LeaderboardArn")) {
    m_leaderboardArn = jsonValue.GetString("LeaderboardArn");
    m_leaderboardArnHasBeenSet = true;
  }
  return *this;
}

JsonValue ProjectConfig::Jsonize() const {
  JsonValue payload;

  if (m_repositoryConfigHasBeenSet) {
    payload.WithObject("RepositoryConfig", m_repositoryConfig.Jsonize());
  }

  if (m_leaderboardArnHasBeenSet) {
    payload.WithString("LeaderboardArn", m_leaderboardArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
