/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/SellerComplianceDocumentType.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace SellerComplianceDocumentTypeMapper {

static const int IN_NO_PERMANENT_ESTABLISHMENT_DECLARATION_HASH = HashingUtils::HashString("IN_NO_PERMANENT_ESTABLISHMENT_DECLARATION");
static const int IN_TAX_RESIDENCY_CERTIFICATE_HASH = HashingUtils::HashString("IN_TAX_RESIDENCY_CERTIFICATE");
static const int IN_FORM_41_HASH = HashingUtils::HashString("IN_FORM_41");

SellerComplianceDocumentType GetSellerComplianceDocumentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IN_NO_PERMANENT_ESTABLISHMENT_DECLARATION_HASH) {
    return SellerComplianceDocumentType::IN_NO_PERMANENT_ESTABLISHMENT_DECLARATION;
  } else if (hashCode == IN_TAX_RESIDENCY_CERTIFICATE_HASH) {
    return SellerComplianceDocumentType::IN_TAX_RESIDENCY_CERTIFICATE;
  } else if (hashCode == IN_FORM_41_HASH) {
    return SellerComplianceDocumentType::IN_FORM_41;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SellerComplianceDocumentType>(hashCode);
  }

  return SellerComplianceDocumentType::NOT_SET;
}

Aws::String GetNameForSellerComplianceDocumentType(SellerComplianceDocumentType enumValue) {
  switch (enumValue) {
    case SellerComplianceDocumentType::NOT_SET:
      return {};
    case SellerComplianceDocumentType::IN_NO_PERMANENT_ESTABLISHMENT_DECLARATION:
      return "IN_NO_PERMANENT_ESTABLISHMENT_DECLARATION";
    case SellerComplianceDocumentType::IN_TAX_RESIDENCY_CERTIFICATE:
      return "IN_TAX_RESIDENCY_CERTIFICATE";
    case SellerComplianceDocumentType::IN_FORM_41:
      return "IN_FORM_41";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SellerComplianceDocumentTypeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
