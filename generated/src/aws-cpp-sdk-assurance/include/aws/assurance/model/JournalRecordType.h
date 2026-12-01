/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class JournalRecordType { NOT_SET, phase_start, narrative, thinking, tool_start, tool_result, executed_scan_plan, error };

namespace JournalRecordTypeMapper {
AWS_ASSURANCE_API JournalRecordType GetJournalRecordTypeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForJournalRecordType(JournalRecordType value);
}  // namespace JournalRecordTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
