/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/DnsSetupSkipReason.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace DnsSetupSkipReasonMapper {

static const int EXISTING_RECORD_HASH = HashingUtils::HashString("EXISTING_RECORD");
static const int CONFLICT_HASH = HashingUtils::HashString("CONFLICT");
static const int NOT_CONFIGURED_HASH = HashingUtils::HashString("NOT_CONFIGURED");
static const int EXTERNAL_KEY_HASH = HashingUtils::HashString("EXTERNAL_KEY");

DnsSetupSkipReason GetDnsSetupSkipReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EXISTING_RECORD_HASH) {
    return DnsSetupSkipReason::EXISTING_RECORD;
  } else if (hashCode == CONFLICT_HASH) {
    return DnsSetupSkipReason::CONFLICT;
  } else if (hashCode == NOT_CONFIGURED_HASH) {
    return DnsSetupSkipReason::NOT_CONFIGURED;
  } else if (hashCode == EXTERNAL_KEY_HASH) {
    return DnsSetupSkipReason::EXTERNAL_KEY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DnsSetupSkipReason>(hashCode);
  }

  return DnsSetupSkipReason::NOT_SET;
}

Aws::String GetNameForDnsSetupSkipReason(DnsSetupSkipReason enumValue) {
  switch (enumValue) {
    case DnsSetupSkipReason::NOT_SET:
      return {};
    case DnsSetupSkipReason::EXISTING_RECORD:
      return "EXISTING_RECORD";
    case DnsSetupSkipReason::CONFLICT:
      return "CONFLICT";
    case DnsSetupSkipReason::NOT_CONFIGURED:
      return "NOT_CONFIGURED";
    case DnsSetupSkipReason::EXTERNAL_KEY:
      return "EXTERNAL_KEY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DnsSetupSkipReasonMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
