/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AutoEvaluationParticipantSelection.h>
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
 * <p>Information about the submit automated evaluation action.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/SubmitAutoEvaluationActionDefinition">AWS
 * API Reference</a></p>
 */
class SubmitAutoEvaluationActionDefinition {
 public:
  AWS_CONNECT_API SubmitAutoEvaluationActionDefinition() = default;
  AWS_CONNECT_API SubmitAutoEvaluationActionDefinition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API SubmitAutoEvaluationActionDefinition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identifier of the auto-evaluation enabled form.</p>
   */
  inline const Aws::String& GetEvaluationFormId() const { return m_evaluationFormId; }
  inline bool EvaluationFormIdHasBeenSet() const { return m_evaluationFormIdHasBeenSet; }
  template <typename EvaluationFormIdT = Aws::String>
  void SetEvaluationFormId(EvaluationFormIdT&& value) {
    m_evaluationFormIdHasBeenSet = true;
    m_evaluationFormId = std::forward<EvaluationFormIdT>(value);
  }
  template <typename EvaluationFormIdT = Aws::String>
  SubmitAutoEvaluationActionDefinition& WithEvaluationFormId(EvaluationFormIdT&& value) {
    SetEvaluationFormId(std::forward<EvaluationFormIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The automated participants in the contact to evaluate. Amazon Connect submits
   * one evaluation for each selected participant. This field is required when
   * <code>TriggerEventSource</code> is <code>OnAIAgentLogAvailable</code>, and is
   * not supported for any other event source.</p>
   */
  inline const AutoEvaluationParticipantSelection& GetParticipantSelection() const { return m_participantSelection; }
  inline bool ParticipantSelectionHasBeenSet() const { return m_participantSelectionHasBeenSet; }
  template <typename ParticipantSelectionT = AutoEvaluationParticipantSelection>
  void SetParticipantSelection(ParticipantSelectionT&& value) {
    m_participantSelectionHasBeenSet = true;
    m_participantSelection = std::forward<ParticipantSelectionT>(value);
  }
  template <typename ParticipantSelectionT = AutoEvaluationParticipantSelection>
  SubmitAutoEvaluationActionDefinition& WithParticipantSelection(ParticipantSelectionT&& value) {
    SetParticipantSelection(std::forward<ParticipantSelectionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_evaluationFormId;

  AutoEvaluationParticipantSelection m_participantSelection;
  bool m_evaluationFormIdHasBeenSet = false;
  bool m_participantSelectionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
