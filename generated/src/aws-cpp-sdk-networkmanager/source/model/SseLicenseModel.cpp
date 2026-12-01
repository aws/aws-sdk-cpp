/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/SseLicenseModel.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace SseLicenseModelMapper {

static const int BRING_YOUR_OWN_LICENSE_HASH = HashingUtils::HashString("BRING_YOUR_OWN_LICENSE");
static const int AWS_MARKETPLACE_HASH = HashingUtils::HashString("AWS_MARKETPLACE");

SseLicenseModel GetSseLicenseModelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BRING_YOUR_OWN_LICENSE_HASH) {
    return SseLicenseModel::BRING_YOUR_OWN_LICENSE;
  } else if (hashCode == AWS_MARKETPLACE_HASH) {
    return SseLicenseModel::AWS_MARKETPLACE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SseLicenseModel>(hashCode);
  }

  return SseLicenseModel::NOT_SET;
}

Aws::String GetNameForSseLicenseModel(SseLicenseModel enumValue) {
  switch (enumValue) {
    case SseLicenseModel::NOT_SET:
      return {};
    case SseLicenseModel::BRING_YOUR_OWN_LICENSE:
      return "BRING_YOUR_OWN_LICENSE";
    case SseLicenseModel::AWS_MARKETPLACE:
      return "AWS_MARKETPLACE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SseLicenseModelMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
