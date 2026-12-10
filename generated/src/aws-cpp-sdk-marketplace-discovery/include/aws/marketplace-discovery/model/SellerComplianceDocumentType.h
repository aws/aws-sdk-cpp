/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
enum class SellerComplianceDocumentType { NOT_SET, IN_NO_PERMANENT_ESTABLISHMENT_DECLARATION, IN_TAX_RESIDENCY_CERTIFICATE, IN_FORM_41 };

namespace SellerComplianceDocumentTypeMapper {
AWS_MARKETPLACEDISCOVERY_API SellerComplianceDocumentType GetSellerComplianceDocumentTypeForName(const Aws::String& name);

AWS_MARKETPLACEDISCOVERY_API Aws::String GetNameForSellerComplianceDocumentType(SellerComplianceDocumentType value);
}  // namespace SellerComplianceDocumentTypeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
