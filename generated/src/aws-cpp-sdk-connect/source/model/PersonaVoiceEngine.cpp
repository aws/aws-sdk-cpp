/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/PersonaVoiceEngine.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace PersonaVoiceEngineMapper {

static const int STANDARD_HASH = HashingUtils::HashString("STANDARD");
static const int NEURAL_HASH = HashingUtils::HashString("NEURAL");
static const int GENERATIVE_HASH = HashingUtils::HashString("GENERATIVE");

PersonaVoiceEngine GetPersonaVoiceEngineForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == STANDARD_HASH) {
    return PersonaVoiceEngine::STANDARD;
  } else if (hashCode == NEURAL_HASH) {
    return PersonaVoiceEngine::NEURAL;
  } else if (hashCode == GENERATIVE_HASH) {
    return PersonaVoiceEngine::GENERATIVE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PersonaVoiceEngine>(hashCode);
  }

  return PersonaVoiceEngine::NOT_SET;
}

Aws::String GetNameForPersonaVoiceEngine(PersonaVoiceEngine enumValue) {
  switch (enumValue) {
    case PersonaVoiceEngine::NOT_SET:
      return {};
    case PersonaVoiceEngine::STANDARD:
      return "STANDARD";
    case PersonaVoiceEngine::NEURAL:
      return "NEURAL";
    case PersonaVoiceEngine::GENERATIVE:
      return "GENERATIVE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PersonaVoiceEngineMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
