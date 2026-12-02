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
enum class PersonaVoiceEngine { NOT_SET, STANDARD, NEURAL, GENERATIVE };

namespace PersonaVoiceEngineMapper {
AWS_CONNECT_API PersonaVoiceEngine GetPersonaVoiceEngineForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForPersonaVoiceEngine(PersonaVoiceEngine value);
}  // namespace PersonaVoiceEngineMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
