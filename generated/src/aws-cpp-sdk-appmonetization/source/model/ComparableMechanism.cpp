/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/ComparableMechanism.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace ComparableMechanismMapper {

static const int PAID_SUB_HASH = HashingUtils::HashString("PAID_SUB");
static const int PER_REQUEST_HASH = HashingUtils::HashString("PER_REQUEST");
static const int FREE_CAPPED_HASH = HashingUtils::HashString("FREE_CAPPED");
static const int FREEMIUM_HASH = HashingUtils::HashString("FREEMIUM");
static const int ONE_TIME_HASH = HashingUtils::HashString("ONE_TIME");

ComparableMechanism GetComparableMechanismForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PAID_SUB_HASH) {
    return ComparableMechanism::PAID_SUB;
  } else if (hashCode == PER_REQUEST_HASH) {
    return ComparableMechanism::PER_REQUEST;
  } else if (hashCode == FREE_CAPPED_HASH) {
    return ComparableMechanism::FREE_CAPPED;
  } else if (hashCode == FREEMIUM_HASH) {
    return ComparableMechanism::FREEMIUM;
  } else if (hashCode == ONE_TIME_HASH) {
    return ComparableMechanism::ONE_TIME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ComparableMechanism>(hashCode);
  }

  return ComparableMechanism::NOT_SET;
}

Aws::String GetNameForComparableMechanism(ComparableMechanism enumValue) {
  switch (enumValue) {
    case ComparableMechanism::NOT_SET:
      return {};
    case ComparableMechanism::PAID_SUB:
      return "PAID_SUB";
    case ComparableMechanism::PER_REQUEST:
      return "PER_REQUEST";
    case ComparableMechanism::FREE_CAPPED:
      return "FREE_CAPPED";
    case ComparableMechanism::FREEMIUM:
      return "FREEMIUM";
    case ComparableMechanism::ONE_TIME:
      return "ONE_TIME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ComparableMechanismMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
