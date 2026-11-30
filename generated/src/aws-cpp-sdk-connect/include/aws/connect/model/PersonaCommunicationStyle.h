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
enum class PersonaCommunicationStyle { NOT_SET, STANDARD, VERBOSE, CONCISE, TERSE };

namespace PersonaCommunicationStyleMapper {
AWS_CONNECT_API PersonaCommunicationStyle GetPersonaCommunicationStyleForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForPersonaCommunicationStyle(PersonaCommunicationStyle value);
}  // namespace PersonaCommunicationStyleMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
