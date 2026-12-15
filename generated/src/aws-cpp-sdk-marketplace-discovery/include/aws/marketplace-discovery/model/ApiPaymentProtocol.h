/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
enum class ApiPaymentProtocol { NOT_SET, X402 };

namespace ApiPaymentProtocolMapper {
AWS_MARKETPLACEDISCOVERY_API ApiPaymentProtocol GetApiPaymentProtocolForName(const Aws::String& name);

AWS_MARKETPLACEDISCOVERY_API Aws::String GetNameForApiPaymentProtocol(ApiPaymentProtocol value);
}  // namespace ApiPaymentProtocolMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
