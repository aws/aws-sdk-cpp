/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/startups/Startups_EXPORTS.h>

namespace Aws {
namespace Startups {
namespace Model {
enum class CurrencyUnit { NOT_SET, USD };

namespace CurrencyUnitMapper {
AWS_STARTUPS_API CurrencyUnit GetCurrencyUnitForName(const Aws::String& name);

AWS_STARTUPS_API Aws::String GetNameForCurrencyUnit(CurrencyUnit value);
}  // namespace CurrencyUnitMapper
}  // namespace Model
}  // namespace Startups
}  // namespace Aws
