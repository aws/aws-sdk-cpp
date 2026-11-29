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
enum class GrantType { NOT_SET, CLIENT_CREDENTIALS, TOKEN_EXCHANGE, JWT_AUTHORIZATION_GRANT, AUTHORIZATION_CODE };

namespace GrantTypeMapper {
AWS_CREDENTIALBROKERCONTROL_API GrantType GetGrantTypeForName(const Aws::String& name);

AWS_CREDENTIALBROKERCONTROL_API Aws::String GetNameForGrantType(GrantType value);
}  // namespace GrantTypeMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
