/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Client.h>
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>

#include <algorithm>

namespace Aws {
namespace AmplifyGen3 {

template <typename DerivedClient = AmplifyGen3Client>
class AmplifyGen3Waiter {
 public:
};
}  // namespace AmplifyGen3
}  // namespace Aws
