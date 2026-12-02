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
enum class DnsRecordType { NOT_SET, CNAME, TXT, A, AAAA, NS };

namespace DnsRecordTypeMapper {
AWS_AMPLIFYGEN3_API DnsRecordType GetDnsRecordTypeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForDnsRecordType(DnsRecordType value);
}  // namespace DnsRecordTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
