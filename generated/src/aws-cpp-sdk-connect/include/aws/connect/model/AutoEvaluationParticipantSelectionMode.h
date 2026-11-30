/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Connect {
namespace Model {
enum class AutoEvaluationParticipantSelectionMode { NOT_SET, ALL, SPECIFIC };

namespace AutoEvaluationParticipantSelectionModeMapper {
AWS_CONNECT_API AutoEvaluationParticipantSelectionMode GetAutoEvaluationParticipantSelectionModeForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAutoEvaluationParticipantSelectionMode(AutoEvaluationParticipantSelectionMode value);
}  // namespace AutoEvaluationParticipantSelectionModeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
