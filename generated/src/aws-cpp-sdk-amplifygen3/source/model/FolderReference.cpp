/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/FolderReference.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

FolderReference::FolderReference(JsonView jsonValue) { *this = jsonValue; }

FolderReference& FolderReference::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AbsolutePath")) {
    m_absolutePath = jsonValue.GetString("AbsolutePath");
    m_absolutePathHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RelativePath")) {
    m_relativePath = jsonValue.GetString("RelativePath");
    m_relativePathHasBeenSet = true;
  }
  return *this;
}

JsonValue FolderReference::Jsonize() const {
  JsonValue payload;

  if (m_absolutePathHasBeenSet) {
    payload.WithString("AbsolutePath", m_absolutePath);
  }

  if (m_relativePathHasBeenSet) {
    payload.WithString("RelativePath", m_relativePath);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
