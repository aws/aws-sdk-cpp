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
enum class EvaluationFormAutomatedParticipantRole { NOT_SET, LEX_BOT, AI_AGENT, SYSTEM };

namespace EvaluationFormAutomatedParticipantRoleMapper {
AWS_CONNECT_API EvaluationFormAutomatedParticipantRole GetEvaluationFormAutomatedParticipantRoleForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForEvaluationFormAutomatedParticipantRole(EvaluationFormAutomatedParticipantRole value);
}  // namespace EvaluationFormAutomatedParticipantRoleMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
