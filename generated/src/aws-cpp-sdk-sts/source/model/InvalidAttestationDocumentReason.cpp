/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sts/model/InvalidAttestationDocumentReason.h>

using namespace Aws::Utils;

namespace Aws {
namespace STS {
namespace Model {
namespace InvalidAttestationDocumentReasonMapper {

static const int providerNotFound_HASH = HashingUtils::HashString("providerNotFound");
static const int cannotParse_HASH = HashingUtils::HashString("cannotParse");
static const int duplicateKey_HASH = HashingUtils::HashString("duplicateKey");
static const int invalidKey_HASH = HashingUtils::HashString("invalidKey");
static const int invalidValue_HASH = HashingUtils::HashString("invalidValue");
static const int tooLarge_HASH = HashingUtils::HashString("tooLarge");
static const int unexpectedAttestation_HASH = HashingUtils::HashString("unexpectedAttestation");
static const int unresolvedTemplateVariable_HASH = HashingUtils::HashString("unresolvedTemplateVariable");

InvalidAttestationDocumentReason GetInvalidAttestationDocumentReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == providerNotFound_HASH) {
    return InvalidAttestationDocumentReason::providerNotFound;
  } else if (hashCode == cannotParse_HASH) {
    return InvalidAttestationDocumentReason::cannotParse;
  } else if (hashCode == duplicateKey_HASH) {
    return InvalidAttestationDocumentReason::duplicateKey;
  } else if (hashCode == invalidKey_HASH) {
    return InvalidAttestationDocumentReason::invalidKey;
  } else if (hashCode == invalidValue_HASH) {
    return InvalidAttestationDocumentReason::invalidValue;
  } else if (hashCode == tooLarge_HASH) {
    return InvalidAttestationDocumentReason::tooLarge;
  } else if (hashCode == unexpectedAttestation_HASH) {
    return InvalidAttestationDocumentReason::unexpectedAttestation;
  } else if (hashCode == unresolvedTemplateVariable_HASH) {
    return InvalidAttestationDocumentReason::unresolvedTemplateVariable;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InvalidAttestationDocumentReason>(hashCode);
  }

  return InvalidAttestationDocumentReason::NOT_SET;
}

Aws::String GetNameForInvalidAttestationDocumentReason(InvalidAttestationDocumentReason enumValue) {
  switch (enumValue) {
    case InvalidAttestationDocumentReason::NOT_SET:
      return {};
    case InvalidAttestationDocumentReason::providerNotFound:
      return "providerNotFound";
    case InvalidAttestationDocumentReason::cannotParse:
      return "cannotParse";
    case InvalidAttestationDocumentReason::duplicateKey:
      return "duplicateKey";
    case InvalidAttestationDocumentReason::invalidKey:
      return "invalidKey";
    case InvalidAttestationDocumentReason::invalidValue:
      return "invalidValue";
    case InvalidAttestationDocumentReason::tooLarge:
      return "tooLarge";
    case InvalidAttestationDocumentReason::unexpectedAttestation:
      return "unexpectedAttestation";
    case InvalidAttestationDocumentReason::unresolvedTemplateVariable:
      return "unresolvedTemplateVariable";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InvalidAttestationDocumentReasonMapper
}  // namespace Model
}  // namespace STS
}  // namespace Aws
