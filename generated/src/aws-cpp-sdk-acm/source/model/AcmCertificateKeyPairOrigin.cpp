/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmCertificateKeyPairOrigin.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmCertificateKeyPairOriginMapper {

static const int AWS_MANAGED_HASH = HashingUtils::HashString("AWS_MANAGED");
static const int ACME_HASH = HashingUtils::HashString("ACME");
static const int CUSTOMER_PROVIDED_HASH = HashingUtils::HashString("CUSTOMER_PROVIDED");

AcmCertificateKeyPairOrigin GetAcmCertificateKeyPairOriginForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AWS_MANAGED_HASH) {
    return AcmCertificateKeyPairOrigin::AWS_MANAGED;
  } else if (hashCode == ACME_HASH) {
    return AcmCertificateKeyPairOrigin::ACME;
  } else if (hashCode == CUSTOMER_PROVIDED_HASH) {
    return AcmCertificateKeyPairOrigin::CUSTOMER_PROVIDED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmCertificateKeyPairOrigin>(hashCode);
  }

  return AcmCertificateKeyPairOrigin::NOT_SET;
}

Aws::String GetNameForAcmCertificateKeyPairOrigin(AcmCertificateKeyPairOrigin enumValue) {
  switch (enumValue) {
    case AcmCertificateKeyPairOrigin::NOT_SET:
      return {};
    case AcmCertificateKeyPairOrigin::AWS_MANAGED:
      return "AWS_MANAGED";
    case AcmCertificateKeyPairOrigin::ACME:
      return "ACME";
    case AcmCertificateKeyPairOrigin::CUSTOMER_PROVIDED:
      return "CUSTOMER_PROVIDED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmCertificateKeyPairOriginMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
