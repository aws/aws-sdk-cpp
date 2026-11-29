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
enum class ConflictExceptionReason {
  NOT_SET,
  RESOURCE_ALREADY_EXISTS,
  CONCURRENT_MODIFICATION,
  RESOURCE_STATE_CONFLICT,
  KEY_TRANSITION_IN_PROGRESS,
  SESSION_STATE_CONFLICT
};

namespace ConflictExceptionReasonMapper {
AWS_CREDENTIALBROKER_API ConflictExceptionReason GetConflictExceptionReasonForName(const Aws::String& name);

AWS_CREDENTIALBROKER_API Aws::String GetNameForConflictExceptionReason(ConflictExceptionReason value);
}  // namespace ConflictExceptionReasonMapper
}  // namespace Model
}  // namespace CredentialBroker
}  // namespace Aws
