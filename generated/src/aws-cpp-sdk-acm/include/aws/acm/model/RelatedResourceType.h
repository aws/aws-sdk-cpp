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
enum class RelatedResourceType { NOT_SET, ACM_CERTIFICATE, PCA_CERTIFICATE, PCA_CERTIFICATE_AUTHORITY };

namespace RelatedResourceTypeMapper {
AWS_ACM_API RelatedResourceType GetRelatedResourceTypeForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForRelatedResourceType(RelatedResourceType value);
}  // namespace RelatedResourceTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
