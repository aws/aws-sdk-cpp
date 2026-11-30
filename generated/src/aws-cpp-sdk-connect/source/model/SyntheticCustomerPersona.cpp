/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/SyntheticCustomerPersona.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

SyntheticCustomerPersona::SyntheticCustomerPersona(JsonView jsonValue) { *this = jsonValue; }

SyntheticCustomerPersona& SyntheticCustomerPersona::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CommunicationStyle")) {
    m_communicationStyle = PersonaCommunicationStyleMapper::GetPersonaCommunicationStyleForName(jsonValue.GetString("CommunicationStyle"));
    m_communicationStyleHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Language")) {
    m_language = jsonValue.GetString("Language");
    m_languageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Voice")) {
    m_voice = jsonValue.GetString("Voice");
    m_voiceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VoiceEngine")) {
    m_voiceEngine = PersonaVoiceEngineMapper::GetPersonaVoiceEngineForName(jsonValue.GetString("VoiceEngine"));
    m_voiceEngineHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DomainKnowledge")) {
    m_domainKnowledge = jsonValue.GetString("DomainKnowledge");
    m_domainKnowledgeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EmotionalState")) {
    m_emotionalState = PersonaEmotionalStateMapper::GetPersonaEmotionalStateForName(jsonValue.GetString("EmotionalState"));
    m_emotionalStateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Cooperativeness")) {
    m_cooperativeness = PersonaCooperativenessMapper::GetPersonaCooperativenessForName(jsonValue.GetString("Cooperativeness"));
    m_cooperativenessHasBeenSet = true;
  }
  return *this;
}

JsonValue SyntheticCustomerPersona::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_communicationStyleHasBeenSet) {
    payload.WithString("CommunicationStyle", PersonaCommunicationStyleMapper::GetNameForPersonaCommunicationStyle(m_communicationStyle));
  }

  if (m_languageHasBeenSet) {
    payload.WithString("Language", m_language);
  }

  if (m_voiceHasBeenSet) {
    payload.WithString("Voice", m_voice);
  }

  if (m_voiceEngineHasBeenSet) {
    payload.WithString("VoiceEngine", PersonaVoiceEngineMapper::GetNameForPersonaVoiceEngine(m_voiceEngine));
  }

  if (m_domainKnowledgeHasBeenSet) {
    payload.WithString("DomainKnowledge", m_domainKnowledge);
  }

  if (m_emotionalStateHasBeenSet) {
    payload.WithString("EmotionalState", PersonaEmotionalStateMapper::GetNameForPersonaEmotionalState(m_emotionalState));
  }

  if (m_cooperativenessHasBeenSet) {
    payload.WithString("Cooperativeness", PersonaCooperativenessMapper::GetNameForPersonaCooperativeness(m_cooperativeness));
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
