/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/RelationshipCardinality.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace RelationshipCardinalityMapper {

static const int TO_ONE_HASH = HashingUtils::HashString("TO_ONE");
static const int TO_MANY_HASH = HashingUtils::HashString("TO_MANY");

RelationshipCardinality GetRelationshipCardinalityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == TO_ONE_HASH) {
    return RelationshipCardinality::TO_ONE;
  } else if (hashCode == TO_MANY_HASH) {
    return RelationshipCardinality::TO_MANY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RelationshipCardinality>(hashCode);
  }

  return RelationshipCardinality::NOT_SET;
}

Aws::String GetNameForRelationshipCardinality(RelationshipCardinality enumValue) {
  switch (enumValue) {
    case RelationshipCardinality::NOT_SET:
      return {};
    case RelationshipCardinality::TO_ONE:
      return "TO_ONE";
    case RelationshipCardinality::TO_MANY:
      return "TO_MANY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RelationshipCardinalityMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
