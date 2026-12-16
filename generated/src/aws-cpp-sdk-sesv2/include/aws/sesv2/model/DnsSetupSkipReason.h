/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>

namespace Aws {
namespace SESV2 {
namespace Model {
enum class DnsSetupSkipReason { NOT_SET, EXISTING_RECORD, CONFLICT, NOT_CONFIGURED, EXTERNAL_KEY };

namespace DnsSetupSkipReasonMapper {
AWS_SESV2_API DnsSetupSkipReason GetDnsSetupSkipReasonForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForDnsSetupSkipReason(DnsSetupSkipReason value);
}  // namespace DnsSetupSkipReasonMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
