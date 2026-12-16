/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Continuum {
namespace Model {
enum class TargetDomainDnsRecordType { NOT_SET, TXT };

namespace TargetDomainDnsRecordTypeMapper {
AWS_CONTINUUM_API TargetDomainDnsRecordType GetTargetDomainDnsRecordTypeForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForTargetDomainDnsRecordType(TargetDomainDnsRecordType value);
}  // namespace TargetDomainDnsRecordTypeMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
