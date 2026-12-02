/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class ConnectionFailureCode { NOT_SET, GLUE_CONNECTION_UNAVAILABLE };

namespace ConnectionFailureCodeMapper {
AWS_CONTEXT_API ConnectionFailureCode GetConnectionFailureCodeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForConnectionFailureCode(ConnectionFailureCode value);
}  // namespace ConnectionFailureCodeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
