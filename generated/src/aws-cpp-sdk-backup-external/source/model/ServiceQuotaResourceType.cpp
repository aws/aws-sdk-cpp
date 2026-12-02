/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ServiceQuotaResourceType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ServiceQuotaResourceTypeMapper {

static const int ACCOUNT_HASH = HashingUtils::HashString("ACCOUNT");

ServiceQuotaResourceType GetServiceQuotaResourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACCOUNT_HASH) {
    return ServiceQuotaResourceType::ACCOUNT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ServiceQuotaResourceType>(hashCode);
  }

  return ServiceQuotaResourceType::NOT_SET;
}

Aws::String GetNameForServiceQuotaResourceType(ServiceQuotaResourceType enumValue) {
  switch (enumValue) {
    case ServiceQuotaResourceType::NOT_SET:
      return {};
    case ServiceQuotaResourceType::ACCOUNT:
      return "ACCOUNT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ServiceQuotaResourceTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
