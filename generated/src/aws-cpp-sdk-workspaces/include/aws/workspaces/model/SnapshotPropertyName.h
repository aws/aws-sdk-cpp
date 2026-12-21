/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

namespace Aws {
namespace WorkSpaces {
namespace Model {
enum class SnapshotPropertyName { NOT_SET, INSTALLED_APPLICATIONS, PROTOCOL_COMPATIBILITY, FIRMWARE_COMPATIBILITY };

namespace SnapshotPropertyNameMapper {
AWS_WORKSPACES_API SnapshotPropertyName GetSnapshotPropertyNameForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForSnapshotPropertyName(SnapshotPropertyName value);
}  // namespace SnapshotPropertyNameMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
