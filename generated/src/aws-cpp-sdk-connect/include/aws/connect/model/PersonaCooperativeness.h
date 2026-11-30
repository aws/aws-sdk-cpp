/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Connect {
namespace Model {
enum class PersonaCooperativeness { NOT_SET, NEUTRAL, COOPERATIVE, UNCOOPERATIVE };

namespace PersonaCooperativenessMapper {
AWS_CONNECT_API PersonaCooperativeness GetPersonaCooperativenessForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForPersonaCooperativeness(PersonaCooperativeness value);
}  // namespace PersonaCooperativenessMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
