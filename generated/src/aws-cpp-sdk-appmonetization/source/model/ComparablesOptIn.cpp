/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/ComparablesOptIn.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace ComparablesOptInMapper {

static const int OPTED_IN_HASH = HashingUtils::HashString("OPTED_IN");
static const int OPTED_OUT_HASH = HashingUtils::HashString("OPTED_OUT");

ComparablesOptIn GetComparablesOptInForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OPTED_IN_HASH) {
    return ComparablesOptIn::OPTED_IN;
  } else if (hashCode == OPTED_OUT_HASH) {
    return ComparablesOptIn::OPTED_OUT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ComparablesOptIn>(hashCode);
  }

  return ComparablesOptIn::NOT_SET;
}

Aws::String GetNameForComparablesOptIn(ComparablesOptIn enumValue) {
  switch (enumValue) {
    case ComparablesOptIn::NOT_SET:
      return {};
    case ComparablesOptIn::OPTED_IN:
      return "OPTED_IN";
    case ComparablesOptIn::OPTED_OUT:
      return "OPTED_OUT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ComparablesOptInMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
