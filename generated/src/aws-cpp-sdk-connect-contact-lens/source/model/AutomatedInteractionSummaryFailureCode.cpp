/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect-contact-lens/model/AutomatedInteractionSummaryFailureCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ConnectContactLens {
namespace Model {
namespace AutomatedInteractionSummaryFailureCodeMapper {

static const int QUOTA_EXCEEDED_HASH = HashingUtils::HashString("QUOTA_EXCEEDED");
static const int INSUFFICIENT_CONVERSATION_CONTENT_HASH = HashingUtils::HashString("INSUFFICIENT_CONVERSATION_CONTENT");
static const int FAILED_SAFETY_GUIDELINES_HASH = HashingUtils::HashString("FAILED_SAFETY_GUIDELINES");
static const int INVALID_ANALYSIS_CONFIGURATION_HASH = HashingUtils::HashString("INVALID_ANALYSIS_CONFIGURATION");
static const int INTERNAL_ERROR_HASH = HashingUtils::HashString("INTERNAL_ERROR");
static const int CRIS_ONLY_FEATURE_HASH = HashingUtils::HashString("CRIS_ONLY_FEATURE");

AutomatedInteractionSummaryFailureCode GetAutomatedInteractionSummaryFailureCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == QUOTA_EXCEEDED_HASH) {
    return AutomatedInteractionSummaryFailureCode::QUOTA_EXCEEDED;
  } else if (hashCode == INSUFFICIENT_CONVERSATION_CONTENT_HASH) {
    return AutomatedInteractionSummaryFailureCode::INSUFFICIENT_CONVERSATION_CONTENT;
  } else if (hashCode == FAILED_SAFETY_GUIDELINES_HASH) {
    return AutomatedInteractionSummaryFailureCode::FAILED_SAFETY_GUIDELINES;
  } else if (hashCode == INVALID_ANALYSIS_CONFIGURATION_HASH) {
    return AutomatedInteractionSummaryFailureCode::INVALID_ANALYSIS_CONFIGURATION;
  } else if (hashCode == INTERNAL_ERROR_HASH) {
    return AutomatedInteractionSummaryFailureCode::INTERNAL_ERROR;
  } else if (hashCode == CRIS_ONLY_FEATURE_HASH) {
    return AutomatedInteractionSummaryFailureCode::CRIS_ONLY_FEATURE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AutomatedInteractionSummaryFailureCode>(hashCode);
  }

  return AutomatedInteractionSummaryFailureCode::NOT_SET;
}

Aws::String GetNameForAutomatedInteractionSummaryFailureCode(AutomatedInteractionSummaryFailureCode enumValue) {
  switch (enumValue) {
    case AutomatedInteractionSummaryFailureCode::NOT_SET:
      return {};
    case AutomatedInteractionSummaryFailureCode::QUOTA_EXCEEDED:
      return "QUOTA_EXCEEDED";
    case AutomatedInteractionSummaryFailureCode::INSUFFICIENT_CONVERSATION_CONTENT:
      return "INSUFFICIENT_CONVERSATION_CONTENT";
    case AutomatedInteractionSummaryFailureCode::FAILED_SAFETY_GUIDELINES:
      return "FAILED_SAFETY_GUIDELINES";
    case AutomatedInteractionSummaryFailureCode::INVALID_ANALYSIS_CONFIGURATION:
      return "INVALID_ANALYSIS_CONFIGURATION";
    case AutomatedInteractionSummaryFailureCode::INTERNAL_ERROR:
      return "INTERNAL_ERROR";
    case AutomatedInteractionSummaryFailureCode::CRIS_ONLY_FEATURE:
      return "CRIS_ONLY_FEATURE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AutomatedInteractionSummaryFailureCodeMapper
}  // namespace Model
}  // namespace ConnectContactLens
}  // namespace Aws
