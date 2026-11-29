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
enum class SecondaryInterfaceVlanMode { NOT_SET, access };

namespace SecondaryInterfaceVlanModeMapper {
AWS_EC2_API SecondaryInterfaceVlanMode GetSecondaryInterfaceVlanModeForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForSecondaryInterfaceVlanMode(SecondaryInterfaceVlanMode value);
}  // namespace SecondaryInterfaceVlanModeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
