/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class WafStatusReasonCode {
  NOT_SET,
  WEBACL_NOT_FOUND,
  ASSOCIATION_LIMIT_EXCEEDED,
  FIREWALL_UPDATE_TIMEOUT,
  FIREWALL_UPDATE_FAILED,
  INTERNAL_ERROR
};

namespace WafStatusReasonCodeMapper {
AWS_AMPLIFYGEN3_API WafStatusReasonCode GetWafStatusReasonCodeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForWafStatusReasonCode(WafStatusReasonCode value);
}  // namespace WafStatusReasonCodeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
