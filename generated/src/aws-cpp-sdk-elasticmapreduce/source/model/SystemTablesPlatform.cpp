/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/elasticmapreduce/model/SystemTablesPlatform.h>

using namespace Aws::Utils;

namespace Aws {
namespace EMR {
namespace Model {
namespace SystemTablesPlatformMapper {

static const int EMR_EC2_HASH = HashingUtils::HashString("EMR_EC2");
static const int EMR_SERVERLESS_HASH = HashingUtils::HashString("EMR_SERVERLESS");
static const int EMR_EKS_HASH = HashingUtils::HashString("EMR_EKS");

SystemTablesPlatform GetSystemTablesPlatformForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EMR_EC2_HASH) {
    return SystemTablesPlatform::EMR_EC2;
  } else if (hashCode == EMR_SERVERLESS_HASH) {
    return SystemTablesPlatform::EMR_SERVERLESS;
  } else if (hashCode == EMR_EKS_HASH) {
    return SystemTablesPlatform::EMR_EKS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SystemTablesPlatform>(hashCode);
  }

  return SystemTablesPlatform::NOT_SET;
}

Aws::String GetNameForSystemTablesPlatform(SystemTablesPlatform enumValue) {
  switch (enumValue) {
    case SystemTablesPlatform::NOT_SET:
      return {};
    case SystemTablesPlatform::EMR_EC2:
      return "EMR_EC2";
    case SystemTablesPlatform::EMR_SERVERLESS:
      return "EMR_SERVERLESS";
    case SystemTablesPlatform::EMR_EKS:
      return "EMR_EKS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SystemTablesPlatformMapper
}  // namespace Model
}  // namespace EMR
}  // namespace Aws
