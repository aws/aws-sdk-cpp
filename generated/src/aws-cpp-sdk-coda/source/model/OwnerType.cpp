/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/OwnerType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {
namespace OwnerTypeMapper {

static const int SERVICE_PROVIDER_HASH = HashingUtils::HashString("SERVICE_PROVIDER");
static const int AWS_MANAGED_HASH = HashingUtils::HashString("AWS_MANAGED");

OwnerType GetOwnerTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SERVICE_PROVIDER_HASH) {
    return OwnerType::SERVICE_PROVIDER;
  } else if (hashCode == AWS_MANAGED_HASH) {
    return OwnerType::AWS_MANAGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<OwnerType>(hashCode);
  }

  return OwnerType::NOT_SET;
}

Aws::String GetNameForOwnerType(OwnerType enumValue) {
  switch (enumValue) {
    case OwnerType::NOT_SET:
      return {};
    case OwnerType::SERVICE_PROVIDER:
      return "SERVICE_PROVIDER";
    case OwnerType::AWS_MANAGED:
      return "AWS_MANAGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OwnerTypeMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
