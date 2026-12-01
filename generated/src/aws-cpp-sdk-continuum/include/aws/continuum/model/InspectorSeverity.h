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
enum class InspectorSeverity { NOT_SET, LOW, MEDIUM, HIGH, CRITICAL, UNTRIAGED };

namespace InspectorSeverityMapper {
AWS_CONTINUUM_API InspectorSeverity GetInspectorSeverityForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForInspectorSeverity(InspectorSeverity value);
}  // namespace InspectorSeverityMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
