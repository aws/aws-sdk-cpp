/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>

namespace Aws {
namespace RedshiftServerless {
namespace Model {
enum class ExpressS3TableGranularity { NOT_SET, workgroup, account };

namespace ExpressS3TableGranularityMapper {
AWS_REDSHIFTSERVERLESS_API ExpressS3TableGranularity GetExpressS3TableGranularityForName(const Aws::String& name);

AWS_REDSHIFTSERVERLESS_API Aws::String GetNameForExpressS3TableGranularity(ExpressS3TableGranularity value);
}  // namespace ExpressS3TableGranularityMapper
}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
