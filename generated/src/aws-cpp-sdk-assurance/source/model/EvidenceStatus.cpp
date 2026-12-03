/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/EvidenceStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace EvidenceStatusMapper {

static const int VALID_HASH = HashingUtils::HashString("VALID");
static const int SCANNING_HASH = HashingUtils::HashString("SCANNING");
static const int QUARANTINED_HASH = HashingUtils::HashString("QUARANTINED");
static const int SCAN_FAILED_HASH = HashingUtils::HashString("SCAN_FAILED");
static const int NOT_AUTO_ANALYZED_HASH = HashingUtils::HashString("NOT_AUTO_ANALYZED");
static const int VALID_AUTO_ANALYZED_HASH = HashingUtils::HashString("VALID_AUTO_ANALYZED");

EvidenceStatus GetEvidenceStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == VALID_HASH) {
    return EvidenceStatus::VALID;
  } else if (hashCode == SCANNING_HASH) {
    return EvidenceStatus::SCANNING;
  } else if (hashCode == QUARANTINED_HASH) {
    return EvidenceStatus::QUARANTINED;
  } else if (hashCode == SCAN_FAILED_HASH) {
    return EvidenceStatus::SCAN_FAILED;
  } else if (hashCode == NOT_AUTO_ANALYZED_HASH) {
    return EvidenceStatus::NOT_AUTO_ANALYZED;
  } else if (hashCode == VALID_AUTO_ANALYZED_HASH) {
    return EvidenceStatus::VALID_AUTO_ANALYZED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EvidenceStatus>(hashCode);
  }

  return EvidenceStatus::NOT_SET;
}

Aws::String GetNameForEvidenceStatus(EvidenceStatus enumValue) {
  switch (enumValue) {
    case EvidenceStatus::NOT_SET:
      return {};
    case EvidenceStatus::VALID:
      return "VALID";
    case EvidenceStatus::SCANNING:
      return "SCANNING";
    case EvidenceStatus::QUARANTINED:
      return "QUARANTINED";
    case EvidenceStatus::SCAN_FAILED:
      return "SCAN_FAILED";
    case EvidenceStatus::NOT_AUTO_ANALYZED:
      return "NOT_AUTO_ANALYZED";
    case EvidenceStatus::VALID_AUTO_ANALYZED:
      return "VALID_AUTO_ANALYZED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EvidenceStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
