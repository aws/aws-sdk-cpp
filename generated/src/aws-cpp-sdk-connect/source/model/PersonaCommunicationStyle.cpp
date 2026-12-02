/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/PersonaCommunicationStyle.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace PersonaCommunicationStyleMapper {

static const int STANDARD_HASH = HashingUtils::HashString("STANDARD");
static const int VERBOSE_HASH = HashingUtils::HashString("VERBOSE");
static const int CONCISE_HASH = HashingUtils::HashString("CONCISE");
static const int TERSE_HASH = HashingUtils::HashString("TERSE");

PersonaCommunicationStyle GetPersonaCommunicationStyleForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == STANDARD_HASH) {
    return PersonaCommunicationStyle::STANDARD;
  } else if (hashCode == VERBOSE_HASH) {
    return PersonaCommunicationStyle::VERBOSE;
  } else if (hashCode == CONCISE_HASH) {
    return PersonaCommunicationStyle::CONCISE;
  } else if (hashCode == TERSE_HASH) {
    return PersonaCommunicationStyle::TERSE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PersonaCommunicationStyle>(hashCode);
  }

  return PersonaCommunicationStyle::NOT_SET;
}

Aws::String GetNameForPersonaCommunicationStyle(PersonaCommunicationStyle enumValue) {
  switch (enumValue) {
    case PersonaCommunicationStyle::NOT_SET:
      return {};
    case PersonaCommunicationStyle::STANDARD:
      return "STANDARD";
    case PersonaCommunicationStyle::VERBOSE:
      return "VERBOSE";
    case PersonaCommunicationStyle::CONCISE:
      return "CONCISE";
    case PersonaCommunicationStyle::TERSE:
      return "TERSE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PersonaCommunicationStyleMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
