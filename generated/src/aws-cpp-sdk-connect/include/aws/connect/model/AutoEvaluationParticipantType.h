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
enum class AutoEvaluationParticipantType { NOT_SET, AI_AGENT, LEX_BOT };

namespace AutoEvaluationParticipantTypeMapper {
AWS_CONNECT_API AutoEvaluationParticipantType GetAutoEvaluationParticipantTypeForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAutoEvaluationParticipantType(AutoEvaluationParticipantType value);
}  // namespace AutoEvaluationParticipantTypeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
