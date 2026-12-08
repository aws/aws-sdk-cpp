/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect-contact-lens/ConnectContactLens_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ConnectContactLens {
namespace Model {
enum class InteractionStage { NOT_SET, AUTOMATED_INTERACTION, AGENT_INTERACTION, AFTER_CONTACT_WORK };

namespace InteractionStageMapper {
AWS_CONNECTCONTACTLENS_API InteractionStage GetInteractionStageForName(const Aws::String& name);

AWS_CONNECTCONTACTLENS_API Aws::String GetNameForInteractionStage(InteractionStage value);
}  // namespace InteractionStageMapper
}  // namespace Model
}  // namespace ConnectContactLens
}  // namespace Aws
