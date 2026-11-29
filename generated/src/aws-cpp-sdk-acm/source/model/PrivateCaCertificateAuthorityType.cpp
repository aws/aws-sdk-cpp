/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaCertificateAuthorityType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace PrivateCaCertificateAuthorityTypeMapper {

static const int ROOT_HASH = HashingUtils::HashString("ROOT");
static const int SUBORDINATE_HASH = HashingUtils::HashString("SUBORDINATE");

PrivateCaCertificateAuthorityType GetPrivateCaCertificateAuthorityTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ROOT_HASH) {
    return PrivateCaCertificateAuthorityType::ROOT;
  } else if (hashCode == SUBORDINATE_HASH) {
    return PrivateCaCertificateAuthorityType::SUBORDINATE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrivateCaCertificateAuthorityType>(hashCode);
  }

  return PrivateCaCertificateAuthorityType::NOT_SET;
}

Aws::String GetNameForPrivateCaCertificateAuthorityType(PrivateCaCertificateAuthorityType enumValue) {
  switch (enumValue) {
    case PrivateCaCertificateAuthorityType::NOT_SET:
      return {};
    case PrivateCaCertificateAuthorityType::ROOT:
      return "ROOT";
    case PrivateCaCertificateAuthorityType::SUBORDINATE:
      return "SUBORDINATE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrivateCaCertificateAuthorityTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
