/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensionsClient.h>
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>

#include <algorithm>

namespace Aws {
namespace CloudExtensions {

template <typename DerivedClient = CloudExtensionsClient>
class CloudExtensionsWaiter {
 public:
};
}  // namespace CloudExtensions
}  // namespace Aws
