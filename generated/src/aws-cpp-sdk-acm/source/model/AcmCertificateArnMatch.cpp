/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmCertificateArnMatch.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmCertificateArnMatchMapper {

static const int CURRENT_HASH = HashingUtils::HashString("CURRENT");
static const int ANY_HASH = HashingUtils::HashString("ANY");

AcmCertificateArnMatch GetAcmCertificateArnMatchForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CURRENT_HASH) {
    return AcmCertificateArnMatch::CURRENT;
  } else if (hashCode == ANY_HASH) {
    return AcmCertificateArnMatch::ANY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmCertificateArnMatch>(hashCode);
  }

  return AcmCertificateArnMatch::NOT_SET;
}

Aws::String GetNameForAcmCertificateArnMatch(AcmCertificateArnMatch enumValue) {
  switch (enumValue) {
    case AcmCertificateArnMatch::NOT_SET:
      return {};
    case AcmCertificateArnMatch::CURRENT:
      return "CURRENT";
    case AcmCertificateArnMatch::ANY:
      return "ANY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmCertificateArnMatchMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
