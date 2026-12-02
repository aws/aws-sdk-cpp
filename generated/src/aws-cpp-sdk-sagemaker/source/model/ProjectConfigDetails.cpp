/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ProjectConfigDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

ProjectConfigDetails::ProjectConfigDetails(JsonView jsonValue) { *this = jsonValue; }

ProjectConfigDetails& ProjectConfigDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RepositoryConfig")) {
    m_repositoryConfig = jsonValue.GetObject("RepositoryConfig");
    m_repositoryConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RepositoryUrl")) {
    m_repositoryUrl = jsonValue.GetString("RepositoryUrl");
    m_repositoryUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LeaderboardArn")) {
    m_leaderboardArn = jsonValue.GetString("LeaderboardArn");
    m_leaderboardArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusMessage")) {
    m_statusMessage = jsonValue.GetString("StatusMessage");
    m_statusMessageHasBeenSet = true;
  }
  return *this;
}

JsonValue ProjectConfigDetails::Jsonize() const {
  JsonValue payload;

  if (m_repositoryConfigHasBeenSet) {
    payload.WithObject("RepositoryConfig", m_repositoryConfig.Jsonize());
  }

  if (m_repositoryUrlHasBeenSet) {
    payload.WithString("RepositoryUrl", m_repositoryUrl);
  }

  if (m_leaderboardArnHasBeenSet) {
    payload.WithString("LeaderboardArn", m_leaderboardArn);
  }

  if (m_statusMessageHasBeenSet) {
    payload.WithString("StatusMessage", m_statusMessage);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
