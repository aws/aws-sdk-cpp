/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/RelatedResourceType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace RelatedResourceTypeMapper {

static const int ACM_CERTIFICATE_HASH = HashingUtils::HashString("ACM_CERTIFICATE");
static const int PCA_CERTIFICATE_HASH = HashingUtils::HashString("PCA_CERTIFICATE");
static const int PCA_CERTIFICATE_AUTHORITY_HASH = HashingUtils::HashString("PCA_CERTIFICATE_AUTHORITY");

RelatedResourceType GetRelatedResourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACM_CERTIFICATE_HASH) {
    return RelatedResourceType::ACM_CERTIFICATE;
  } else if (hashCode == PCA_CERTIFICATE_HASH) {
    return RelatedResourceType::PCA_CERTIFICATE;
  } else if (hashCode == PCA_CERTIFICATE_AUTHORITY_HASH) {
    return RelatedResourceType::PCA_CERTIFICATE_AUTHORITY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RelatedResourceType>(hashCode);
  }

  return RelatedResourceType::NOT_SET;
}

Aws::String GetNameForRelatedResourceType(RelatedResourceType enumValue) {
  switch (enumValue) {
    case RelatedResourceType::NOT_SET:
      return {};
    case RelatedResourceType::ACM_CERTIFICATE:
      return "ACM_CERTIFICATE";
    case RelatedResourceType::PCA_CERTIFICATE:
      return "PCA_CERTIFICATE";
    case RelatedResourceType::PCA_CERTIFICATE_AUTHORITY:
      return "PCA_CERTIFICATE_AUTHORITY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RelatedResourceTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
