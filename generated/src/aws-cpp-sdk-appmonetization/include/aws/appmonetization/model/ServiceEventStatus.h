/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class ServiceEventStatus { NOT_SET, ACCEPTED };

namespace ServiceEventStatusMapper {
AWS_APPMONETIZATION_API ServiceEventStatus GetServiceEventStatusForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForServiceEventStatus(ServiceEventStatus value);
}  // namespace ServiceEventStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
