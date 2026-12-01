/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderMetadataForVmwareVcenter.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderMetadataForVmwareVcenter::ResourceProviderMetadataForVmwareVcenter(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderMetadataForVmwareVcenter& ResourceProviderMetadataForVmwareVcenter::operator=(JsonView jsonValue) {
  AWS_UNREFERENCED_PARAM(jsonValue);
  return *this;
}

JsonValue ResourceProviderMetadataForVmwareVcenter::Jsonize() const {
  JsonValue payload;

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
