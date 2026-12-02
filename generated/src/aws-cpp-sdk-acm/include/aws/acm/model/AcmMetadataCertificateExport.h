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
enum class AcmMetadataCertificateExport { NOT_SET, ENABLED, DISABLED };

namespace AcmMetadataCertificateExportMapper {
AWS_ACM_API AcmMetadataCertificateExport GetAcmMetadataCertificateExportForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAcmMetadataCertificateExport(AcmMetadataCertificateExport value);
}  // namespace AcmMetadataCertificateExportMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
