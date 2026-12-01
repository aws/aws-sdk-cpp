/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class InventoryKeyAlgorithm {
  NOT_SET,
  RSA_1024,
  RSA_2048,
  RSA_3072,
  RSA_4096,
  EC_prime256v1,
  EC_secp384r1,
  EC_secp521r1,
  ED25519,
  ED448,
  OTHER
};

namespace InventoryKeyAlgorithmMapper {
AWS_ACM_API InventoryKeyAlgorithm GetInventoryKeyAlgorithmForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryKeyAlgorithm(InventoryKeyAlgorithm value);
}  // namespace InventoryKeyAlgorithmMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
