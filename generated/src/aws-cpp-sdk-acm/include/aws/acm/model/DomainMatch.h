/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class DomainMatch { NOT_SET, EQUALS, IN_DOMAIN, CONTAINS };

namespace DomainMatchMapper {
AWS_ACM_API DomainMatch GetDomainMatchForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForDomainMatch(DomainMatch value);
}  // namespace DomainMatchMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
