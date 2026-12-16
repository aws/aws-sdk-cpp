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
enum class ContactAttributeType { NOT_SET, STRING, NUMBER, BOOLEAN, DATE };

namespace ContactAttributeTypeMapper {
AWS_SESV2_API ContactAttributeType GetContactAttributeTypeForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForContactAttributeType(ContactAttributeType value);
}  // namespace ContactAttributeTypeMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
