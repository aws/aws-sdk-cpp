/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/interconnect/Interconnect_EXPORTS.h>

namespace Aws {
namespace Interconnect {
namespace Model {
enum class SearchStatus { NOT_SET, PENDING, PARTIAL, COMPLETE, FAILED };

namespace SearchStatusMapper {
AWS_INTERCONNECT_API SearchStatus GetSearchStatusForName(const Aws::String& name);

AWS_INTERCONNECT_API Aws::String GetNameForSearchStatus(SearchStatus value);
}  // namespace SearchStatusMapper
}  // namespace Model
}  // namespace Interconnect
}  // namespace Aws
