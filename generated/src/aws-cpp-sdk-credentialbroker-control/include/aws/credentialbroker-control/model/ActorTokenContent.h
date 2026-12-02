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
enum class ActorTokenContent { NOT_SET, NONE, M2M };

namespace ActorTokenContentMapper {
AWS_CREDENTIALBROKERCONTROL_API ActorTokenContent GetActorTokenContentForName(const Aws::String& name);

AWS_CREDENTIALBROKERCONTROL_API Aws::String GetNameForActorTokenContent(ActorTokenContent value);
}  // namespace ActorTokenContentMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
