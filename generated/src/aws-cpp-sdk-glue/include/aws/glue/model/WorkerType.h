/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/glue/Glue_EXPORTS.h>

namespace Aws {
namespace Glue {
namespace Model {
enum class WorkerType {
  NOT_SET,
  Standard,
  G_1X,
  G_2X,
  G_4X,
  G_8X,
  G_025X,
  Z_2X,
  G_12X,
  G_16X,
  R_1X,
  R_2X,
  R_4X,
  R_8X,
  G_1X_GRAVITON,
  G_2X_GRAVITON,
  G_4X_GRAVITON,
  G_8X_GRAVITON,
  G_12X_GRAVITON,
  G_16X_GRAVITON,
  R_1X_GRAVITON,
  R_2X_GRAVITON,
  R_4X_GRAVITON,
  R_8X_GRAVITON
};

namespace WorkerTypeMapper {
AWS_GLUE_API WorkerType GetWorkerTypeForName(const Aws::String& name);

AWS_GLUE_API Aws::String GetNameForWorkerType(WorkerType value);
}  // namespace WorkerTypeMapper
}  // namespace Model
}  // namespace Glue
}  // namespace Aws
