/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>

namespace Aws {
namespace RedshiftServerless {
namespace Model {
enum class IdentityFederationMode { NOT_SET, DEFAULT, FEDERATED, FEDERATED_WITH_GROUPS };

namespace IdentityFederationModeMapper {
AWS_REDSHIFTSERVERLESS_API IdentityFederationMode GetIdentityFederationModeForName(const Aws::String& name);

AWS_REDSHIFTSERVERLESS_API Aws::String GetNameForIdentityFederationMode(IdentityFederationMode value);
}  // namespace IdentityFederationModeMapper
}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
