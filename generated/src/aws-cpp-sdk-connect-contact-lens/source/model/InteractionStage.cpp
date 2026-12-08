/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect-contact-lens/model/InteractionStage.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ConnectContactLens {
namespace Model {
namespace InteractionStageMapper {

static const int AUTOMATED_INTERACTION_HASH = HashingUtils::HashString("AUTOMATED_INTERACTION");
static const int AGENT_INTERACTION_HASH = HashingUtils::HashString("AGENT_INTERACTION");
static const int AFTER_CONTACT_WORK_HASH = HashingUtils::HashString("AFTER_CONTACT_WORK");

InteractionStage GetInteractionStageForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTOMATED_INTERACTION_HASH) {
    return InteractionStage::AUTOMATED_INTERACTION;
  } else if (hashCode == AGENT_INTERACTION_HASH) {
    return InteractionStage::AGENT_INTERACTION;
  } else if (hashCode == AFTER_CONTACT_WORK_HASH) {
    return InteractionStage::AFTER_CONTACT_WORK;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InteractionStage>(hashCode);
  }

  return InteractionStage::NOT_SET;
}

Aws::String GetNameForInteractionStage(InteractionStage enumValue) {
  switch (enumValue) {
    case InteractionStage::NOT_SET:
      return {};
    case InteractionStage::AUTOMATED_INTERACTION:
      return "AUTOMATED_INTERACTION";
    case InteractionStage::AGENT_INTERACTION:
      return "AGENT_INTERACTION";
    case InteractionStage::AFTER_CONTACT_WORK:
      return "AFTER_CONTACT_WORK";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InteractionStageMapper
}  // namespace Model
}  // namespace ConnectContactLens
}  // namespace Aws
