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
enum class InvitationStatus { NOT_SET, PENDING, ACTIVE, REJECTED, REVOKED, EXPIRED };

namespace InvitationStatusMapper {
AWS_ASSURANCE_API InvitationStatus GetInvitationStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForInvitationStatus(InvitationStatus value);
}  // namespace InvitationStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
