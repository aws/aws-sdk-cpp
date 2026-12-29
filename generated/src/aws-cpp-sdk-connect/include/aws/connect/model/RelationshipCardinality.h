/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Connect {
namespace Model {
enum class RelationshipCardinality { NOT_SET, TO_ONE, TO_MANY };

namespace RelationshipCardinalityMapper {
AWS_CONNECT_API RelationshipCardinality GetRelationshipCardinalityForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForRelationshipCardinality(RelationshipCardinality value);
}  // namespace RelationshipCardinalityMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
