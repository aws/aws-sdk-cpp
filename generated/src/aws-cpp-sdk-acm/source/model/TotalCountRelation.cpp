/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/TotalCountRelation.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace TotalCountRelationMapper {

static const int EXACT_HASH = HashingUtils::HashString("EXACT");
static const int AT_LEAST_HASH = HashingUtils::HashString("AT_LEAST");

TotalCountRelation GetTotalCountRelationForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EXACT_HASH) {
    return TotalCountRelation::EXACT;
  } else if (hashCode == AT_LEAST_HASH) {
    return TotalCountRelation::AT_LEAST;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TotalCountRelation>(hashCode);
  }

  return TotalCountRelation::NOT_SET;
}

Aws::String GetNameForTotalCountRelation(TotalCountRelation enumValue) {
  switch (enumValue) {
    case TotalCountRelation::NOT_SET:
      return {};
    case TotalCountRelation::EXACT:
      return "EXACT";
    case TotalCountRelation::AT_LEAST:
      return "AT_LEAST";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TotalCountRelationMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
