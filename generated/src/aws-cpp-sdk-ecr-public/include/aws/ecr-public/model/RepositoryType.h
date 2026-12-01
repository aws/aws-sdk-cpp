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
enum class RepositoryType { NOT_SET, FREE, PREMIUM };

namespace RepositoryTypeMapper {
AWS_ECRPUBLIC_API RepositoryType GetRepositoryTypeForName(const Aws::String& name);

AWS_ECRPUBLIC_API Aws::String GetNameForRepositoryType(RepositoryType value);
}  // namespace RepositoryTypeMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
