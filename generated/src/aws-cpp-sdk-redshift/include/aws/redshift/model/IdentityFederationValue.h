/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/redshift/Redshift_EXPORTS.h>

namespace Aws {
namespace Redshift {
namespace Model {
enum class IdentityFederationValue { NOT_SET, DEFAULT, FEDERATED, FEDERATED_WITH_GROUPS };

namespace IdentityFederationValueMapper {
AWS_REDSHIFT_API IdentityFederationValue GetIdentityFederationValueForName(const Aws::String& name);

AWS_REDSHIFT_API Aws::String GetNameForIdentityFederationValue(IdentityFederationValue value);
}  // namespace IdentityFederationValueMapper
}  // namespace Model
}  // namespace Redshift
}  // namespace Aws
