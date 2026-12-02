/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm-pca/model/IssueCertificateReturnValue.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACMPCA {
namespace Model {
namespace IssueCertificateReturnValueMapper {

static const int ARN_HASH = HashingUtils::HashString("ARN");
static const int CERTIFICATE_HASH = HashingUtils::HashString("CERTIFICATE");

IssueCertificateReturnValue GetIssueCertificateReturnValueForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ARN_HASH) {
    return IssueCertificateReturnValue::ARN;
  } else if (hashCode == CERTIFICATE_HASH) {
    return IssueCertificateReturnValue::CERTIFICATE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IssueCertificateReturnValue>(hashCode);
  }

  return IssueCertificateReturnValue::NOT_SET;
}

Aws::String GetNameForIssueCertificateReturnValue(IssueCertificateReturnValue enumValue) {
  switch (enumValue) {
    case IssueCertificateReturnValue::NOT_SET:
      return {};
    case IssueCertificateReturnValue::ARN:
      return "ARN";
    case IssueCertificateReturnValue::CERTIFICATE:
      return "CERTIFICATE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IssueCertificateReturnValueMapper
}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
