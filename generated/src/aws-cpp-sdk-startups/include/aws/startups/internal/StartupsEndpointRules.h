/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/startups/Startups_EXPORTS.h>

#include <cstddef>

namespace Aws {
namespace Startups {
class AWS_STARTUPS_LOCAL StartupsEndpointRules {
 public:
  static const size_t RulesBlobStrLen;
  static const size_t RulesBlobSize;

  static const char* GetRulesBlob();
};
}  // namespace Startups
}  // namespace Aws
