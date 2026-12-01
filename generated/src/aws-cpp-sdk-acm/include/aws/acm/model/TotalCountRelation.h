/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class TotalCountRelation { NOT_SET, EXACT, AT_LEAST };

namespace TotalCountRelationMapper {
AWS_ACM_API TotalCountRelation GetTotalCountRelationForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForTotalCountRelation(TotalCountRelation value);
}  // namespace TotalCountRelationMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
