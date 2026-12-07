/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/storagegateway/model/LdapTransport.h>

using namespace Aws::Utils;

namespace Aws {
namespace StorageGateway {
namespace Model {
namespace LdapTransportMapper {

static const int LDAP_HASH = HashingUtils::HashString("LDAP");
static const int LDAPS_HASH = HashingUtils::HashString("LDAPS");

LdapTransport GetLdapTransportForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LDAP_HASH) {
    return LdapTransport::LDAP;
  } else if (hashCode == LDAPS_HASH) {
    return LdapTransport::LDAPS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LdapTransport>(hashCode);
  }

  return LdapTransport::NOT_SET;
}

Aws::String GetNameForLdapTransport(LdapTransport enumValue) {
  switch (enumValue) {
    case LdapTransport::NOT_SET:
      return {};
    case LdapTransport::LDAP:
      return "LDAP";
    case LdapTransport::LDAPS:
      return "LDAPS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LdapTransportMapper
}  // namespace Model
}  // namespace StorageGateway
}  // namespace Aws
