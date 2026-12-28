/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connectcampaignsv2/ConnectCampaignsV2_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ConnectCampaignsV2 {
namespace Model {
enum class ReferenceType { NOT_SET, URL, NUMBER, STRING, DATE, EMAIL };

namespace ReferenceTypeMapper {
AWS_CONNECTCAMPAIGNSV2_API ReferenceType GetReferenceTypeForName(const Aws::String& name);

AWS_CONNECTCAMPAIGNSV2_API Aws::String GetNameForReferenceType(ReferenceType value);
}  // namespace ReferenceTypeMapper
}  // namespace Model
}  // namespace ConnectCampaignsV2
}  // namespace Aws
