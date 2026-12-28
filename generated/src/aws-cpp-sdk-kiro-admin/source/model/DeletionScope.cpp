/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/DeletionScope.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace DeletionScopeMapper {

static const int PRINCIPAL_HASH = HashingUtils::HashString("PRINCIPAL");
static const int RECONCILE_STALE_HASH = HashingUtils::HashString("RECONCILE_STALE");

DeletionScope GetDeletionScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PRINCIPAL_HASH) {
    return DeletionScope::PRINCIPAL;
  } else if (hashCode == RECONCILE_STALE_HASH) {
    return DeletionScope::RECONCILE_STALE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeletionScope>(hashCode);
  }

  return DeletionScope::NOT_SET;
}

Aws::String GetNameForDeletionScope(DeletionScope enumValue) {
  switch (enumValue) {
    case DeletionScope::NOT_SET:
      return {};
    case DeletionScope::PRINCIPAL:
      return "PRINCIPAL";
    case DeletionScope::RECONCILE_STALE:
      return "RECONCILE_STALE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeletionScopeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
