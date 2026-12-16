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
enum class DnsSetupRecordsOutcome { NOT_SET, INCLUDED, SKIPPED };

namespace DnsSetupRecordsOutcomeMapper {
AWS_SESV2_API DnsSetupRecordsOutcome GetDnsSetupRecordsOutcomeForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForDnsSetupRecordsOutcome(DnsSetupRecordsOutcome value);
}  // namespace DnsSetupRecordsOutcomeMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
