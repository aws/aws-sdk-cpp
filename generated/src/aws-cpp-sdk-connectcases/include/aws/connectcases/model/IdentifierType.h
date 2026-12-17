/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connectcases/ConnectCases_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ConnectCases {
namespace Model {
enum class IdentifierType { NOT_SET, ID, NAME };

namespace IdentifierTypeMapper {
AWS_CONNECTCASES_API IdentifierType GetIdentifierTypeForName(const Aws::String& name);

AWS_CONNECTCASES_API Aws::String GetNameForIdentifierType(IdentifierType value);
}  // namespace IdentifierTypeMapper
}  // namespace Model
}  // namespace ConnectCases
}  // namespace Aws
