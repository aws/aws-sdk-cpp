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
enum class ContactAttributeDateOperator { NOT_SET, BEFORE, AFTER };

namespace ContactAttributeDateOperatorMapper {
AWS_SESV2_API ContactAttributeDateOperator GetContactAttributeDateOperatorForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForContactAttributeDateOperator(ContactAttributeDateOperator value);
}  // namespace ContactAttributeDateOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
