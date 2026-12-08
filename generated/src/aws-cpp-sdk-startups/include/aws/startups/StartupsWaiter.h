/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/startups/StartupsClient.h>

#include <algorithm>

namespace Aws {
namespace Startups {

template <typename DerivedClient = StartupsClient>
class StartupsWaiter {
 public:
};
}  // namespace Startups
}  // namespace Aws
