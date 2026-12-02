/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Continuum {
namespace Model {
enum class Signal { NOT_SET, PACKAGE_IDENTITY, INSPECTOR_SEVERITY, KEV, MALICIOUS };

namespace SignalMapper {
AWS_CONTINUUM_API Signal GetSignalForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForSignal(Signal value);
}  // namespace SignalMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
