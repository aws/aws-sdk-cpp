/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>

namespace Aws {
namespace EC2 {
namespace Model {
enum class TrimOnAttach { NOT_SET, enabled, disabled };

namespace TrimOnAttachMapper {
AWS_EC2_API TrimOnAttach GetTrimOnAttachForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForTrimOnAttach(TrimOnAttach value);
}  // namespace TrimOnAttachMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
