/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaCertificateAuthorityStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace PrivateCaCertificateAuthorityStatusMapper {

static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int PENDING_CERTIFICATE_HASH = HashingUtils::HashString("PENDING_CERTIFICATE");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int DELETED_HASH = HashingUtils::HashString("DELETED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");
static const int EXPIRED_HASH = HashingUtils::HashString("EXPIRED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

PrivateCaCertificateAuthorityStatus GetPrivateCaCertificateAuthorityStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATING_HASH) {
    return PrivateCaCertificateAuthorityStatus::CREATING;
  } else if (hashCode == PENDING_CERTIFICATE_HASH) {
    return PrivateCaCertificateAuthorityStatus::PENDING_CERTIFICATE;
  } else if (hashCode == ACTIVE_HASH) {
    return PrivateCaCertificateAuthorityStatus::ACTIVE;
  } else if (hashCode == DELETED_HASH) {
    return PrivateCaCertificateAuthorityStatus::DELETED;
  } else if (hashCode == DISABLED_HASH) {
    return PrivateCaCertificateAuthorityStatus::DISABLED;
  } else if (hashCode == EXPIRED_HASH) {
    return PrivateCaCertificateAuthorityStatus::EXPIRED;
  } else if (hashCode == FAILED_HASH) {
    return PrivateCaCertificateAuthorityStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrivateCaCertificateAuthorityStatus>(hashCode);
  }

  return PrivateCaCertificateAuthorityStatus::NOT_SET;
}

Aws::String GetNameForPrivateCaCertificateAuthorityStatus(PrivateCaCertificateAuthorityStatus enumValue) {
  switch (enumValue) {
    case PrivateCaCertificateAuthorityStatus::NOT_SET:
      return {};
    case PrivateCaCertificateAuthorityStatus::CREATING:
      return "CREATING";
    case PrivateCaCertificateAuthorityStatus::PENDING_CERTIFICATE:
      return "PENDING_CERTIFICATE";
    case PrivateCaCertificateAuthorityStatus::ACTIVE:
      return "ACTIVE";
    case PrivateCaCertificateAuthorityStatus::DELETED:
      return "DELETED";
    case PrivateCaCertificateAuthorityStatus::DISABLED:
      return "DISABLED";
    case PrivateCaCertificateAuthorityStatus::EXPIRED:
      return "EXPIRED";
    case PrivateCaCertificateAuthorityStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrivateCaCertificateAuthorityStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
