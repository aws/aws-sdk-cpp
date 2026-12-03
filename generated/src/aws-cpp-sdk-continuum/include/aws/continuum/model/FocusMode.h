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
enum class FocusMode { NOT_SET, COMPREHENSIVE, FOCUSED };

namespace FocusModeMapper {
AWS_CONTINUUM_API FocusMode GetFocusModeForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForFocusMode(FocusMode value);
}  // namespace FocusModeMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
