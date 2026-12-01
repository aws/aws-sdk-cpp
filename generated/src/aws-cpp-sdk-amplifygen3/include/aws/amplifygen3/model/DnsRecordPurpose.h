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
enum class DnsRecordPurpose { NOT_SET, CERTIFICATE_VALIDATION, OWNERSHIP_VERIFICATION, NAMESERVER_DELEGATION, DNS_VALIDATION };

namespace DnsRecordPurposeMapper {
AWS_AMPLIFYGEN3_API DnsRecordPurpose GetDnsRecordPurposeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForDnsRecordPurpose(DnsRecordPurpose value);
}  // namespace DnsRecordPurposeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
