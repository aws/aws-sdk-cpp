/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class TaxRegistrationType {
  NOT_SET,
  SALES_USE,
  RETAIL_DELIVERY_FEE,
  VAT,
  VAT_OSS,
  VAT_IOSS,
  GST,
  FEDERAL_EIN,
  CPF,
  CNPJ,
  SST,
  TIN,
  NIP,
  NPWP,
  NCID
};

namespace TaxRegistrationTypeMapper {
AWS_APPMONETIZATION_API TaxRegistrationType GetTaxRegistrationTypeForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForTaxRegistrationType(TaxRegistrationType value);
}  // namespace TaxRegistrationTypeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
