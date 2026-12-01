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
enum class ClientSecretSource { NOT_SET, MANAGED, EXTERNAL };

namespace ClientSecretSourceMapper {
AWS_CREDENTIALBROKERCONTROL_API ClientSecretSource GetClientSecretSourceForName(const Aws::String& name);

AWS_CREDENTIALBROKERCONTROL_API Aws::String GetNameForClientSecretSource(ClientSecretSource value);
}  // namespace ClientSecretSourceMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
