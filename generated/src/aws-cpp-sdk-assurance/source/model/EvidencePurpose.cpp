/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/EvidencePurpose.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace EvidencePurposeMapper {

static const int CONTROL_EVIDENCE_HASH = HashingUtils::HashString("CONTROL_EVIDENCE");
static const int SCAN_EVIDENCE_HASH = HashingUtils::HashString("SCAN_EVIDENCE");
static const int FRAMEWORK_SOURCE_HASH = HashingUtils::HashString("FRAMEWORK_SOURCE");

EvidencePurpose GetEvidencePurposeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CONTROL_EVIDENCE_HASH) {
    return EvidencePurpose::CONTROL_EVIDENCE;
  } else if (hashCode == SCAN_EVIDENCE_HASH) {
    return EvidencePurpose::SCAN_EVIDENCE;
  } else if (hashCode == FRAMEWORK_SOURCE_HASH) {
    return EvidencePurpose::FRAMEWORK_SOURCE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EvidencePurpose>(hashCode);
  }

  return EvidencePurpose::NOT_SET;
}

Aws::String GetNameForEvidencePurpose(EvidencePurpose enumValue) {
  switch (enumValue) {
    case EvidencePurpose::NOT_SET:
      return {};
    case EvidencePurpose::CONTROL_EVIDENCE:
      return "CONTROL_EVIDENCE";
    case EvidencePurpose::SCAN_EVIDENCE:
      return "SCAN_EVIDENCE";
    case EvidencePurpose::FRAMEWORK_SOURCE:
      return "FRAMEWORK_SOURCE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EvidencePurposeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
