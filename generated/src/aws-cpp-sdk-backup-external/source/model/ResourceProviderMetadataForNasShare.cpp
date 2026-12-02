/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderMetadataForNasShare.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderMetadataForNasShare::ResourceProviderMetadataForNasShare(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderMetadataForNasShare& ResourceProviderMetadataForNasShare::operator=(JsonView jsonValue) {
  AWS_UNREFERENCED_PARAM(jsonValue);
  return *this;
}

JsonValue ResourceProviderMetadataForNasShare::Jsonize() const {
  JsonValue payload;

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
