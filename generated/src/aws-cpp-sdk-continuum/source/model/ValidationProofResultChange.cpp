/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/ValidationProofResultChange.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace ValidationProofResultChangeMapper {

static const int CREATED_HASH = HashingUtils::HashString("CREATED");
static const int MODIFIED_HASH = HashingUtils::HashString("MODIFIED");
static const int DELETED_HASH = HashingUtils::HashString("DELETED");
static const int UNCHANGED_HASH = HashingUtils::HashString("UNCHANGED");

ValidationProofResultChange GetValidationProofResultChangeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATED_HASH) {
    return ValidationProofResultChange::CREATED;
  } else if (hashCode == MODIFIED_HASH) {
    return ValidationProofResultChange::MODIFIED;
  } else if (hashCode == DELETED_HASH) {
    return ValidationProofResultChange::DELETED;
  } else if (hashCode == UNCHANGED_HASH) {
    return ValidationProofResultChange::UNCHANGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ValidationProofResultChange>(hashCode);
  }

  return ValidationProofResultChange::NOT_SET;
}

Aws::String GetNameForValidationProofResultChange(ValidationProofResultChange enumValue) {
  switch (enumValue) {
    case ValidationProofResultChange::NOT_SET:
      return {};
    case ValidationProofResultChange::CREATED:
      return "CREATED";
    case ValidationProofResultChange::MODIFIED:
      return "MODIFIED";
    case ValidationProofResultChange::DELETED:
      return "DELETED";
    case ValidationProofResultChange::UNCHANGED:
      return "UNCHANGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ValidationProofResultChangeMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
