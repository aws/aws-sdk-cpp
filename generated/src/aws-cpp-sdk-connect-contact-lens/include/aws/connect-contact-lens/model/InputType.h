/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect-contact-lens/ConnectContactLens_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ConnectContactLens {
namespace Model {
enum class InputType { NOT_SET, DTMF, VOICE };

namespace InputTypeMapper {
AWS_CONNECTCONTACTLENS_API InputType GetInputTypeForName(const Aws::String& name);

AWS_CONNECTCONTACTLENS_API Aws::String GetNameForInputType(InputType value);
}  // namespace InputTypeMapper
}  // namespace Model
}  // namespace ConnectContactLens
}  // namespace Aws
