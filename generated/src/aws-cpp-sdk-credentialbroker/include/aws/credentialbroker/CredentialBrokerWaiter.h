/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/credentialbroker/CredentialBrokerClient.h>

#include <algorithm>

namespace Aws {
namespace CredentialBroker {

template <typename DerivedClient = CredentialBrokerClient>
class CredentialBrokerWaiter {
 public:
};
}  // namespace CredentialBroker
}  // namespace Aws
