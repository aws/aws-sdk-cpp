/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

namespace Aws {
namespace KiroAdmin {
namespace Model {
enum class BatchDescribeErrorCode { NOT_SET, NOT_FOUND, INTERNAL_FAILURE };

namespace BatchDescribeErrorCodeMapper {
AWS_KIROADMIN_API BatchDescribeErrorCode GetBatchDescribeErrorCodeForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForBatchDescribeErrorCode(BatchDescribeErrorCode value);
}  // namespace BatchDescribeErrorCodeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
