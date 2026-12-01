/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm-pca/ACMPCA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACMPCA {
namespace Model {
enum class ReplicaFailureReason { NOT_SET, REQUEST_TIMED_OUT, LIMIT_EXCEEDED, INVALID_TAG, CONFLICT, REQUEST_IN_PROGRESS, OTHER };

namespace ReplicaFailureReasonMapper {
AWS_ACMPCA_API ReplicaFailureReason GetReplicaFailureReasonForName(const Aws::String& name);

AWS_ACMPCA_API Aws::String GetNameForReplicaFailureReason(ReplicaFailureReason value);
}  // namespace ReplicaFailureReasonMapper
}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
