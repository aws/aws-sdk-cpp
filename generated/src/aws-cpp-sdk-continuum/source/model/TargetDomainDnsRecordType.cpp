/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/TargetDomainDnsRecordType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace TargetDomainDnsRecordTypeMapper {

static const int TXT_HASH = HashingUtils::HashString("TXT");

TargetDomainDnsRecordType GetTargetDomainDnsRecordTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == TXT_HASH) {
    return TargetDomainDnsRecordType::TXT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TargetDomainDnsRecordType>(hashCode);
  }

  return TargetDomainDnsRecordType::NOT_SET;
}

Aws::String GetNameForTargetDomainDnsRecordType(TargetDomainDnsRecordType enumValue) {
  switch (enumValue) {
    case TargetDomainDnsRecordType::NOT_SET:
      return {};
    case TargetDomainDnsRecordType::TXT:
      return "TXT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TargetDomainDnsRecordTypeMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
