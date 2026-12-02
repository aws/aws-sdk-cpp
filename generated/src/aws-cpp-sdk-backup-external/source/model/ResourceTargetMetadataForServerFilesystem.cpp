/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetMetadataForServerFilesystem.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceTargetMetadataForServerFilesystem::ResourceTargetMetadataForServerFilesystem(JsonView jsonValue) { *this = jsonValue; }

ResourceTargetMetadataForServerFilesystem& ResourceTargetMetadataForServerFilesystem::operator=(JsonView jsonValue) {
  AWS_UNREFERENCED_PARAM(jsonValue);
  return *this;
}

JsonValue ResourceTargetMetadataForServerFilesystem::Jsonize() const {
  JsonValue payload;

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
