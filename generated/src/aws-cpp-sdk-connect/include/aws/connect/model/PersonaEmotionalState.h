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
enum class PersonaEmotionalState { NOT_SET, NEUTRAL, FRUSTRATED, ANGRY, ANXIOUS, HAPPY, CONFUSED };

namespace PersonaEmotionalStateMapper {
AWS_CONNECT_API PersonaEmotionalState GetPersonaEmotionalStateForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForPersonaEmotionalState(PersonaEmotionalState value);
}  // namespace PersonaEmotionalStateMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
