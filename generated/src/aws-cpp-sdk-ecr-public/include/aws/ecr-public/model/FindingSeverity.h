/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

namespace Aws {
namespace ECRPublic {
namespace Model {
enum class FindingSeverity { NOT_SET, INFORMATIONAL, LOW, MEDIUM, HIGH, CRITICAL, UNDEFINED };

namespace FindingSeverityMapper {
AWS_ECRPUBLIC_API FindingSeverity GetFindingSeverityForName(const Aws::String& name);

AWS_ECRPUBLIC_API Aws::String GetNameForFindingSeverity(FindingSeverity value);
}  // namespace FindingSeverityMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
