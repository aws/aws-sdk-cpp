/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/storagegateway/StorageGateway_EXPORTS.h>

namespace Aws {
namespace StorageGateway {
namespace Model {
enum class LdapTransport { NOT_SET, LDAP, LDAPS };

namespace LdapTransportMapper {
AWS_STORAGEGATEWAY_API LdapTransport GetLdapTransportForName(const Aws::String& name);

AWS_STORAGEGATEWAY_API Aws::String GetNameForLdapTransport(LdapTransport value);
}  // namespace LdapTransportMapper
}  // namespace Model
}  // namespace StorageGateway
}  // namespace Aws
