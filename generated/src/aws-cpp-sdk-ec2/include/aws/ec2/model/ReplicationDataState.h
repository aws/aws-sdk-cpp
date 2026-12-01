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
enum class ReplicationDataState { NOT_SET, in_sync, out_of_sync, catching_up, insufficient_data };

namespace ReplicationDataStateMapper {
AWS_EC2_API ReplicationDataState GetReplicationDataStateForName(const Aws::String& name);

AWS_EC2_API Aws::String GetNameForReplicationDataState(ReplicationDataState value);
}  // namespace ReplicationDataStateMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
