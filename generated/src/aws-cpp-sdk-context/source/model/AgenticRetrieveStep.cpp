/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/AgenticRetrieveStep.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace AgenticRetrieveStepMapper {

static const int Planning_HASH = HashingUtils::HashString("Planning");
static const int Retrieval_HASH = HashingUtils::HashString("Retrieval");

AgenticRetrieveStep GetAgenticRetrieveStepForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == Planning_HASH) {
    return AgenticRetrieveStep::Planning;
  } else if (hashCode == Retrieval_HASH) {
    return AgenticRetrieveStep::Retrieval;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticRetrieveStep>(hashCode);
  }

  return AgenticRetrieveStep::NOT_SET;
}

Aws::String GetNameForAgenticRetrieveStep(AgenticRetrieveStep enumValue) {
  switch (enumValue) {
    case AgenticRetrieveStep::NOT_SET:
      return {};
    case AgenticRetrieveStep::Planning:
      return "Planning";
    case AgenticRetrieveStep::Retrieval:
      return "Retrieval";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticRetrieveStepMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
