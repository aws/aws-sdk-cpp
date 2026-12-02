/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker/CredentialBroker_EXPORTS.h>

#include <cstddef>

namespace Aws {
namespace CredentialBroker {
class AWS_CREDENTIALBROKER_LOCAL CredentialBrokerEndpointRules {
 public:
  static const size_t RulesBlobStrLen;
  static const size_t RulesBlobSize;

  static const char* GetRulesBlob();
};
}  // namespace CredentialBroker
}  // namespace Aws
