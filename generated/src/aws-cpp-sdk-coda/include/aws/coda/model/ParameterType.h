/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CODA {
namespace Model {
enum class ParameterType { NOT_SET, STRING, NUMBER, BOOLEAN };

namespace ParameterTypeMapper {
AWS_CODA_API ParameterType GetParameterTypeForName(const Aws::String& name);

AWS_CODA_API Aws::String GetNameForParameterType(ParameterType value);
}  // namespace ParameterTypeMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
