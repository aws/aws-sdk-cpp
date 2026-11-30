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
enum class RepositoryState { NOT_SET, DRAFT, AVAILABLE, HIDDEN };

namespace RepositoryStateMapper {
AWS_ECRPUBLIC_API RepositoryState GetRepositoryStateForName(const Aws::String& name);

AWS_ECRPUBLIC_API Aws::String GetNameForRepositoryState(RepositoryState value);
}  // namespace RepositoryStateMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
