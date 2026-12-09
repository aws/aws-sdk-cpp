/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/lambda/Lambda_EXPORTS.h>

namespace Aws {
namespace Lambda {
namespace Model {
enum class LayerState { NOT_SET, Active, Deleting, Failed, Pending };

namespace LayerStateMapper {
AWS_LAMBDA_API LayerState GetLayerStateForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForLayerState(LayerState value);
}  // namespace LayerStateMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
