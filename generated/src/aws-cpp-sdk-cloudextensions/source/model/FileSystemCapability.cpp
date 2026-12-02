/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/FileSystemCapability.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

FileSystemCapability::FileSystemCapability(JsonView jsonValue) { *this = jsonValue; }

FileSystemCapability& FileSystemCapability::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("directory")) {
    m_directory = jsonValue.GetString("directory");
    m_directoryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paths")) {
    Aws::Utils::Array<JsonView> pathsJsonList = jsonValue.GetArray("paths");
    for (unsigned pathsIndex = 0; pathsIndex < pathsJsonList.GetLength(); ++pathsIndex) {
      m_paths.push_back(pathsJsonList[pathsIndex].AsString());
    }
    m_pathsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("accessMode")) {
    m_accessMode = AccessModeTypeMapper::GetAccessModeTypeForName(jsonValue.GetString("accessMode"));
    m_accessModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createMode")) {
    m_createMode = CreateModeTypeMapper::GetCreateModeTypeForName(jsonValue.GetString("createMode"));
    m_createModeHasBeenSet = true;
  }
  return *this;
}

JsonValue FileSystemCapability::Jsonize() const {
  JsonValue payload;

  if (m_directoryHasBeenSet) {
    payload.WithString("directory", m_directory);
  }

  if (m_pathsHasBeenSet) {
    Aws::Utils::Array<JsonValue> pathsJsonList(m_paths.size());
    for (unsigned pathsIndex = 0; pathsIndex < pathsJsonList.GetLength(); ++pathsIndex) {
      pathsJsonList[pathsIndex].AsString(m_paths[pathsIndex]);
    }
    payload.WithArray("paths", std::move(pathsJsonList));
  }

  if (m_accessModeHasBeenSet) {
    payload.WithString("accessMode", AccessModeTypeMapper::GetNameForAccessModeType(m_accessMode));
  }

  if (m_createModeHasBeenSet) {
    payload.WithString("createMode", CreateModeTypeMapper::GetNameForCreateModeType(m_createMode));
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
