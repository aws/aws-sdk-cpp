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
enum class ComparablesOptIn { NOT_SET, OPTED_IN, OPTED_OUT };

namespace ComparablesOptInMapper {
AWS_APPMONETIZATION_API ComparablesOptIn GetComparablesOptInForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForComparablesOptIn(ComparablesOptIn value);
}  // namespace ComparablesOptInMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
