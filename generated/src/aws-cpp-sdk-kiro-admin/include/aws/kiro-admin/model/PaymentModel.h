/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

namespace Aws {
namespace KiroAdmin {
namespace Model {
enum class PaymentModel { NOT_SET, POSTPAID, PREPAID };

namespace PaymentModelMapper {
AWS_KIROADMIN_API PaymentModel GetPaymentModelForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForPaymentModel(PaymentModel value);
}  // namespace PaymentModelMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
