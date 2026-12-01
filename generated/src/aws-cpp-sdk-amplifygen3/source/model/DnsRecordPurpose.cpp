/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DnsRecordPurpose.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DnsRecordPurposeMapper {

static const int CERTIFICATE_VALIDATION_HASH = HashingUtils::HashString("CERTIFICATE_VALIDATION");
static const int OWNERSHIP_VERIFICATION_HASH = HashingUtils::HashString("OWNERSHIP_VERIFICATION");
static const int NAMESERVER_DELEGATION_HASH = HashingUtils::HashString("NAMESERVER_DELEGATION");
static const int DNS_VALIDATION_HASH = HashingUtils::HashString("DNS_VALIDATION");

DnsRecordPurpose GetDnsRecordPurposeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CERTIFICATE_VALIDATION_HASH) {
    return DnsRecordPurpose::CERTIFICATE_VALIDATION;
  } else if (hashCode == OWNERSHIP_VERIFICATION_HASH) {
    return DnsRecordPurpose::OWNERSHIP_VERIFICATION;
  } else if (hashCode == NAMESERVER_DELEGATION_HASH) {
    return DnsRecordPurpose::NAMESERVER_DELEGATION;
  } else if (hashCode == DNS_VALIDATION_HASH) {
    return DnsRecordPurpose::DNS_VALIDATION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DnsRecordPurpose>(hashCode);
  }

  return DnsRecordPurpose::NOT_SET;
}

Aws::String GetNameForDnsRecordPurpose(DnsRecordPurpose enumValue) {
  switch (enumValue) {
    case DnsRecordPurpose::NOT_SET:
      return {};
    case DnsRecordPurpose::CERTIFICATE_VALIDATION:
      return "CERTIFICATE_VALIDATION";
    case DnsRecordPurpose::OWNERSHIP_VERIFICATION:
      return "OWNERSHIP_VERIFICATION";
    case DnsRecordPurpose::NAMESERVER_DELEGATION:
      return "NAMESERVER_DELEGATION";
    case DnsRecordPurpose::DNS_VALIDATION:
      return "DNS_VALIDATION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DnsRecordPurposeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
