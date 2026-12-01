/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/AssociatedRepository.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {

AssociatedRepository::AssociatedRepository(JsonView jsonValue) { *this = jsonValue; }

AssociatedRepository& AssociatedRepository::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("repositoryName")) {
    m_repositoryName = jsonValue.GetString("repositoryName");
    m_repositoryNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("repositoryType")) {
    m_repositoryType = RepositoryTypeMapper::GetRepositoryTypeForName(jsonValue.GetString("repositoryType"));
    m_repositoryTypeHasBeenSet = true;
  }
  return *this;
}

JsonValue AssociatedRepository::Jsonize() const {
  JsonValue payload;

  if (m_repositoryNameHasBeenSet) {
    payload.WithString("repositoryName", m_repositoryName);
  }

  if (m_repositoryTypeHasBeenSet) {
    payload.WithString("repositoryType", RepositoryTypeMapper::GetNameForRepositoryType(m_repositoryType));
  }

  return payload;
}

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
