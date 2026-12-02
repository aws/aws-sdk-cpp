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
enum class SseConnectPartnerLinkStatus { NOT_SET, PENDING, LINKED, NOT_LINKED };

namespace SseConnectPartnerLinkStatusMapper {
AWS_NETWORKMANAGER_API SseConnectPartnerLinkStatus GetSseConnectPartnerLinkStatusForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForSseConnectPartnerLinkStatus(SseConnectPartnerLinkStatus value);
}  // namespace SseConnectPartnerLinkStatusMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
