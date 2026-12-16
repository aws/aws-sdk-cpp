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
enum class ContactAttributeExistenceOperator { NOT_SET, EXISTS, NOT_EXISTS };

namespace ContactAttributeExistenceOperatorMapper {
AWS_SESV2_API ContactAttributeExistenceOperator GetContactAttributeExistenceOperatorForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForContactAttributeExistenceOperator(ContactAttributeExistenceOperator value);
}  // namespace ContactAttributeExistenceOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
