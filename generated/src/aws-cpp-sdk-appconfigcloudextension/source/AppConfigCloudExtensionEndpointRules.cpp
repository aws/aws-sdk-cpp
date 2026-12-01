/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/internal/AppConfigCloudExtensionEndpointRules.h>
#include <aws/core/utils/memory/stl/AWSArray.h>

namespace Aws {
namespace AppConfigCloudExtension {
const size_t AppConfigCloudExtensionEndpointRules::RulesBlobStrLen = 163;
const size_t AppConfigCloudExtensionEndpointRules::RulesBlobSize = 163;

using RulesBlobT = Aws::Array<const char, AppConfigCloudExtensionEndpointRules::RulesBlobSize>;
static constexpr RulesBlobT RulesBlob = {
    {'\x52', '\x44', '\x50', '\x45', '\x3f', '\x00', '\x00', '\x00', '\x31', '\x2e', '\x31', '\x24', '\x24', '\x45', '\x6e', '\x64', '\x70',
     '\x6f', '\x69', '\x6e', '\x74', '\x24', '\x24', '\x53', '\x44', '\x4b', '\x3a', '\x3a', '\x45', '\x6e', '\x64', '\x70', '\x6f', '\x69',
     '\x6e', '\x74', '\x24', '\x24', '\x68', '\x74', '\x74', '\x70', '\x3a', '\x2f', '\x2f', '\x6c', '\x6f', '\x63', '\x61', '\x6c', '\x68',
     '\x6f', '\x73', '\x74', '\x3a', '\x35', '\x33', '\x33', '\x33', '\x2f', '\x61', '\x70', '\x70', '\x63', '\x6f', '\x6e', '\x66', '\x69',
     '\x67', '\x24', '\x24', '\x00', '\x00', '\x03', '\x00', '\x01', '\x00', '\x01', '\x05', '\x00', '\x08', '\x00', '\x00', '\x00', '\x01',
     '\x0f', '\x00', '\x0d', '\x00', '\x01', '\x00', '\x10', '\x00', '\x01', '\x00', '\x04', '\x05', '\x00', '\x08', '\x00', '\x00', '\x02',
     '\x00', '\x20', '\x04', '\x05', '\x00', '\x08', '\x00', '\x00', '\x00', '\x00', '\x00', '\x00', '\x00', '\x20', '\x01', '\x1e', '\x00',
     '\x1f', '\x00', '\x00', '\x00', '\x00', '\x00', '\x00', '\x00', '\x02', '\x00', '\x00', '\x00', '\x02', '\x00', '\x00', '\x00', '\x18',
     '\x00', '\x01', '\x00', '\xff', '\xff', '\xff', '\xff', '\x01', '\x00', '\x00', '\x00', '\xff', '\xff', '\xff', '\xff', '\x00', '\x00',
     '\x00', '\x00', '\x01', '\xe1', '\xf5', '\x05', '\x02', '\xe1', '\xf5', '\x05'}};

const char* AppConfigCloudExtensionEndpointRules::GetRulesBlob() { return RulesBlob.data(); }
}  // namespace AppConfigCloudExtension
}  // namespace Aws
