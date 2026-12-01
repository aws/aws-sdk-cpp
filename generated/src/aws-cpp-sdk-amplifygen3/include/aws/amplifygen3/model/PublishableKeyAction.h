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
enum class PublishableKeyAction { NOT_SET, REUSE, CREATE_NEW };

namespace PublishableKeyActionMapper {
AWS_AMPLIFYGEN3_API PublishableKeyAction GetPublishableKeyActionForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForPublishableKeyAction(PublishableKeyAction value);
}  // namespace PublishableKeyActionMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
