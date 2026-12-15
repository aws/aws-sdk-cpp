/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CODA {
namespace Model {
enum class ParameterSource { NOT_SET, SERVICE_PROVIDER };

namespace ParameterSourceMapper {
AWS_CODA_API ParameterSource GetParameterSourceForName(const Aws::String& name);

AWS_CODA_API Aws::String GetNameForParameterSource(ParameterSource value);
}  // namespace ParameterSourceMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
