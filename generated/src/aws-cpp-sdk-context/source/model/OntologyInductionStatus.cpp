/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/OntologyInductionStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace OntologyInductionStatusMapper {

static const int INDUCING_HASH = HashingUtils::HashString("INDUCING");
static const int DRAFT_HASH = HashingUtils::HashString("DRAFT");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int CANCELLED_HASH = HashingUtils::HashString("CANCELLED");

OntologyInductionStatus GetOntologyInductionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INDUCING_HASH) {
    return OntologyInductionStatus::INDUCING;
  } else if (hashCode == DRAFT_HASH) {
    return OntologyInductionStatus::DRAFT;
  } else if (hashCode == FAILED_HASH) {
    return OntologyInductionStatus::FAILED;
  } else if (hashCode == CANCELLED_HASH) {
    return OntologyInductionStatus::CANCELLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<OntologyInductionStatus>(hashCode);
  }

  return OntologyInductionStatus::NOT_SET;
}

Aws::String GetNameForOntologyInductionStatus(OntologyInductionStatus enumValue) {
  switch (enumValue) {
    case OntologyInductionStatus::NOT_SET:
      return {};
    case OntologyInductionStatus::INDUCING:
      return "INDUCING";
    case OntologyInductionStatus::DRAFT:
      return "DRAFT";
    case OntologyInductionStatus::FAILED:
      return "FAILED";
    case OntologyInductionStatus::CANCELLED:
      return "CANCELLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OntologyInductionStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
