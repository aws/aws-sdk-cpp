/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>

namespace Aws {
namespace PaymentCryptographyData {
namespace Model {
enum class ZkaMacAlgorithm { NOT_SET, ISO9797_ALGORITHM3 };

namespace ZkaMacAlgorithmMapper {
AWS_PAYMENTCRYPTOGRAPHYDATA_API ZkaMacAlgorithm GetZkaMacAlgorithmForName(const Aws::String& name);

AWS_PAYMENTCRYPTOGRAPHYDATA_API Aws::String GetNameForZkaMacAlgorithm(ZkaMacAlgorithm value);
}  // namespace ZkaMacAlgorithmMapper
}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
