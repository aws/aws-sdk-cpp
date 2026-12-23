/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cognito-idp/CognitoIdentityProvider_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CognitoIdentityProvider {
namespace Model {
enum class AdminResetUserPasswordMessageActionType { NOT_SET, SEND, SUPPRESS };

namespace AdminResetUserPasswordMessageActionTypeMapper {
AWS_COGNITOIDENTITYPROVIDER_API AdminResetUserPasswordMessageActionType
GetAdminResetUserPasswordMessageActionTypeForName(const Aws::String& name);

AWS_COGNITOIDENTITYPROVIDER_API Aws::String GetNameForAdminResetUserPasswordMessageActionType(
    AdminResetUserPasswordMessageActionType value);
}  // namespace AdminResetUserPasswordMessageActionTypeMapper
}  // namespace Model
}  // namespace CognitoIdentityProvider
}  // namespace Aws
