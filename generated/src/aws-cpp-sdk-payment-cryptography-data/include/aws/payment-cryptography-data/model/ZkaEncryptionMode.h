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
enum class ZkaEncryptionMode { NOT_SET, CBC };

namespace ZkaEncryptionModeMapper {
AWS_PAYMENTCRYPTOGRAPHYDATA_API ZkaEncryptionMode GetZkaEncryptionModeForName(const Aws::String& name);

AWS_PAYMENTCRYPTOGRAPHYDATA_API Aws::String GetNameForZkaEncryptionMode(ZkaEncryptionMode value);
}  // namespace ZkaEncryptionModeMapper
}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
