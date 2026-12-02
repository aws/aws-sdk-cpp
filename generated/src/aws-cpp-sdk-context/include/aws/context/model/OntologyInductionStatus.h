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
enum class OntologyInductionStatus { NOT_SET, INDUCING, DRAFT, FAILED, CANCELLED };

namespace OntologyInductionStatusMapper {
AWS_CONTEXT_API OntologyInductionStatus GetOntologyInductionStatusForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForOntologyInductionStatus(OntologyInductionStatus value);
}  // namespace OntologyInductionStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
