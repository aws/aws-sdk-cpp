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
enum class AppPaymentRegistrationStatus { NOT_SET, ACTIVE, PENDING, FAILED };

namespace AppPaymentRegistrationStatusMapper {
AWS_APPMONETIZATION_API AppPaymentRegistrationStatus GetAppPaymentRegistrationStatusForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForAppPaymentRegistrationStatus(AppPaymentRegistrationStatus value);
}  // namespace AppPaymentRegistrationStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
