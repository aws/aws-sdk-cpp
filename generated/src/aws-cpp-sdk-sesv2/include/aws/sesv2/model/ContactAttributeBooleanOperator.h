/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>

namespace Aws {
namespace SESV2 {
namespace Model {
enum class ContactAttributeBooleanOperator { NOT_SET, IS_TRUE, IS_FALSE };

namespace ContactAttributeBooleanOperatorMapper {
AWS_SESV2_API ContactAttributeBooleanOperator GetContactAttributeBooleanOperatorForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForContactAttributeBooleanOperator(ContactAttributeBooleanOperator value);
}  // namespace ContactAttributeBooleanOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
