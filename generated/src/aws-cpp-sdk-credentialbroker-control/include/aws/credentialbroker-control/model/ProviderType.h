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
enum class ProviderType { NOT_SET, OAUTH, API_KEY };

namespace ProviderTypeMapper {
AWS_CREDENTIALBROKERCONTROL_API ProviderType GetProviderTypeForName(const Aws::String& name);

AWS_CREDENTIALBROKERCONTROL_API Aws::String GetNameForProviderType(ProviderType value);
}  // namespace ProviderTypeMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
