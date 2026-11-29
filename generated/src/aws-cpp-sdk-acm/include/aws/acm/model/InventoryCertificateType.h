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
enum class InventoryCertificateType { NOT_SET, PUBLIC_TLS, PRIVATE_TLS, ACME, IMPORTED, OTHER };

namespace InventoryCertificateTypeMapper {
AWS_ACM_API InventoryCertificateType GetInventoryCertificateTypeForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryCertificateType(InventoryCertificateType value);
}  // namespace InventoryCertificateTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
