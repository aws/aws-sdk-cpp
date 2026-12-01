/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/PersonaCommunicationStyle.h>
#include <aws/connect/model/PersonaCooperativeness.h>
#include <aws/connect/model/PersonaEmotionalState.h>
#include <aws/connect/model/PersonaVoiceEngine.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Connect {
namespace Model {

/**
 * <p>Defines who the synthetic customer is, including how they communicate, what
 * they know, and how they behave.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/SyntheticCustomerPersona">AWS
 * API Reference</a></p>
 */
class SyntheticCustomerPersona {
 public:
  AWS_CONNECT_API SyntheticCustomerPersona() = default;
  AWS_CONNECT_API SyntheticCustomerPersona(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API SyntheticCustomerPersona& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the persona.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  SyntheticCustomerPersona& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the synthetic customer communicates.</p>
   */
  inline PersonaCommunicationStyle GetCommunicationStyle() const { return m_communicationStyle; }
  inline bool CommunicationStyleHasBeenSet() const { return m_communicationStyleHasBeenSet; }
  inline void SetCommunicationStyle(PersonaCommunicationStyle value) {
    m_communicationStyleHasBeenSet = true;
    m_communicationStyle = value;
  }
  inline SyntheticCustomerPersona& WithCommunicationStyle(PersonaCommunicationStyle value) {
    SetCommunicationStyle(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The language that the synthetic customer uses, for example
   * <code>en-US</code>.</p>
   */
  inline const Aws::String& GetLanguage() const { return m_language; }
  inline bool LanguageHasBeenSet() const { return m_languageHasBeenSet; }
  template <typename LanguageT = Aws::String>
  void SetLanguage(LanguageT&& value) {
    m_languageHasBeenSet = true;
    m_language = std::forward<LanguageT>(value);
  }
  template <typename LanguageT = Aws::String>
  SyntheticCustomerPersona& WithLanguage(LanguageT&& value) {
    SetLanguage(std::forward<LanguageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Polly voice for the synthetic customer, for example
   * <code>Joanna</code>.</p>
   */
  inline const Aws::String& GetVoice() const { return m_voice; }
  inline bool VoiceHasBeenSet() const { return m_voiceHasBeenSet; }
  template <typename VoiceT = Aws::String>
  void SetVoice(VoiceT&& value) {
    m_voiceHasBeenSet = true;
    m_voice = std::forward<VoiceT>(value);
  }
  template <typename VoiceT = Aws::String>
  SyntheticCustomerPersona& WithVoice(VoiceT&& value) {
    SetVoice(std::forward<VoiceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Polly engine that synthesizes the speech of the synthetic
   * customer. Choose an engine that the selected <code>Voice</code> supports. If you
   * don't specify an engine, Amazon Polly uses the standard engine.</p>
   */
  inline PersonaVoiceEngine GetVoiceEngine() const { return m_voiceEngine; }
  inline bool VoiceEngineHasBeenSet() const { return m_voiceEngineHasBeenSet; }
  inline void SetVoiceEngine(PersonaVoiceEngine value) {
    m_voiceEngineHasBeenSet = true;
    m_voiceEngine = value;
  }
  inline SyntheticCustomerPersona& WithVoiceEngine(PersonaVoiceEngine value) {
    SetVoiceEngine(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The background knowledge that the synthetic customer brings to the
   * conversation.</p>
   */
  inline const Aws::String& GetDomainKnowledge() const { return m_domainKnowledge; }
  inline bool DomainKnowledgeHasBeenSet() const { return m_domainKnowledgeHasBeenSet; }
  template <typename DomainKnowledgeT = Aws::String>
  void SetDomainKnowledge(DomainKnowledgeT&& value) {
    m_domainKnowledgeHasBeenSet = true;
    m_domainKnowledge = std::forward<DomainKnowledgeT>(value);
  }
  template <typename DomainKnowledgeT = Aws::String>
  SyntheticCustomerPersona& WithDomainKnowledge(DomainKnowledgeT&& value) {
    SetDomainKnowledge(std::forward<DomainKnowledgeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the synthetic customer feels during the conversation.</p>
   */
  inline PersonaEmotionalState GetEmotionalState() const { return m_emotionalState; }
  inline bool EmotionalStateHasBeenSet() const { return m_emotionalStateHasBeenSet; }
  inline void SetEmotionalState(PersonaEmotionalState value) {
    m_emotionalStateHasBeenSet = true;
    m_emotionalState = value;
  }
  inline SyntheticCustomerPersona& WithEmotionalState(PersonaEmotionalState value) {
    SetEmotionalState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How cooperative the synthetic customer is.</p>
   */
  inline PersonaCooperativeness GetCooperativeness() const { return m_cooperativeness; }
  inline bool CooperativenessHasBeenSet() const { return m_cooperativenessHasBeenSet; }
  inline void SetCooperativeness(PersonaCooperativeness value) {
    m_cooperativenessHasBeenSet = true;
    m_cooperativeness = value;
  }
  inline SyntheticCustomerPersona& WithCooperativeness(PersonaCooperativeness value) {
    SetCooperativeness(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  PersonaCommunicationStyle m_communicationStyle{PersonaCommunicationStyle::NOT_SET};

  Aws::String m_language;

  Aws::String m_voice;

  PersonaVoiceEngine m_voiceEngine{PersonaVoiceEngine::NOT_SET};

  Aws::String m_domainKnowledge;

  PersonaEmotionalState m_emotionalState{PersonaEmotionalState::NOT_SET};

  PersonaCooperativeness m_cooperativeness{PersonaCooperativeness::NOT_SET};
  bool m_nameHasBeenSet = false;
  bool m_communicationStyleHasBeenSet = false;
  bool m_languageHasBeenSet = false;
  bool m_voiceHasBeenSet = false;
  bool m_voiceEngineHasBeenSet = false;
  bool m_domainKnowledgeHasBeenSet = false;
  bool m_emotionalStateHasBeenSet = false;
  bool m_cooperativenessHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
