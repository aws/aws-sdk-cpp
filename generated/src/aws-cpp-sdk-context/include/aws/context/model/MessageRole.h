/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class MessageRole { NOT_SET, USER, ASSISTANT };

namespace MessageRoleMapper {
AWS_CONTEXT_API MessageRole GetMessageRoleForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForMessageRole(MessageRole value);
}  // namespace MessageRoleMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
