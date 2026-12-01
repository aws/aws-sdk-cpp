/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryKeyAlgorithm.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventoryKeyAlgorithmMapper {

static const int RSA_1024_HASH = HashingUtils::HashString("RSA_1024");
static const int RSA_2048_HASH = HashingUtils::HashString("RSA_2048");
static const int RSA_3072_HASH = HashingUtils::HashString("RSA_3072");
static const int RSA_4096_HASH = HashingUtils::HashString("RSA_4096");
static const int EC_prime256v1_HASH = HashingUtils::HashString("EC_prime256v1");
static const int EC_secp384r1_HASH = HashingUtils::HashString("EC_secp384r1");
static const int EC_secp521r1_HASH = HashingUtils::HashString("EC_secp521r1");
static const int ED25519_HASH = HashingUtils::HashString("ED25519");
static const int ED448_HASH = HashingUtils::HashString("ED448");
static const int OTHER_HASH = HashingUtils::HashString("OTHER");

InventoryKeyAlgorithm GetInventoryKeyAlgorithmForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RSA_1024_HASH) {
    return InventoryKeyAlgorithm::RSA_1024;
  } else if (hashCode == RSA_2048_HASH) {
    return InventoryKeyAlgorithm::RSA_2048;
  } else if (hashCode == RSA_3072_HASH) {
    return InventoryKeyAlgorithm::RSA_3072;
  } else if (hashCode == RSA_4096_HASH) {
    return InventoryKeyAlgorithm::RSA_4096;
  } else if (hashCode == EC_prime256v1_HASH) {
    return InventoryKeyAlgorithm::EC_prime256v1;
  } else if (hashCode == EC_secp384r1_HASH) {
    return InventoryKeyAlgorithm::EC_secp384r1;
  } else if (hashCode == EC_secp521r1_HASH) {
    return InventoryKeyAlgorithm::EC_secp521r1;
  } else if (hashCode == ED25519_HASH) {
    return InventoryKeyAlgorithm::ED25519;
  } else if (hashCode == ED448_HASH) {
    return InventoryKeyAlgorithm::ED448;
  } else if (hashCode == OTHER_HASH) {
    return InventoryKeyAlgorithm::OTHER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventoryKeyAlgorithm>(hashCode);
  }

  return InventoryKeyAlgorithm::NOT_SET;
}

Aws::String GetNameForInventoryKeyAlgorithm(InventoryKeyAlgorithm enumValue) {
  switch (enumValue) {
    case InventoryKeyAlgorithm::NOT_SET:
      return {};
    case InventoryKeyAlgorithm::RSA_1024:
      return "RSA_1024";
    case InventoryKeyAlgorithm::RSA_2048:
      return "RSA_2048";
    case InventoryKeyAlgorithm::RSA_3072:
      return "RSA_3072";
    case InventoryKeyAlgorithm::RSA_4096:
      return "RSA_4096";
    case InventoryKeyAlgorithm::EC_prime256v1:
      return "EC_prime256v1";
    case InventoryKeyAlgorithm::EC_secp384r1:
      return "EC_secp384r1";
    case InventoryKeyAlgorithm::EC_secp521r1:
      return "EC_secp521r1";
    case InventoryKeyAlgorithm::ED25519:
      return "ED25519";
    case InventoryKeyAlgorithm::ED448:
      return "ED448";
    case InventoryKeyAlgorithm::OTHER:
      return "OTHER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventoryKeyAlgorithmMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
