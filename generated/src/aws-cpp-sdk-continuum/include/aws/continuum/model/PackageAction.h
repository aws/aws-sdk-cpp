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
enum class PackageAction { NOT_SET, ALLOW, DENY };

namespace PackageActionMapper {
AWS_CONTINUUM_API PackageAction GetPackageActionForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForPackageAction(PackageAction value);
}  // namespace PackageActionMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
