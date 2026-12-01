/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class AggregationFunction { NOT_SET, SUM, COUNT, MAX };

namespace AggregationFunctionMapper {
AWS_APPMONETIZATION_API AggregationFunction GetAggregationFunctionForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForAggregationFunction(AggregationFunction value);
}  // namespace AggregationFunctionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
