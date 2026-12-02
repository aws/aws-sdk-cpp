/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/WorkflowType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace WorkflowTypeMapper {

static const int automated_scan_HASH = HashingUtils::HashString("automated-scan");
static const int document_HASH = HashingUtils::HashString("document");
static const int hybrid_HASH = HashingUtils::HashString("hybrid");

WorkflowType GetWorkflowTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == automated_scan_HASH) {
    return WorkflowType::automated_scan;
  } else if (hashCode == document_HASH) {
    return WorkflowType::document;
  } else if (hashCode == hybrid_HASH) {
    return WorkflowType::hybrid;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WorkflowType>(hashCode);
  }

  return WorkflowType::NOT_SET;
}

Aws::String GetNameForWorkflowType(WorkflowType enumValue) {
  switch (enumValue) {
    case WorkflowType::NOT_SET:
      return {};
    case WorkflowType::automated_scan:
      return "automated-scan";
    case WorkflowType::document:
      return "document";
    case WorkflowType::hybrid:
      return "hybrid";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WorkflowTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
