/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/Verdict.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace VerdictMapper {

static const int PASSED_HASH = HashingUtils::HashString("PASSED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int DID_NOT_FINISH_HASH = HashingUtils::HashString("DID_NOT_FINISH");

Verdict GetVerdictForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PASSED_HASH) {
    return Verdict::PASSED;
  } else if (hashCode == FAILED_HASH) {
    return Verdict::FAILED;
  } else if (hashCode == DID_NOT_FINISH_HASH) {
    return Verdict::DID_NOT_FINISH;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Verdict>(hashCode);
  }

  return Verdict::NOT_SET;
}

Aws::String GetNameForVerdict(Verdict enumValue) {
  switch (enumValue) {
    case Verdict::NOT_SET:
      return {};
    case Verdict::PASSED:
      return "PASSED";
    case Verdict::FAILED:
      return "FAILED";
    case Verdict::DID_NOT_FINISH:
      return "DID_NOT_FINISH";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VerdictMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
