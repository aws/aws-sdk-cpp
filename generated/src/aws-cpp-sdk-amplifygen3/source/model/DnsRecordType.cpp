/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DnsRecordType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DnsRecordTypeMapper {

static const int CNAME_HASH = HashingUtils::HashString("CNAME");
static const int TXT_HASH = HashingUtils::HashString("TXT");
static const int A_HASH = HashingUtils::HashString("A");
static const int AAAA_HASH = HashingUtils::HashString("AAAA");
static const int NS_HASH = HashingUtils::HashString("NS");

DnsRecordType GetDnsRecordTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CNAME_HASH) {
    return DnsRecordType::CNAME;
  } else if (hashCode == TXT_HASH) {
    return DnsRecordType::TXT;
  } else if (hashCode == A_HASH) {
    return DnsRecordType::A;
  } else if (hashCode == AAAA_HASH) {
    return DnsRecordType::AAAA;
  } else if (hashCode == NS_HASH) {
    return DnsRecordType::NS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DnsRecordType>(hashCode);
  }

  return DnsRecordType::NOT_SET;
}

Aws::String GetNameForDnsRecordType(DnsRecordType enumValue) {
  switch (enumValue) {
    case DnsRecordType::NOT_SET:
      return {};
    case DnsRecordType::CNAME:
      return "CNAME";
    case DnsRecordType::TXT:
      return "TXT";
    case DnsRecordType::A:
      return "A";
    case DnsRecordType::AAAA:
      return "AAAA";
    case DnsRecordType::NS:
      return "NS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DnsRecordTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
