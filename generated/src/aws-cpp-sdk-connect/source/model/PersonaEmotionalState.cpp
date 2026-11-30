/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/PersonaEmotionalState.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace PersonaEmotionalStateMapper {

static const int NEUTRAL_HASH = HashingUtils::HashString("NEUTRAL");
static const int FRUSTRATED_HASH = HashingUtils::HashString("FRUSTRATED");
static const int ANGRY_HASH = HashingUtils::HashString("ANGRY");
static const int ANXIOUS_HASH = HashingUtils::HashString("ANXIOUS");
static const int HAPPY_HASH = HashingUtils::HashString("HAPPY");
static const int CONFUSED_HASH = HashingUtils::HashString("CONFUSED");

PersonaEmotionalState GetPersonaEmotionalStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NEUTRAL_HASH) {
    return PersonaEmotionalState::NEUTRAL;
  } else if (hashCode == FRUSTRATED_HASH) {
    return PersonaEmotionalState::FRUSTRATED;
  } else if (hashCode == ANGRY_HASH) {
    return PersonaEmotionalState::ANGRY;
  } else if (hashCode == ANXIOUS_HASH) {
    return PersonaEmotionalState::ANXIOUS;
  } else if (hashCode == HAPPY_HASH) {
    return PersonaEmotionalState::HAPPY;
  } else if (hashCode == CONFUSED_HASH) {
    return PersonaEmotionalState::CONFUSED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PersonaEmotionalState>(hashCode);
  }

  return PersonaEmotionalState::NOT_SET;
}

Aws::String GetNameForPersonaEmotionalState(PersonaEmotionalState enumValue) {
  switch (enumValue) {
    case PersonaEmotionalState::NOT_SET:
      return {};
    case PersonaEmotionalState::NEUTRAL:
      return "NEUTRAL";
    case PersonaEmotionalState::FRUSTRATED:
      return "FRUSTRATED";
    case PersonaEmotionalState::ANGRY:
      return "ANGRY";
    case PersonaEmotionalState::ANXIOUS:
      return "ANXIOUS";
    case PersonaEmotionalState::HAPPY:
      return "HAPPY";
    case PersonaEmotionalState::CONFUSED:
      return "CONFUSED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PersonaEmotionalStateMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
