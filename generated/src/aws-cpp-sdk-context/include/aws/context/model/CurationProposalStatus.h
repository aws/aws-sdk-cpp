/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class CurationProposalStatus { NOT_SET, PENDING_REVIEW, APPROVED, REJECTED, SUPERSEDED, FAILED, PUBLISHING, ARCHIVED };

namespace CurationProposalStatusMapper {
AWS_CONTEXT_API CurationProposalStatus GetCurationProposalStatusForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForCurationProposalStatus(CurationProposalStatus value);
}  // namespace CurationProposalStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
