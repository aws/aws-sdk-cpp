/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtensionClient.h>
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>

#include <algorithm>

namespace Aws {
namespace AppConfigCloudExtension {

template <typename DerivedClient = AppConfigCloudExtensionClient>
class AppConfigCloudExtensionWaiter {
 public:
};
}  // namespace AppConfigCloudExtension
}  // namespace Aws
