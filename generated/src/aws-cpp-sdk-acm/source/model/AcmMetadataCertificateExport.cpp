/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmMetadataCertificateExport.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmMetadataCertificateExportMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

AcmMetadataCertificateExport GetAcmMetadataCertificateExportForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return AcmMetadataCertificateExport::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return AcmMetadataCertificateExport::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmMetadataCertificateExport>(hashCode);
  }

  return AcmMetadataCertificateExport::NOT_SET;
}

Aws::String GetNameForAcmMetadataCertificateExport(AcmMetadataCertificateExport enumValue) {
  switch (enumValue) {
    case AcmMetadataCertificateExport::NOT_SET:
      return {};
    case AcmMetadataCertificateExport::ENABLED:
      return "ENABLED";
    case AcmMetadataCertificateExport::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmMetadataCertificateExportMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
