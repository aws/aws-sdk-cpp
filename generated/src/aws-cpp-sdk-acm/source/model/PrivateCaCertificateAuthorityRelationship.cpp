/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaCertificateAuthorityRelationship.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace PrivateCaCertificateAuthorityRelationshipMapper {

static const int ISSUED_BY_HASH = HashingUtils::HashString("ISSUED_BY");
static const int CA_CERTIFICATE_HASH = HashingUtils::HashString("CA_CERTIFICATE");

PrivateCaCertificateAuthorityRelationship GetPrivateCaCertificateAuthorityRelationshipForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ISSUED_BY_HASH) {
    return PrivateCaCertificateAuthorityRelationship::ISSUED_BY;
  } else if (hashCode == CA_CERTIFICATE_HASH) {
    return PrivateCaCertificateAuthorityRelationship::CA_CERTIFICATE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrivateCaCertificateAuthorityRelationship>(hashCode);
  }

  return PrivateCaCertificateAuthorityRelationship::NOT_SET;
}

Aws::String GetNameForPrivateCaCertificateAuthorityRelationship(PrivateCaCertificateAuthorityRelationship enumValue) {
  switch (enumValue) {
    case PrivateCaCertificateAuthorityRelationship::NOT_SET:
      return {};
    case PrivateCaCertificateAuthorityRelationship::ISSUED_BY:
      return "ISSUED_BY";
    case PrivateCaCertificateAuthorityRelationship::CA_CERTIFICATE:
      return "CA_CERTIFICATE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrivateCaCertificateAuthorityRelationshipMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
