/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

namespace Aws {
namespace NetworkManager {
namespace Model {
enum class SseLicenseModel { NOT_SET, BRING_YOUR_OWN_LICENSE, AWS_MARKETPLACE };

namespace SseLicenseModelMapper {
AWS_NETWORKMANAGER_API SseLicenseModel GetSseLicenseModelForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForSseLicenseModel(SseLicenseModel value);
}  // namespace SseLicenseModelMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
