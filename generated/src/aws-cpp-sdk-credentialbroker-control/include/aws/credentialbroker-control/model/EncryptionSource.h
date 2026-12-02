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
enum class EncryptionSource { NOT_SET, INHERITED, PROVIDER_OVERRIDE };

namespace EncryptionSourceMapper {
AWS_CREDENTIALBROKERCONTROL_API EncryptionSource GetEncryptionSourceForName(const Aws::String& name);

AWS_CREDENTIALBROKERCONTROL_API Aws::String GetNameForEncryptionSource(EncryptionSource value);
}  // namespace EncryptionSourceMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
