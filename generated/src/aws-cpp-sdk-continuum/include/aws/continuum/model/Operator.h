/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Continuum {
namespace Model {
enum class Operator { NOT_SET, MATCHES, AT_LEAST, EQUALS, NOT_EQUALS, IN, PRESENT };

namespace OperatorMapper {
AWS_CONTINUUM_API Operator GetOperatorForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForOperator(Operator value);
}  // namespace OperatorMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
