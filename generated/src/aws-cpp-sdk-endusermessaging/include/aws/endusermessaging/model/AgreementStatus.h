/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/endusermessaging/EndUserMessaging_EXPORTS.h>

namespace Aws {
namespace EndUserMessaging {
namespace Model {
enum class AgreementStatus { NOT_SET, ACTIVE, INACTIVE, ARCHIVED };

namespace AgreementStatusMapper {
AWS_ENDUSERMESSAGING_API AgreementStatus GetAgreementStatusForName(const Aws::String& name);

AWS_ENDUSERMESSAGING_API Aws::String GetNameForAgreementStatus(AgreementStatus value);
}  // namespace AgreementStatusMapper
}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
