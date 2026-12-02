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
enum class RepositoryBadge { NOT_SET, FIPS, STIG, SIGNED, SBOM, CIS };

namespace RepositoryBadgeMapper {
AWS_ECRPUBLIC_API RepositoryBadge GetRepositoryBadgeForName(const Aws::String& name);

AWS_ECRPUBLIC_API Aws::String GetNameForRepositoryBadge(RepositoryBadge value);
}  // namespace RepositoryBadgeMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
