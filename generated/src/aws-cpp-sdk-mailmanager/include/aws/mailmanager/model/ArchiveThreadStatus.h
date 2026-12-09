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
enum class ArchiveThreadStatus { NOT_SET, COMPLETE, TRUNCATED };

namespace ArchiveThreadStatusMapper {
AWS_MAILMANAGER_API ArchiveThreadStatus GetArchiveThreadStatusForName(const Aws::String& name);

AWS_MAILMANAGER_API Aws::String GetNameForArchiveThreadStatus(ArchiveThreadStatus value);
}  // namespace ArchiveThreadStatusMapper
}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
