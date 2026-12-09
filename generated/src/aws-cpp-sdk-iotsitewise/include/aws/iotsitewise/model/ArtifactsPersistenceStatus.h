/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iotsitewise/IoTSiteWise_EXPORTS.h>

namespace Aws {
namespace IoTSiteWise {
namespace Model {
enum class ArtifactsPersistenceStatus { NOT_SET, AVAILABLE, DELETING, DELETED };

namespace ArtifactsPersistenceStatusMapper {
AWS_IOTSITEWISE_API ArtifactsPersistenceStatus GetArtifactsPersistenceStatusForName(const Aws::String& name);

AWS_IOTSITEWISE_API Aws::String GetNameForArtifactsPersistenceStatus(ArtifactsPersistenceStatus value);
}  // namespace ArtifactsPersistenceStatusMapper
}  // namespace Model
}  // namespace IoTSiteWise
}  // namespace Aws
