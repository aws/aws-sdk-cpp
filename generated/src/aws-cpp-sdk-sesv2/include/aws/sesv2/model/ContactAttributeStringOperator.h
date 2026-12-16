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
enum class ContactAttributeStringOperator { NOT_SET, EQUALS, NOT_EQUALS, CONTAINS, NOT_CONTAINS };

namespace ContactAttributeStringOperatorMapper {
AWS_SESV2_API ContactAttributeStringOperator GetContactAttributeStringOperatorForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForContactAttributeStringOperator(ContactAttributeStringOperator value);
}  // namespace ContactAttributeStringOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
