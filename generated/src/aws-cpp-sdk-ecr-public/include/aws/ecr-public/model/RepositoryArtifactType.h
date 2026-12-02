/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

namespace Aws {
namespace ECRPublic {
namespace Model {
enum class RepositoryArtifactType { NOT_SET, IMAGE, HELM };

namespace RepositoryArtifactTypeMapper {
AWS_ECRPUBLIC_API RepositoryArtifactType GetRepositoryArtifactTypeForName(const Aws::String& name);

AWS_ECRPUBLIC_API Aws::String GetNameForRepositoryArtifactType(RepositoryArtifactType value);
}  // namespace RepositoryArtifactTypeMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
