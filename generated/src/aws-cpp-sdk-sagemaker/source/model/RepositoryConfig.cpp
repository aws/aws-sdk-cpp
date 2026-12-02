/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/RepositoryConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

RepositoryConfig::RepositoryConfig(JsonView jsonValue) { *this = jsonValue; }

RepositoryConfig& RepositoryConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CodeCommitConfig")) {
    m_codeCommitConfig = jsonValue.GetObject("CodeCommitConfig");
    m_codeCommitConfigHasBeenSet = true;
  }
  return *this;
}

JsonValue RepositoryConfig::Jsonize() const {
  JsonValue payload;

  if (m_codeCommitConfigHasBeenSet) {
    payload.WithObject("CodeCommitConfig", m_codeCommitConfig.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
