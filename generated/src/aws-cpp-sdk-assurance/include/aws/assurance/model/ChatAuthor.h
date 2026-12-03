/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class ChatAuthor { NOT_SET, user, agent };

namespace ChatAuthorMapper {
AWS_ASSURANCE_API ChatAuthor GetChatAuthorForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForChatAuthor(ChatAuthor value);
}  // namespace ChatAuthorMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
