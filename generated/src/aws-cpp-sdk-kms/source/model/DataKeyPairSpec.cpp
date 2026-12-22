/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kms/model/DataKeyPairSpec.h>

using namespace Aws::Utils;

namespace Aws {
namespace KMS {
namespace Model {
namespace DataKeyPairSpecMapper {

static const int RSA_2048_HASH = HashingUtils::HashString("RSA_2048");
static const int RSA_3072_HASH = HashingUtils::HashString("RSA_3072");
static const int RSA_4096_HASH = HashingUtils::HashString("RSA_4096");
static const int ECC_NIST_P256_HASH = HashingUtils::HashString("ECC_NIST_P256");
static const int ECC_NIST_P384_HASH = HashingUtils::HashString("ECC_NIST_P384");
static const int ECC_NIST_P521_HASH = HashingUtils::HashString("ECC_NIST_P521");
static const int ECC_SECG_P256K1_HASH = HashingUtils::HashString("ECC_SECG_P256K1");
static const int SM2_HASH = HashingUtils::HashString("SM2");
static const int ECC_NIST_EDWARDS25519_HASH = HashingUtils::HashString("ECC_NIST_EDWARDS25519");
static const int ML_KEM_512_HASH = HashingUtils::HashString("ML_KEM_512");
static const int ML_KEM_768_HASH = HashingUtils::HashString("ML_KEM_768");
static const int ML_KEM_1024_HASH = HashingUtils::HashString("ML_KEM_1024");
static const int ML_DSA_44_HASH = HashingUtils::HashString("ML_DSA_44");
static const int ML_DSA_65_HASH = HashingUtils::HashString("ML_DSA_65");
static const int ML_DSA_87_HASH = HashingUtils::HashString("ML_DSA_87");

DataKeyPairSpec GetDataKeyPairSpecForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RSA_2048_HASH) {
    return DataKeyPairSpec::RSA_2048;
  } else if (hashCode == RSA_3072_HASH) {
    return DataKeyPairSpec::RSA_3072;
  } else if (hashCode == RSA_4096_HASH) {
    return DataKeyPairSpec::RSA_4096;
  } else if (hashCode == ECC_NIST_P256_HASH) {
    return DataKeyPairSpec::ECC_NIST_P256;
  } else if (hashCode == ECC_NIST_P384_HASH) {
    return DataKeyPairSpec::ECC_NIST_P384;
  } else if (hashCode == ECC_NIST_P521_HASH) {
    return DataKeyPairSpec::ECC_NIST_P521;
  } else if (hashCode == ECC_SECG_P256K1_HASH) {
    return DataKeyPairSpec::ECC_SECG_P256K1;
  } else if (hashCode == SM2_HASH) {
    return DataKeyPairSpec::SM2;
  } else if (hashCode == ECC_NIST_EDWARDS25519_HASH) {
    return DataKeyPairSpec::ECC_NIST_EDWARDS25519;
  } else if (hashCode == ML_KEM_512_HASH) {
    return DataKeyPairSpec::ML_KEM_512;
  } else if (hashCode == ML_KEM_768_HASH) {
    return DataKeyPairSpec::ML_KEM_768;
  } else if (hashCode == ML_KEM_1024_HASH) {
    return DataKeyPairSpec::ML_KEM_1024;
  } else if (hashCode == ML_DSA_44_HASH) {
    return DataKeyPairSpec::ML_DSA_44;
  } else if (hashCode == ML_DSA_65_HASH) {
    return DataKeyPairSpec::ML_DSA_65;
  } else if (hashCode == ML_DSA_87_HASH) {
    return DataKeyPairSpec::ML_DSA_87;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DataKeyPairSpec>(hashCode);
  }

  return DataKeyPairSpec::NOT_SET;
}

Aws::String GetNameForDataKeyPairSpec(DataKeyPairSpec enumValue) {
  switch (enumValue) {
    case DataKeyPairSpec::NOT_SET:
      return {};
    case DataKeyPairSpec::RSA_2048:
      return "RSA_2048";
    case DataKeyPairSpec::RSA_3072:
      return "RSA_3072";
    case DataKeyPairSpec::RSA_4096:
      return "RSA_4096";
    case DataKeyPairSpec::ECC_NIST_P256:
      return "ECC_NIST_P256";
    case DataKeyPairSpec::ECC_NIST_P384:
      return "ECC_NIST_P384";
    case DataKeyPairSpec::ECC_NIST_P521:
      return "ECC_NIST_P521";
    case DataKeyPairSpec::ECC_SECG_P256K1:
      return "ECC_SECG_P256K1";
    case DataKeyPairSpec::SM2:
      return "SM2";
    case DataKeyPairSpec::ECC_NIST_EDWARDS25519:
      return "ECC_NIST_EDWARDS25519";
    case DataKeyPairSpec::ML_KEM_512:
      return "ML_KEM_512";
    case DataKeyPairSpec::ML_KEM_768:
      return "ML_KEM_768";
    case DataKeyPairSpec::ML_KEM_1024:
      return "ML_KEM_1024";
    case DataKeyPairSpec::ML_DSA_44:
      return "ML_DSA_44";
    case DataKeyPairSpec::ML_DSA_65:
      return "ML_DSA_65";
    case DataKeyPairSpec::ML_DSA_87:
      return "ML_DSA_87";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DataKeyPairSpecMapper
}  // namespace Model
}  // namespace KMS
}  // namespace Aws
