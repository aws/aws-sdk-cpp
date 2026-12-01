/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/dlm/DLM_EXPORTS.h>

namespace Aws {
namespace DLM {
namespace Model {
enum class CopyIntervalUnitValues { NOT_SET, HOURS, DAYS };

namespace CopyIntervalUnitValuesMapper {
AWS_DLM_API CopyIntervalUnitValues GetCopyIntervalUnitValuesForName(const Aws::String& name);

AWS_DLM_API Aws::String GetNameForCopyIntervalUnitValues(CopyIntervalUnitValues value);
}  // namespace CopyIntervalUnitValuesMapper
}  // namespace Model
}  // namespace DLM
}  // namespace Aws
