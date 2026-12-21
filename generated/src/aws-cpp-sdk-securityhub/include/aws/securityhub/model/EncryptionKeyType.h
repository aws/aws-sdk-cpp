/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>

namespace Aws {
namespace SecurityHub {
namespace Model {
enum class EncryptionKeyType { NOT_SET, CUSTOMER_MANAGED_KEY, AWS_OWNED_KEY };

namespace EncryptionKeyTypeMapper {
AWS_SECURITYHUB_API EncryptionKeyType GetEncryptionKeyTypeForName(const Aws::String& name);

AWS_SECURITYHUB_API Aws::String GetNameForEncryptionKeyType(EncryptionKeyType value);
}  // namespace EncryptionKeyTypeMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
