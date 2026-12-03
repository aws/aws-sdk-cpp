/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class ConnectionItemKind { NOT_SET, REPOSITORY, SITE, LIBRARY, FOLDER, FILE };

namespace ConnectionItemKindMapper {
AWS_ASSURANCE_API ConnectionItemKind GetConnectionItemKindForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForConnectionItemKind(ConnectionItemKind value);
}  // namespace ConnectionItemKindMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
