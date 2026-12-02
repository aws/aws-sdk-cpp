/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>

#include <memory>

namespace Aws {
namespace CredentialBroker {

template <typename DerivedClient>
class CredentialBrokerPaginationBase {
 public:
  virtual ~CredentialBrokerPaginationBase() = default;
};
}  // namespace CredentialBroker
}  // namespace Aws
