/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/qconnect/QConnect_EXPORTS.h>

namespace Aws {
namespace QConnect {
namespace Model {
enum class DataRequestType { NOT_SET, CUSTOMER_PROFILE, CASES, EMAIL, TASK };

namespace DataRequestTypeMapper {
AWS_QCONNECT_API DataRequestType GetDataRequestTypeForName(const Aws::String& name);

AWS_QCONNECT_API Aws::String GetNameForDataRequestType(DataRequestType value);
}  // namespace DataRequestTypeMapper
}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
