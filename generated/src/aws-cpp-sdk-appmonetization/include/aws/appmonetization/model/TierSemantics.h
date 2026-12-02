/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class TierSemantics { NOT_SET, GRADUATED, VOLUME };

namespace TierSemanticsMapper {
AWS_APPMONETIZATION_API TierSemantics GetTierSemanticsForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForTierSemantics(TierSemantics value);
}  // namespace TierSemanticsMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
