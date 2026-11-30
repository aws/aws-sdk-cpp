/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ecr-public/model/RepositoryBadge.h>

using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {
namespace RepositoryBadgeMapper {

static const int FIPS_HASH = HashingUtils::HashString("FIPS");
static const int STIG_HASH = HashingUtils::HashString("STIG");
static const int SIGNED_HASH = HashingUtils::HashString("SIGNED");
static const int SBOM_HASH = HashingUtils::HashString("SBOM");
static const int CIS_HASH = HashingUtils::HashString("CIS");

RepositoryBadge GetRepositoryBadgeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FIPS_HASH) {
    return RepositoryBadge::FIPS;
  } else if (hashCode == STIG_HASH) {
    return RepositoryBadge::STIG;
  } else if (hashCode == SIGNED_HASH) {
    return RepositoryBadge::SIGNED;
  } else if (hashCode == SBOM_HASH) {
    return RepositoryBadge::SBOM;
  } else if (hashCode == CIS_HASH) {
    return RepositoryBadge::CIS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RepositoryBadge>(hashCode);
  }

  return RepositoryBadge::NOT_SET;
}

Aws::String GetNameForRepositoryBadge(RepositoryBadge enumValue) {
  switch (enumValue) {
    case RepositoryBadge::NOT_SET:
      return {};
    case RepositoryBadge::FIPS:
      return "FIPS";
    case RepositoryBadge::STIG:
      return "STIG";
    case RepositoryBadge::SIGNED:
      return "SIGNED";
    case RepositoryBadge::SBOM:
      return "SBOM";
    case RepositoryBadge::CIS:
      return "CIS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RepositoryBadgeMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
