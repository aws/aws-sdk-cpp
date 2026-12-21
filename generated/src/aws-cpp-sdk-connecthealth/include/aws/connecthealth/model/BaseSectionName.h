/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connecthealth/ConnectHealth_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ConnectHealth {
namespace Model {
enum class BaseSectionName {
  NOT_SET,
  CHIEF_COMPLAINT,
  HISTORY_OF_PRESENT_ILLNESS,
  REVIEW_OF_SYSTEMS,
  PAST_MEDICAL_HISTORY,
  PAST_FAMILY_HISTORY,
  PAST_SOCIAL_HISTORY,
  PHYSICAL_EXAMINATION,
  DIAGNOSTIC_TESTING,
  ASSESSMENT,
  PLAN,
  DATA,
  GOAL,
  PROGRESS,
  INTERVENTION,
  RESPONSE,
  SITUATION,
  BEHAVIOR,
  SUBJECTIVE,
  OBJECTIVE
};

namespace BaseSectionNameMapper {
AWS_CONNECTHEALTH_API BaseSectionName GetBaseSectionNameForName(const Aws::String& name);

AWS_CONNECTHEALTH_API Aws::String GetNameForBaseSectionName(BaseSectionName value);
}  // namespace BaseSectionNameMapper
}  // namespace Model
}  // namespace ConnectHealth
}  // namespace Aws
