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
enum class AcceptanceStatus { NOT_SET, ACCEPTED, WITHDRAWN, REVOKED };

namespace AcceptanceStatusMapper {
AWS_ENDUSERMESSAGING_API AcceptanceStatus GetAcceptanceStatusForName(const Aws::String& name);

AWS_ENDUSERMESSAGING_API Aws::String GetNameForAcceptanceStatus(AcceptanceStatus value);
}  // namespace AcceptanceStatusMapper
}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
