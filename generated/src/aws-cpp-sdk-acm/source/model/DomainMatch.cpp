/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/DomainMatch.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace DomainMatchMapper {

static const int EQUALS_HASH = HashingUtils::HashString("EQUALS");
static const int IN_DOMAIN_HASH = HashingUtils::HashString("IN_DOMAIN");
static const int CONTAINS_HASH = HashingUtils::HashString("CONTAINS");

DomainMatch GetDomainMatchForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EQUALS_HASH) {
    return DomainMatch::EQUALS;
  } else if (hashCode == IN_DOMAIN_HASH) {
    return DomainMatch::IN_DOMAIN;
  } else if (hashCode == CONTAINS_HASH) {
    return DomainMatch::CONTAINS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DomainMatch>(hashCode);
  }

  return DomainMatch::NOT_SET;
}

Aws::String GetNameForDomainMatch(DomainMatch enumValue) {
  switch (enumValue) {
    case DomainMatch::NOT_SET:
      return {};
    case DomainMatch::EQUALS:
      return "EQUALS";
    case DomainMatch::IN_DOMAIN:
      return "IN_DOMAIN";
    case DomainMatch::CONTAINS:
      return "CONTAINS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DomainMatchMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
