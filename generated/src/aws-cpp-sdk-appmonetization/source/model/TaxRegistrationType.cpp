/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/TaxRegistrationType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace TaxRegistrationTypeMapper {

static const int SALES_USE_HASH = HashingUtils::HashString("SALES_USE");
static const int RETAIL_DELIVERY_FEE_HASH = HashingUtils::HashString("RETAIL_DELIVERY_FEE");
static const int VAT_HASH = HashingUtils::HashString("VAT");
static const int VAT_OSS_HASH = HashingUtils::HashString("VAT_OSS");
static const int VAT_IOSS_HASH = HashingUtils::HashString("VAT_IOSS");
static const int GST_HASH = HashingUtils::HashString("GST");
static const int FEDERAL_EIN_HASH = HashingUtils::HashString("FEDERAL_EIN");
static const int CPF_HASH = HashingUtils::HashString("CPF");
static const int CNPJ_HASH = HashingUtils::HashString("CNPJ");
static const int SST_HASH = HashingUtils::HashString("SST");
static const int TIN_HASH = HashingUtils::HashString("TIN");
static const int NIP_HASH = HashingUtils::HashString("NIP");
static const int NPWP_HASH = HashingUtils::HashString("NPWP");
static const int NCID_HASH = HashingUtils::HashString("NCID");

TaxRegistrationType GetTaxRegistrationTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SALES_USE_HASH) {
    return TaxRegistrationType::SALES_USE;
  } else if (hashCode == RETAIL_DELIVERY_FEE_HASH) {
    return TaxRegistrationType::RETAIL_DELIVERY_FEE;
  } else if (hashCode == VAT_HASH) {
    return TaxRegistrationType::VAT;
  } else if (hashCode == VAT_OSS_HASH) {
    return TaxRegistrationType::VAT_OSS;
  } else if (hashCode == VAT_IOSS_HASH) {
    return TaxRegistrationType::VAT_IOSS;
  } else if (hashCode == GST_HASH) {
    return TaxRegistrationType::GST;
  } else if (hashCode == FEDERAL_EIN_HASH) {
    return TaxRegistrationType::FEDERAL_EIN;
  } else if (hashCode == CPF_HASH) {
    return TaxRegistrationType::CPF;
  } else if (hashCode == CNPJ_HASH) {
    return TaxRegistrationType::CNPJ;
  } else if (hashCode == SST_HASH) {
    return TaxRegistrationType::SST;
  } else if (hashCode == TIN_HASH) {
    return TaxRegistrationType::TIN;
  } else if (hashCode == NIP_HASH) {
    return TaxRegistrationType::NIP;
  } else if (hashCode == NPWP_HASH) {
    return TaxRegistrationType::NPWP;
  } else if (hashCode == NCID_HASH) {
    return TaxRegistrationType::NCID;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TaxRegistrationType>(hashCode);
  }

  return TaxRegistrationType::NOT_SET;
}

Aws::String GetNameForTaxRegistrationType(TaxRegistrationType enumValue) {
  switch (enumValue) {
    case TaxRegistrationType::NOT_SET:
      return {};
    case TaxRegistrationType::SALES_USE:
      return "SALES_USE";
    case TaxRegistrationType::RETAIL_DELIVERY_FEE:
      return "RETAIL_DELIVERY_FEE";
    case TaxRegistrationType::VAT:
      return "VAT";
    case TaxRegistrationType::VAT_OSS:
      return "VAT_OSS";
    case TaxRegistrationType::VAT_IOSS:
      return "VAT_IOSS";
    case TaxRegistrationType::GST:
      return "GST";
    case TaxRegistrationType::FEDERAL_EIN:
      return "FEDERAL_EIN";
    case TaxRegistrationType::CPF:
      return "CPF";
    case TaxRegistrationType::CNPJ:
      return "CNPJ";
    case TaxRegistrationType::SST:
      return "SST";
    case TaxRegistrationType::TIN:
      return "TIN";
    case TaxRegistrationType::NIP:
      return "NIP";
    case TaxRegistrationType::NPWP:
      return "NPWP";
    case TaxRegistrationType::NCID:
      return "NCID";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TaxRegistrationTypeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
