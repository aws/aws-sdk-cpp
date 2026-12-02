/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/ExperimentRunSource.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace ExperimentRunSourceMapper {

static const int REPORTED_HASH = HashingUtils::HashString("REPORTED");
static const int HOSTED_HASH = HashingUtils::HashString("HOSTED");

ExperimentRunSource GetExperimentRunSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == REPORTED_HASH) {
    return ExperimentRunSource::REPORTED;
  } else if (hashCode == HOSTED_HASH) {
    return ExperimentRunSource::HOSTED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ExperimentRunSource>(hashCode);
  }

  return ExperimentRunSource::NOT_SET;
}

Aws::String GetNameForExperimentRunSource(ExperimentRunSource enumValue) {
  switch (enumValue) {
    case ExperimentRunSource::NOT_SET:
      return {};
    case ExperimentRunSource::REPORTED:
      return "REPORTED";
    case ExperimentRunSource::HOSTED:
      return "HOSTED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ExperimentRunSourceMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
