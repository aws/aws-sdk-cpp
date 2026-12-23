/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mediatailor/model/DashNodeFilter.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaTailor {
namespace Model {
namespace DashNodeFilterMapper {

static const int EVENT_SCTE_35_BINARY_HASH = HashingUtils::HashString("EVENT_SCTE_35_BINARY");
static const int EVENT_SCTE_35_SPLICE_INFO_HASH = HashingUtils::HashString("EVENT_SCTE_35_SPLICE_INFO");

DashNodeFilter GetDashNodeFilterForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EVENT_SCTE_35_BINARY_HASH) {
    return DashNodeFilter::EVENT_SCTE_35_BINARY;
  } else if (hashCode == EVENT_SCTE_35_SPLICE_INFO_HASH) {
    return DashNodeFilter::EVENT_SCTE_35_SPLICE_INFO;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DashNodeFilter>(hashCode);
  }

  return DashNodeFilter::NOT_SET;
}

Aws::String GetNameForDashNodeFilter(DashNodeFilter enumValue) {
  switch (enumValue) {
    case DashNodeFilter::NOT_SET:
      return {};
    case DashNodeFilter::EVENT_SCTE_35_BINARY:
      return "EVENT_SCTE_35_BINARY";
    case DashNodeFilter::EVENT_SCTE_35_SPLICE_INFO:
      return "EVENT_SCTE_35_SPLICE_INFO";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DashNodeFilterMapper
}  // namespace Model
}  // namespace MediaTailor
}  // namespace Aws
