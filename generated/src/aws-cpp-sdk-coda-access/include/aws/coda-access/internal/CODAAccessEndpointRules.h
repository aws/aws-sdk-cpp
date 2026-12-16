/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda-access/CODAAccess_EXPORTS.h>

#include <cstddef>

namespace Aws {
namespace CODAAccess {
class AWS_CODAACCESS_LOCAL CODAAccessEndpointRules {
 public:
  static const size_t RulesBlobStrLen;
  static const size_t RulesBlobSize;

  static const char* GetRulesBlob();
};
}  // namespace CODAAccess
}  // namespace Aws
