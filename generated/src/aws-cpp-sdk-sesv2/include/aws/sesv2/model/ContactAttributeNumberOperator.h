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
enum class ContactAttributeNumberOperator {
  NOT_SET,
  EQUALS,
  NOT_EQUALS,
  GREATER_THAN,
  GREATER_THAN_OR_EQUAL,
  LESS_THAN,
  LESS_THAN_OR_EQUAL
};

namespace ContactAttributeNumberOperatorMapper {
AWS_SESV2_API ContactAttributeNumberOperator GetContactAttributeNumberOperatorForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForContactAttributeNumberOperator(ContactAttributeNumberOperator value);
}  // namespace ContactAttributeNumberOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
