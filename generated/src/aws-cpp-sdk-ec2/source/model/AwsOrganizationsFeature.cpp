/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/AwsOrganizationsFeature.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace AwsOrganizationsFeatureMapper {

static const int image_organization_path_stamping_HASH = HashingUtils::HashString("image-organization-path-stamping");

AwsOrganizationsFeature GetAwsOrganizationsFeatureForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == image_organization_path_stamping_HASH) {
    return AwsOrganizationsFeature::image_organization_path_stamping;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AwsOrganizationsFeature>(hashCode);
  }

  return AwsOrganizationsFeature::NOT_SET;
}

Aws::String GetNameForAwsOrganizationsFeature(AwsOrganizationsFeature enumValue) {
  switch (enumValue) {
    case AwsOrganizationsFeature::NOT_SET:
      return {};
    case AwsOrganizationsFeature::image_organization_path_stamping:
      return "image-organization-path-stamping";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AwsOrganizationsFeatureMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
