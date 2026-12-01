/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Connect {
namespace Model {
enum class RecordType { NOT_SET, INITIATION, EXECUTION_START, OBSERVATION, COMPLETION, MESSAGE };

namespace RecordTypeMapper {
AWS_CONNECT_API RecordType GetRecordTypeForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForRecordType(RecordType value);
}  // namespace RecordTypeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
