/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/ExperimentType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace ExperimentTypeMapper {

static const int DATASET_HASH = HashingUtils::HashString("DATASET");

ExperimentType GetExperimentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DATASET_HASH) {
    return ExperimentType::DATASET;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ExperimentType>(hashCode);
  }

  return ExperimentType::NOT_SET;
}

Aws::String GetNameForExperimentType(ExperimentType enumValue) {
  switch (enumValue) {
    case ExperimentType::NOT_SET:
      return {};
    case ExperimentType::DATASET:
      return "DATASET";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ExperimentTypeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
