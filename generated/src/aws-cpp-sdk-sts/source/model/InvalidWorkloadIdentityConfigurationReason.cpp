/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sts/model/InvalidWorkloadIdentityConfigurationReason.h>

using namespace Aws::Utils;

namespace Aws {
namespace STS {
namespace Model {
namespace InvalidWorkloadIdentityConfigurationReasonMapper {

static const int unrenderableTemplate_HASH = HashingUtils::HashString("unrenderableTemplate");
static const int identifierTooLarge_HASH = HashingUtils::HashString("identifierTooLarge");
static const int caseOnlyDuplicateTagKeys_HASH = HashingUtils::HashString("caseOnlyDuplicateTagKeys");
static const int unsupportedTagKeyCharacters_HASH = HashingUtils::HashString("unsupportedTagKeyCharacters");

InvalidWorkloadIdentityConfigurationReason GetInvalidWorkloadIdentityConfigurationReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == unrenderableTemplate_HASH) {
    return InvalidWorkloadIdentityConfigurationReason::unrenderableTemplate;
  } else if (hashCode == identifierTooLarge_HASH) {
    return InvalidWorkloadIdentityConfigurationReason::identifierTooLarge;
  } else if (hashCode == caseOnlyDuplicateTagKeys_HASH) {
    return InvalidWorkloadIdentityConfigurationReason::caseOnlyDuplicateTagKeys;
  } else if (hashCode == unsupportedTagKeyCharacters_HASH) {
    return InvalidWorkloadIdentityConfigurationReason::unsupportedTagKeyCharacters;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InvalidWorkloadIdentityConfigurationReason>(hashCode);
  }

  return InvalidWorkloadIdentityConfigurationReason::NOT_SET;
}

Aws::String GetNameForInvalidWorkloadIdentityConfigurationReason(InvalidWorkloadIdentityConfigurationReason enumValue) {
  switch (enumValue) {
    case InvalidWorkloadIdentityConfigurationReason::NOT_SET:
      return {};
    case InvalidWorkloadIdentityConfigurationReason::unrenderableTemplate:
      return "unrenderableTemplate";
    case InvalidWorkloadIdentityConfigurationReason::identifierTooLarge:
      return "identifierTooLarge";
    case InvalidWorkloadIdentityConfigurationReason::caseOnlyDuplicateTagKeys:
      return "caseOnlyDuplicateTagKeys";
    case InvalidWorkloadIdentityConfigurationReason::unsupportedTagKeyCharacters:
      return "unsupportedTagKeyCharacters";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InvalidWorkloadIdentityConfigurationReasonMapper
}  // namespace Model
}  // namespace STS
}  // namespace Aws
