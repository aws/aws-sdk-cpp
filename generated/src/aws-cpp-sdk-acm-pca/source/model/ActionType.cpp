/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm-pca/model/ActionType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACMPCA {
namespace Model {
namespace ActionTypeMapper {

static const int IssueCertificate_HASH = HashingUtils::HashString("IssueCertificate");
static const int GetCertificate_HASH = HashingUtils::HashString("GetCertificate");
static const int ListPermissions_HASH = HashingUtils::HashString("ListPermissions");
static const int CreateCertificateAuthorityAssociation_HASH = HashingUtils::HashString("CreateCertificateAuthorityAssociation");
static const int DescribeCertificateAuthority_HASH = HashingUtils::HashString("DescribeCertificateAuthority");
static const int GetCertificateAuthorityCertificate_HASH = HashingUtils::HashString("GetCertificateAuthorityCertificate");
static const int DeleteCertificateAuthorityAssociation_HASH = HashingUtils::HashString("DeleteCertificateAuthorityAssociation");

ActionType GetActionTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IssueCertificate_HASH) {
    return ActionType::IssueCertificate;
  } else if (hashCode == GetCertificate_HASH) {
    return ActionType::GetCertificate;
  } else if (hashCode == ListPermissions_HASH) {
    return ActionType::ListPermissions;
  } else if (hashCode == CreateCertificateAuthorityAssociation_HASH) {
    return ActionType::CreateCertificateAuthorityAssociation;
  } else if (hashCode == DescribeCertificateAuthority_HASH) {
    return ActionType::DescribeCertificateAuthority;
  } else if (hashCode == GetCertificateAuthorityCertificate_HASH) {
    return ActionType::GetCertificateAuthorityCertificate;
  } else if (hashCode == DeleteCertificateAuthorityAssociation_HASH) {
    return ActionType::DeleteCertificateAuthorityAssociation;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ActionType>(hashCode);
  }

  return ActionType::NOT_SET;
}

Aws::String GetNameForActionType(ActionType enumValue) {
  switch (enumValue) {
    case ActionType::NOT_SET:
      return {};
    case ActionType::IssueCertificate:
      return "IssueCertificate";
    case ActionType::GetCertificate:
      return "GetCertificate";
    case ActionType::ListPermissions:
      return "ListPermissions";
    case ActionType::CreateCertificateAuthorityAssociation:
      return "CreateCertificateAuthorityAssociation";
    case ActionType::DescribeCertificateAuthority:
      return "DescribeCertificateAuthority";
    case ActionType::GetCertificateAuthorityCertificate:
      return "GetCertificateAuthorityCertificate";
    case ActionType::DeleteCertificateAuthorityAssociation:
      return "DeleteCertificateAuthorityAssociation";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ActionTypeMapper
}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
