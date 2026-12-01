/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>

#include <cstddef>

namespace Aws {
namespace CredentialBrokerControl {
class AWS_CREDENTIALBROKERCONTROL_LOCAL CredentialBrokerControlEndpointRules {
 public:
  static const size_t RulesBlobStrLen;
  static const size_t RulesBlobSize;

  static const char* GetRulesBlob();
};
}  // namespace CredentialBrokerControl
}  // namespace Aws
