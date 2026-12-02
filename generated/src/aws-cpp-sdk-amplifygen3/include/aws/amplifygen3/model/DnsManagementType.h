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
enum class DnsManagementType { NOT_SET, ROUTE_53, MANUAL, NS_DELEGATION };

namespace DnsManagementTypeMapper {
AWS_AMPLIFYGEN3_API DnsManagementType GetDnsManagementTypeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForDnsManagementType(DnsManagementType value);
}  // namespace DnsManagementTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
