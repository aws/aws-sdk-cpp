/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class ComparableMechanism { NOT_SET, PAID_SUB, PER_REQUEST, FREE_CAPPED, FREEMIUM, ONE_TIME };

namespace ComparableMechanismMapper {
AWS_APPMONETIZATION_API ComparableMechanism GetComparableMechanismForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForComparableMechanism(ComparableMechanism value);
}  // namespace ComparableMechanismMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
