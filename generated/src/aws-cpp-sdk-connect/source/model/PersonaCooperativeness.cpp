/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/PersonaCooperativeness.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace PersonaCooperativenessMapper {

static const int NEUTRAL_HASH = HashingUtils::HashString("NEUTRAL");
static const int COOPERATIVE_HASH = HashingUtils::HashString("COOPERATIVE");
static const int UNCOOPERATIVE_HASH = HashingUtils::HashString("UNCOOPERATIVE");

PersonaCooperativeness GetPersonaCooperativenessForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NEUTRAL_HASH) {
    return PersonaCooperativeness::NEUTRAL;
  } else if (hashCode == COOPERATIVE_HASH) {
    return PersonaCooperativeness::COOPERATIVE;
  } else if (hashCode == UNCOOPERATIVE_HASH) {
    return PersonaCooperativeness::UNCOOPERATIVE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PersonaCooperativeness>(hashCode);
  }

  return PersonaCooperativeness::NOT_SET;
}

Aws::String GetNameForPersonaCooperativeness(PersonaCooperativeness enumValue) {
  switch (enumValue) {
    case PersonaCooperativeness::NOT_SET:
      return {};
    case PersonaCooperativeness::NEUTRAL:
      return "NEUTRAL";
    case PersonaCooperativeness::COOPERATIVE:
      return "COOPERATIVE";
    case PersonaCooperativeness::UNCOOPERATIVE:
      return "UNCOOPERATIVE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PersonaCooperativenessMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
