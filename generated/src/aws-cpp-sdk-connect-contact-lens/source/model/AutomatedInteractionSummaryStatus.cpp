/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect-contact-lens/model/AutomatedInteractionSummaryStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ConnectContactLens {
namespace Model {
namespace AutomatedInteractionSummaryStatusMapper {

static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");

AutomatedInteractionSummaryStatus GetAutomatedInteractionSummaryStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FAILED_HASH) {
    return AutomatedInteractionSummaryStatus::FAILED;
  } else if (hashCode == COMPLETED_HASH) {
    return AutomatedInteractionSummaryStatus::COMPLETED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AutomatedInteractionSummaryStatus>(hashCode);
  }

  return AutomatedInteractionSummaryStatus::NOT_SET;
}

Aws::String GetNameForAutomatedInteractionSummaryStatus(AutomatedInteractionSummaryStatus enumValue) {
  switch (enumValue) {
    case AutomatedInteractionSummaryStatus::NOT_SET:
      return {};
    case AutomatedInteractionSummaryStatus::FAILED:
      return "FAILED";
    case AutomatedInteractionSummaryStatus::COMPLETED:
      return "COMPLETED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AutomatedInteractionSummaryStatusMapper
}  // namespace Model
}  // namespace ConnectContactLens
}  // namespace Aws
