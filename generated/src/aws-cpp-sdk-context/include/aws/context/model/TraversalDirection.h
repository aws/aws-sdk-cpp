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
enum class TraversalDirection { NOT_SET, OUTGOING, INCOMING, BOTH };

namespace TraversalDirectionMapper {
AWS_CONTEXT_API TraversalDirection GetTraversalDirectionForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForTraversalDirection(TraversalDirection value);
}  // namespace TraversalDirectionMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
