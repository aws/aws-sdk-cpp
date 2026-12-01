/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class ForkPullRequestAcceptanceOutcome { NOT_SET, ACCEPTED, ALREADY_ACCEPTED };

namespace ForkPullRequestAcceptanceOutcomeMapper {
AWS_AMPLIFYGEN3_API ForkPullRequestAcceptanceOutcome GetForkPullRequestAcceptanceOutcomeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForForkPullRequestAcceptanceOutcome(ForkPullRequestAcceptanceOutcome value);
}  // namespace ForkPullRequestAcceptanceOutcomeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
