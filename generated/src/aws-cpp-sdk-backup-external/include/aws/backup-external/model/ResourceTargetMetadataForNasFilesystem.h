/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {

/**
 * <p>Contains metadata about a network-attached storage (NAS)
 * filesystem.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetMetadataForNasFilesystem">AWS
 * API Reference</a></p>
 */
class ResourceTargetMetadataForNasFilesystem {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForNasFilesystem() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForNasFilesystem(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForNasFilesystem& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
