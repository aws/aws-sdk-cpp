/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryCertificateType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventoryCertificateTypeMapper {

static const int PUBLIC_TLS_HASH = HashingUtils::HashString("PUBLIC_TLS");
static const int PRIVATE_TLS_HASH = HashingUtils::HashString("PRIVATE_TLS");
static const int ACME_HASH = HashingUtils::HashString("ACME");
static const int IMPORTED_HASH = HashingUtils::HashString("IMPORTED");
static const int OTHER_HASH = HashingUtils::HashString("OTHER");

InventoryCertificateType GetInventoryCertificateTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PUBLIC_TLS_HASH) {
    return InventoryCertificateType::PUBLIC_TLS;
  } else if (hashCode == PRIVATE_TLS_HASH) {
    return InventoryCertificateType::PRIVATE_TLS;
  } else if (hashCode == ACME_HASH) {
    return InventoryCertificateType::ACME;
  } else if (hashCode == IMPORTED_HASH) {
    return InventoryCertificateType::IMPORTED;
  } else if (hashCode == OTHER_HASH) {
    return InventoryCertificateType::OTHER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventoryCertificateType>(hashCode);
  }

  return InventoryCertificateType::NOT_SET;
}

Aws::String GetNameForInventoryCertificateType(InventoryCertificateType enumValue) {
  switch (enumValue) {
    case InventoryCertificateType::NOT_SET:
      return {};
    case InventoryCertificateType::PUBLIC_TLS:
      return "PUBLIC_TLS";
    case InventoryCertificateType::PRIVATE_TLS:
      return "PRIVATE_TLS";
    case InventoryCertificateType::ACME:
      return "ACME";
    case InventoryCertificateType::IMPORTED:
      return "IMPORTED";
    case InventoryCertificateType::OTHER:
      return "OTHER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventoryCertificateTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
