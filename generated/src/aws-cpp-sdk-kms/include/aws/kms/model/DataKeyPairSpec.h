/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kms/KMS_EXPORTS.h>

namespace Aws {
namespace KMS {
namespace Model {
enum class DataKeyPairSpec {
  NOT_SET,
  RSA_2048,
  RSA_3072,
  RSA_4096,
  ECC_NIST_P256,
  ECC_NIST_P384,
  ECC_NIST_P521,
  ECC_SECG_P256K1,
  SM2,
  ECC_NIST_EDWARDS25519,
  ML_KEM_512,
  ML_KEM_768,
  ML_KEM_1024,
  ML_DSA_44,
  ML_DSA_65,
  ML_DSA_87
};

namespace DataKeyPairSpecMapper {
AWS_KMS_API DataKeyPairSpec GetDataKeyPairSpecForName(const Aws::String& name);

AWS_KMS_API Aws::String GetNameForDataKeyPairSpec(DataKeyPairSpec value);
}  // namespace DataKeyPairSpecMapper
}  // namespace Model
}  // namespace KMS
}  // namespace Aws
