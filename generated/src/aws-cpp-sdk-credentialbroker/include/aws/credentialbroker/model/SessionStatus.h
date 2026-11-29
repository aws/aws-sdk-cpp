/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker/CredentialBroker_EXPORTS.h>

namespace Aws {
namespace CredentialBroker {
namespace Model {
enum class SessionStatus { NOT_SET, IN_PROGRESS, COMPLETED, FAILED };

namespace SessionStatusMapper {
AWS_CREDENTIALBROKER_API SessionStatus GetSessionStatusForName(const Aws::String& name);

AWS_CREDENTIALBROKER_API Aws::String GetNameForSessionStatus(SessionStatus value);
}  // namespace SessionStatusMapper
}  // namespace Model
}  // namespace CredentialBroker
}  // namespace Aws
