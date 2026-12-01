/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/ModelMonitorTargetType.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace ModelMonitorTargetTypeMapper {

static const int SageMakerEndpoint_HASH = HashingUtils::HashString("SageMakerEndpoint");
static const int BedrockModel_HASH = HashingUtils::HashString("BedrockModel");

ModelMonitorTargetType GetModelMonitorTargetTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SageMakerEndpoint_HASH) {
    return ModelMonitorTargetType::SageMakerEndpoint;
  } else if (hashCode == BedrockModel_HASH) {
    return ModelMonitorTargetType::BedrockModel;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ModelMonitorTargetType>(hashCode);
  }

  return ModelMonitorTargetType::NOT_SET;
}

Aws::String GetNameForModelMonitorTargetType(ModelMonitorTargetType enumValue) {
  switch (enumValue) {
    case ModelMonitorTargetType::NOT_SET:
      return {};
    case ModelMonitorTargetType::SageMakerEndpoint:
      return "SageMakerEndpoint";
    case ModelMonitorTargetType::BedrockModel:
      return "BedrockModel";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ModelMonitorTargetTypeMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
