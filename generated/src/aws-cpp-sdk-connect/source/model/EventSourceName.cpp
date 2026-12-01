/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/EventSourceName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace EventSourceNameMapper {

static const int OnPostCallAnalysisAvailable_HASH = HashingUtils::HashString("OnPostCallAnalysisAvailable");
static const int OnRealTimeCallAnalysisAvailable_HASH = HashingUtils::HashString("OnRealTimeCallAnalysisAvailable");
static const int OnRealTimeChatAnalysisAvailable_HASH = HashingUtils::HashString("OnRealTimeChatAnalysisAvailable");
static const int OnPostChatAnalysisAvailable_HASH = HashingUtils::HashString("OnPostChatAnalysisAvailable");
static const int OnAfterCallWorkAvailable_HASH = HashingUtils::HashString("OnAfterCallWorkAvailable");
static const int OnAfterChatWorkAvailable_HASH = HashingUtils::HashString("OnAfterChatWorkAvailable");
static const int OnEmailAnalysisAvailable_HASH = HashingUtils::HashString("OnEmailAnalysisAvailable");
static const int OnZendeskTicketCreate_HASH = HashingUtils::HashString("OnZendeskTicketCreate");
static const int OnZendeskTicketStatusUpdate_HASH = HashingUtils::HashString("OnZendeskTicketStatusUpdate");
static const int OnSalesforceCaseCreate_HASH = HashingUtils::HashString("OnSalesforceCaseCreate");
static const int OnContactEvaluationSubmit_HASH = HashingUtils::HashString("OnContactEvaluationSubmit");
static const int OnMetricDataUpdate_HASH = HashingUtils::HashString("OnMetricDataUpdate");
static const int OnCaseCreate_HASH = HashingUtils::HashString("OnCaseCreate");
static const int OnCaseUpdate_HASH = HashingUtils::HashString("OnCaseUpdate");
static const int OnSlaBreach_HASH = HashingUtils::HashString("OnSlaBreach");
static const int OnAlertUpdate_HASH = HashingUtils::HashString("OnAlertUpdate");
static const int OnSchedulePublish_HASH = HashingUtils::HashString("OnSchedulePublish");
static const int OnScheduleUpdate_HASH = HashingUtils::HashString("OnScheduleUpdate");
static const int OnScheduleTimeOffRequestActivity_HASH = HashingUtils::HashString("OnScheduleTimeOffRequestActivity");
static const int OnAIAgentLogAvailable_HASH = HashingUtils::HashString("OnAIAgentLogAvailable");

EventSourceName GetEventSourceNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OnPostCallAnalysisAvailable_HASH) {
    return EventSourceName::OnPostCallAnalysisAvailable;
  } else if (hashCode == OnRealTimeCallAnalysisAvailable_HASH) {
    return EventSourceName::OnRealTimeCallAnalysisAvailable;
  } else if (hashCode == OnRealTimeChatAnalysisAvailable_HASH) {
    return EventSourceName::OnRealTimeChatAnalysisAvailable;
  } else if (hashCode == OnPostChatAnalysisAvailable_HASH) {
    return EventSourceName::OnPostChatAnalysisAvailable;
  } else if (hashCode == OnAfterCallWorkAvailable_HASH) {
    return EventSourceName::OnAfterCallWorkAvailable;
  } else if (hashCode == OnAfterChatWorkAvailable_HASH) {
    return EventSourceName::OnAfterChatWorkAvailable;
  } else if (hashCode == OnEmailAnalysisAvailable_HASH) {
    return EventSourceName::OnEmailAnalysisAvailable;
  } else if (hashCode == OnZendeskTicketCreate_HASH) {
    return EventSourceName::OnZendeskTicketCreate;
  } else if (hashCode == OnZendeskTicketStatusUpdate_HASH) {
    return EventSourceName::OnZendeskTicketStatusUpdate;
  } else if (hashCode == OnSalesforceCaseCreate_HASH) {
    return EventSourceName::OnSalesforceCaseCreate;
  } else if (hashCode == OnContactEvaluationSubmit_HASH) {
    return EventSourceName::OnContactEvaluationSubmit;
  } else if (hashCode == OnMetricDataUpdate_HASH) {
    return EventSourceName::OnMetricDataUpdate;
  } else if (hashCode == OnCaseCreate_HASH) {
    return EventSourceName::OnCaseCreate;
  } else if (hashCode == OnCaseUpdate_HASH) {
    return EventSourceName::OnCaseUpdate;
  } else if (hashCode == OnSlaBreach_HASH) {
    return EventSourceName::OnSlaBreach;
  } else if (hashCode == OnAlertUpdate_HASH) {
    return EventSourceName::OnAlertUpdate;
  } else if (hashCode == OnSchedulePublish_HASH) {
    return EventSourceName::OnSchedulePublish;
  } else if (hashCode == OnScheduleUpdate_HASH) {
    return EventSourceName::OnScheduleUpdate;
  } else if (hashCode == OnScheduleTimeOffRequestActivity_HASH) {
    return EventSourceName::OnScheduleTimeOffRequestActivity;
  } else if (hashCode == OnAIAgentLogAvailable_HASH) {
    return EventSourceName::OnAIAgentLogAvailable;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EventSourceName>(hashCode);
  }

  return EventSourceName::NOT_SET;
}

Aws::String GetNameForEventSourceName(EventSourceName enumValue) {
  switch (enumValue) {
    case EventSourceName::NOT_SET:
      return {};
    case EventSourceName::OnPostCallAnalysisAvailable:
      return "OnPostCallAnalysisAvailable";
    case EventSourceName::OnRealTimeCallAnalysisAvailable:
      return "OnRealTimeCallAnalysisAvailable";
    case EventSourceName::OnRealTimeChatAnalysisAvailable:
      return "OnRealTimeChatAnalysisAvailable";
    case EventSourceName::OnPostChatAnalysisAvailable:
      return "OnPostChatAnalysisAvailable";
    case EventSourceName::OnAfterCallWorkAvailable:
      return "OnAfterCallWorkAvailable";
    case EventSourceName::OnAfterChatWorkAvailable:
      return "OnAfterChatWorkAvailable";
    case EventSourceName::OnEmailAnalysisAvailable:
      return "OnEmailAnalysisAvailable";
    case EventSourceName::OnZendeskTicketCreate:
      return "OnZendeskTicketCreate";
    case EventSourceName::OnZendeskTicketStatusUpdate:
      return "OnZendeskTicketStatusUpdate";
    case EventSourceName::OnSalesforceCaseCreate:
      return "OnSalesforceCaseCreate";
    case EventSourceName::OnContactEvaluationSubmit:
      return "OnContactEvaluationSubmit";
    case EventSourceName::OnMetricDataUpdate:
      return "OnMetricDataUpdate";
    case EventSourceName::OnCaseCreate:
      return "OnCaseCreate";
    case EventSourceName::OnCaseUpdate:
      return "OnCaseUpdate";
    case EventSourceName::OnSlaBreach:
      return "OnSlaBreach";
    case EventSourceName::OnAlertUpdate:
      return "OnAlertUpdate";
    case EventSourceName::OnSchedulePublish:
      return "OnSchedulePublish";
    case EventSourceName::OnScheduleUpdate:
      return "OnScheduleUpdate";
    case EventSourceName::OnScheduleTimeOffRequestActivity:
      return "OnScheduleTimeOffRequestActivity";
    case EventSourceName::OnAIAgentLogAvailable:
      return "OnAIAgentLogAvailable";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EventSourceNameMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
