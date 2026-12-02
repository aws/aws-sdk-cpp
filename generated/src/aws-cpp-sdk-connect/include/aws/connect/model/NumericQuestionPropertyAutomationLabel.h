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
enum class NumericQuestionPropertyAutomationLabel {
  NOT_SET,
  OVERALL_CUSTOMER_SENTIMENT_SCORE,
  OVERALL_AGENT_SENTIMENT_SCORE,
  CUSTOMER_SENTIMENT_SCORE_WITHOUT_AGENT,
  CUSTOMER_SENTIMENT_SCORE_WITH_AGENT,
  NON_TALK_TIME,
  NON_TALK_TIME_PERCENTAGE,
  NUMBER_OF_INTERRUPTIONS,
  CONTACT_DURATION,
  AGENT_INTERACTION_DURATION,
  CUSTOMER_HOLD_TIME,
  LONGEST_HOLD_DURATION,
  NUMBER_OF_HOLDS,
  AGENT_INTERACTION_AND_HOLD_DURATION,
  AI_SESSION_SELF_SERVICE_DURATION,
  AI_SESSION_GOAL_SUCCESS_RATE,
  AI_SESSION_COMPLETENESS_SCORE,
  AI_SESSION_FAITHFULNESS_SCORE,
  AI_AGENT_MAX_PROMPT_LATENCY,
  AI_TOOL_MAX_LATENCY,
  AI_TOOL_SELECTION_ACCURACY,
  AI_TOOL_PARAMETER_ACCURACY,
  AI_TOOL_UTILIZATION_ACCURACY,
  AI_AGENT_CONVERSATION_TURNS,
  AI_AGENT_CONTEXT_FIDELITY_SCORE,
  LEX_BOT_INTENTS_SUCCESS_RATE
};

namespace NumericQuestionPropertyAutomationLabelMapper {
AWS_CONNECT_API NumericQuestionPropertyAutomationLabel GetNumericQuestionPropertyAutomationLabelForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForNumericQuestionPropertyAutomationLabel(NumericQuestionPropertyAutomationLabel value);
}  // namespace NumericQuestionPropertyAutomationLabelMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
