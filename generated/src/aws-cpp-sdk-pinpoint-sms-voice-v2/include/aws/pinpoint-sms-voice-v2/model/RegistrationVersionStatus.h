/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/pinpoint-sms-voice-v2/PinpointSMSVoiceV2_EXPORTS.h>

namespace Aws {
namespace PinpointSMSVoiceV2 {
namespace Model {
enum class RegistrationVersionStatus {
  NOT_SET,
  DRAFT,
  SUBMITTED,
  AWS_REVIEWING,
  REVIEWING,
  REQUIRES_AUTHENTICATION,
  APPROVED,
  DISCARDED,
  DENIED,
  REVOKED,
  ARCHIVED,
  REQUIRES_OFFLINE_REVIEW,
  PARTIALLY_APPROVED
};

namespace RegistrationVersionStatusMapper {
AWS_PINPOINTSMSVOICEV2_API RegistrationVersionStatus GetRegistrationVersionStatusForName(const Aws::String& name);

AWS_PINPOINTSMSVOICEV2_API Aws::String GetNameForRegistrationVersionStatus(RegistrationVersionStatus value);
}  // namespace RegistrationVersionStatusMapper
}  // namespace Model
}  // namespace PinpointSMSVoiceV2
}  // namespace Aws
