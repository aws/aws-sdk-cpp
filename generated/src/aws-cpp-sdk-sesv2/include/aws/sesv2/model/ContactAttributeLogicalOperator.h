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
enum class ContactAttributeLogicalOperator { NOT_SET, AND, OR };

namespace ContactAttributeLogicalOperatorMapper {
AWS_SESV2_API ContactAttributeLogicalOperator GetContactAttributeLogicalOperatorForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForContactAttributeLogicalOperator(ContactAttributeLogicalOperator value);
}  // namespace ContactAttributeLogicalOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
