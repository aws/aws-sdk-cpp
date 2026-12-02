/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class EncryptionMode { NOT_SET, AWS_OWNED, CUSTOMER_MANAGED };

namespace EncryptionModeMapper {
AWS_CONTEXT_API EncryptionMode GetEncryptionModeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForEncryptionMode(EncryptionMode value);
}  // namespace EncryptionModeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
