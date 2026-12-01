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
enum class ClientAuthenticationMethod { NOT_SET, CLIENT_SECRET_BASIC, CLIENT_SECRET_POST, NONE };

namespace ClientAuthenticationMethodMapper {
AWS_CREDENTIALBROKERCONTROL_API ClientAuthenticationMethod GetClientAuthenticationMethodForName(const Aws::String& name);

AWS_CREDENTIALBROKERCONTROL_API Aws::String GetNameForClientAuthenticationMethod(ClientAuthenticationMethod value);
}  // namespace ClientAuthenticationMethodMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
