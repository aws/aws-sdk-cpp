/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ecr-public/model/RepositoryArtifactType.h>

using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {
namespace RepositoryArtifactTypeMapper {

static const int IMAGE_HASH = HashingUtils::HashString("IMAGE");
static const int HELM_HASH = HashingUtils::HashString("HELM");

RepositoryArtifactType GetRepositoryArtifactTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IMAGE_HASH) {
    return RepositoryArtifactType::IMAGE;
  } else if (hashCode == HELM_HASH) {
    return RepositoryArtifactType::HELM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RepositoryArtifactType>(hashCode);
  }

  return RepositoryArtifactType::NOT_SET;
}

Aws::String GetNameForRepositoryArtifactType(RepositoryArtifactType enumValue) {
  switch (enumValue) {
    case RepositoryArtifactType::NOT_SET:
      return {};
    case RepositoryArtifactType::IMAGE:
      return "IMAGE";
    case RepositoryArtifactType::HELM:
      return "HELM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RepositoryArtifactTypeMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
