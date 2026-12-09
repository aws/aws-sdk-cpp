/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mailmanager/MailManager_EXPORTS.h>

namespace Aws {
namespace MailManager {
namespace Model {
enum class ArchiveThreadLinkState { NOT_SET, ROOT, LINKED, UNLINKED, CONFLICT };

namespace ArchiveThreadLinkStateMapper {
AWS_MAILMANAGER_API ArchiveThreadLinkState GetArchiveThreadLinkStateForName(const Aws::String& name);

AWS_MAILMANAGER_API Aws::String GetNameForArchiveThreadLinkState(ArchiveThreadLinkState value);
}  // namespace ArchiveThreadLinkStateMapper
}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
