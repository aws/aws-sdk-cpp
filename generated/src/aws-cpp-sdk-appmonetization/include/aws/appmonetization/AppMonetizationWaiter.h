/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationClient.h>
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>

#include <algorithm>

namespace Aws {
namespace AppMonetization {

template <typename DerivedClient = AppMonetizationClient>
class AppMonetizationWaiter {
 public:
};
}  // namespace AppMonetization
}  // namespace Aws
