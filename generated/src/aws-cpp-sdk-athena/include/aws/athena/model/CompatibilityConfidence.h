/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/athena/Athena_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Athena {
namespace Model {
enum class CompatibilityConfidence { NOT_SET, NO_TRANSLATION_NEEDED, TRANSLATED_TO_TARGET_DIALECT, TRANSLATION_NEEDS_HUMAN_REVIEW };

namespace CompatibilityConfidenceMapper {
AWS_ATHENA_API CompatibilityConfidence GetCompatibilityConfidenceForName(const Aws::String& name);

AWS_ATHENA_API Aws::String GetNameForCompatibilityConfidence(CompatibilityConfidence value);
}  // namespace CompatibilityConfidenceMapper
}  // namespace Model
}  // namespace Athena
}  // namespace Aws
