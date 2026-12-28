/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

#include <cstddef>

namespace Aws {
namespace KiroAdmin {
class AWS_KIROADMIN_LOCAL KiroAdminEndpointRules {
 public:
  static const size_t RulesBlobStrLen;
  static const size_t RulesBlobSize;

  static const char* GetRulesBlob();
};
}  // namespace KiroAdmin
}  // namespace Aws
