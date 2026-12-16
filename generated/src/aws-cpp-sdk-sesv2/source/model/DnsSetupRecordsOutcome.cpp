/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/DnsSetupRecordsOutcome.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace DnsSetupRecordsOutcomeMapper {

static const int INCLUDED_HASH = HashingUtils::HashString("INCLUDED");
static const int SKIPPED_HASH = HashingUtils::HashString("SKIPPED");

DnsSetupRecordsOutcome GetDnsSetupRecordsOutcomeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INCLUDED_HASH) {
    return DnsSetupRecordsOutcome::INCLUDED;
  } else if (hashCode == SKIPPED_HASH) {
    return DnsSetupRecordsOutcome::SKIPPED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DnsSetupRecordsOutcome>(hashCode);
  }

  return DnsSetupRecordsOutcome::NOT_SET;
}

Aws::String GetNameForDnsSetupRecordsOutcome(DnsSetupRecordsOutcome enumValue) {
  switch (enumValue) {
    case DnsSetupRecordsOutcome::NOT_SET:
      return {};
    case DnsSetupRecordsOutcome::INCLUDED:
      return "INCLUDED";
    case DnsSetupRecordsOutcome::SKIPPED:
      return "SKIPPED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DnsSetupRecordsOutcomeMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
