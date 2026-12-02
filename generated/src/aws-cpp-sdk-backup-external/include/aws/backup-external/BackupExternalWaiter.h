/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalClient.h>
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>

#include <algorithm>

namespace Aws {
namespace BackupExternal {

template <typename DerivedClient = BackupExternalClient>
class BackupExternalWaiter {
 public:
};
}  // namespace BackupExternal
}  // namespace Aws
