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
enum class AgenticRetrieveStep { NOT_SET, Planning, Retrieval };

namespace AgenticRetrieveStepMapper {
AWS_CONTEXT_API AgenticRetrieveStep GetAgenticRetrieveStepForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForAgenticRetrieveStep(AgenticRetrieveStep value);
}  // namespace AgenticRetrieveStepMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
