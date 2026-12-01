/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ForkPullRequestAcceptanceOutcome.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace ForkPullRequestAcceptanceOutcomeMapper {

static const int ACCEPTED_HASH = HashingUtils::HashString("ACCEPTED");
static const int ALREADY_ACCEPTED_HASH = HashingUtils::HashString("ALREADY_ACCEPTED");

ForkPullRequestAcceptanceOutcome GetForkPullRequestAcceptanceOutcomeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACCEPTED_HASH) {
    return ForkPullRequestAcceptanceOutcome::ACCEPTED;
  } else if (hashCode == ALREADY_ACCEPTED_HASH) {
    return ForkPullRequestAcceptanceOutcome::ALREADY_ACCEPTED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ForkPullRequestAcceptanceOutcome>(hashCode);
  }

  return ForkPullRequestAcceptanceOutcome::NOT_SET;
}

Aws::String GetNameForForkPullRequestAcceptanceOutcome(ForkPullRequestAcceptanceOutcome enumValue) {
  switch (enumValue) {
    case ForkPullRequestAcceptanceOutcome::NOT_SET:
      return {};
    case ForkPullRequestAcceptanceOutcome::ACCEPTED:
      return "ACCEPTED";
    case ForkPullRequestAcceptanceOutcome::ALREADY_ACCEPTED:
      return "ALREADY_ACCEPTED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ForkPullRequestAcceptanceOutcomeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
