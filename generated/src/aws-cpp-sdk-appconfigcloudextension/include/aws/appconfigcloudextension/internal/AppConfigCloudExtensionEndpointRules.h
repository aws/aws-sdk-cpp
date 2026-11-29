/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>

#include <cstddef>

namespace Aws {
namespace AppConfigCloudExtension {
class AWS_APPCONFIGCLOUDEXTENSION_LOCAL AppConfigCloudExtensionEndpointRules {
 public:
  static const size_t RulesBlobStrLen;
  static const size_t RulesBlobSize;

  static const char* GetRulesBlob();
};
}  // namespace AppConfigCloudExtension
}  // namespace Aws
