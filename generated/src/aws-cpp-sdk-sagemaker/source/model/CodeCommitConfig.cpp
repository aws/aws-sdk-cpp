/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/CodeCommitConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

CodeCommitConfig::CodeCommitConfig(JsonView jsonValue) { *this = jsonValue; }

CodeCommitConfig& CodeCommitConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RepositoryName")) {
    m_repositoryName = jsonValue.GetString("RepositoryName");
    m_repositoryNameHasBeenSet = true;
  }
  return *this;
}

JsonValue CodeCommitConfig::Jsonize() const {
  JsonValue payload;

  if (m_repositoryNameHasBeenSet) {
    payload.WithString("RepositoryName", m_repositoryName);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
