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
enum class RetrievedContextEntityType { NOT_SET, NODE, EDGE, DOCUMENT };

namespace RetrievedContextEntityTypeMapper {
AWS_CONTEXT_API RetrievedContextEntityType GetRetrievedContextEntityTypeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForRetrievedContextEntityType(RetrievedContextEntityType value);
}  // namespace RetrievedContextEntityTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
