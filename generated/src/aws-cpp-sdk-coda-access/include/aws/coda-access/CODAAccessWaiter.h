/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda-access/CODAAccessClient.h>
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>

#include <algorithm>

namespace Aws {
namespace CODAAccess {

template <typename DerivedClient = CODAAccessClient>
class CODAAccessWaiter {
 public:
};
}  // namespace CODAAccess
}  // namespace Aws
