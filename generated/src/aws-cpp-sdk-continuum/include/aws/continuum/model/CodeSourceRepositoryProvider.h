/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Continuum {
namespace Model {
enum class CodeSourceRepositoryProvider { NOT_SET, GITHUB, GITLAB, S3 };

namespace CodeSourceRepositoryProviderMapper {
AWS_CONTINUUM_API CodeSourceRepositoryProvider GetCodeSourceRepositoryProviderForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForCodeSourceRepositoryProvider(CodeSourceRepositoryProvider value);
}  // namespace CodeSourceRepositoryProviderMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
