/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
enum class ProviderStatus { NOT_SET, CREATING, UPDATING, DELETING, READY, FAILED };

namespace ProviderStatusMapper {
AWS_CREDENTIALBROKERCONTROL_API ProviderStatus GetProviderStatusForName(const Aws::String& name);

AWS_CREDENTIALBROKERCONTROL_API Aws::String GetNameForProviderStatus(ProviderStatus value);
}  // namespace ProviderStatusMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
