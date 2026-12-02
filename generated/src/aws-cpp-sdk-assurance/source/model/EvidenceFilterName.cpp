/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/EvidenceFilterName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace EvidenceFilterNameMapper {

static const int evidence_id_HASH = HashingUtils::HashString("evidence-id");
static const int status_HASH = HashingUtils::HashString("status");
static const int framework_HASH = HashingUtils::HashString("framework");
static const int framework_version_HASH = HashingUtils::HashString("framework-version");
static const int control_id_HASH = HashingUtils::HashString("control-id");
static const int purpose_HASH = HashingUtils::HashString("purpose");
static const int connection_type_HASH = HashingUtils::HashString("connection-type");

EvidenceFilterName GetEvidenceFilterNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == evidence_id_HASH) {
    return EvidenceFilterName::evidence_id;
  } else if (hashCode == status_HASH) {
    return EvidenceFilterName::status;
  } else if (hashCode == framework_HASH) {
    return EvidenceFilterName::framework;
  } else if (hashCode == framework_version_HASH) {
    return EvidenceFilterName::framework_version;
  } else if (hashCode == control_id_HASH) {
    return EvidenceFilterName::control_id;
  } else if (hashCode == purpose_HASH) {
    return EvidenceFilterName::purpose;
  } else if (hashCode == connection_type_HASH) {
    return EvidenceFilterName::connection_type;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EvidenceFilterName>(hashCode);
  }

  return EvidenceFilterName::NOT_SET;
}

Aws::String GetNameForEvidenceFilterName(EvidenceFilterName enumValue) {
  switch (enumValue) {
    case EvidenceFilterName::NOT_SET:
      return {};
    case EvidenceFilterName::evidence_id:
      return "evidence-id";
    case EvidenceFilterName::status:
      return "status";
    case EvidenceFilterName::framework:
      return "framework";
    case EvidenceFilterName::framework_version:
      return "framework-version";
    case EvidenceFilterName::control_id:
      return "control-id";
    case EvidenceFilterName::purpose:
      return "purpose";
    case EvidenceFilterName::connection_type:
      return "connection-type";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EvidenceFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
