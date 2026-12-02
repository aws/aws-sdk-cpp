/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AutoEvaluationParticipantSelectionMode.h>
#include <aws/connect/model/AutoEvaluationParticipantType.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>Specifies which automated participants in a contact to evaluate with an
 * automated evaluation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AutoEvaluationParticipantSelection">AWS
 * API Reference</a></p>
 */
class AutoEvaluationParticipantSelection {
 public:
  AWS_CONNECT_API AutoEvaluationParticipantSelection() = default;
  AWS_CONNECT_API AutoEvaluationParticipantSelection(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AutoEvaluationParticipantSelection& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of automated participant to evaluate. If the evaluation form
   * specifies an automated participant role, this value must match it.</p>
   */
  inline AutoEvaluationParticipantType GetParticipantType() const { return m_participantType; }
  inline bool ParticipantTypeHasBeenSet() const { return m_participantTypeHasBeenSet; }
  inline void SetParticipantType(AutoEvaluationParticipantType value) {
    m_participantTypeHasBeenSet = true;
    m_participantType = value;
  }
  inline AutoEvaluationParticipantSelection& WithParticipantType(AutoEvaluationParticipantType value) {
    SetParticipantType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether to evaluate all participants of the specified type in the contact
   * (<code>ALL</code>) or only the participants listed in
   * <code>ParticipantIdentifiers</code> (<code>SPECIFIC</code>).</p>
   */
  inline AutoEvaluationParticipantSelectionMode GetSelectionMode() const { return m_selectionMode; }
  inline bool SelectionModeHasBeenSet() const { return m_selectionModeHasBeenSet; }
  inline void SetSelectionMode(AutoEvaluationParticipantSelectionMode value) {
    m_selectionModeHasBeenSet = true;
    m_selectionMode = value;
  }
  inline AutoEvaluationParticipantSelection& WithSelectionMode(AutoEvaluationParticipantSelectionMode value) {
    SetSelectionMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers of the participants to evaluate. Each entry can be a resource
   * ID or an ARN of an AI agent or an Amazon Lex bot alias; version qualifiers are
   * ignored. This field is required when <code>SelectionMode</code> is
   * <code>SPECIFIC</code>, and is not supported when <code>SelectionMode</code> is
   * <code>ALL</code>.</p>
   */
  inline const Aws::Vector<Aws::String>& GetParticipantIdentifiers() const { return m_participantIdentifiers; }
  inline bool ParticipantIdentifiersHasBeenSet() const { return m_participantIdentifiersHasBeenSet; }
  template <typename ParticipantIdentifiersT = Aws::Vector<Aws::String>>
  void SetParticipantIdentifiers(ParticipantIdentifiersT&& value) {
    m_participantIdentifiersHasBeenSet = true;
    m_participantIdentifiers = std::forward<ParticipantIdentifiersT>(value);
  }
  template <typename ParticipantIdentifiersT = Aws::Vector<Aws::String>>
  AutoEvaluationParticipantSelection& WithParticipantIdentifiers(ParticipantIdentifiersT&& value) {
    SetParticipantIdentifiers(std::forward<ParticipantIdentifiersT>(value));
    return *this;
  }
  template <typename ParticipantIdentifiersT = Aws::String>
  AutoEvaluationParticipantSelection& AddParticipantIdentifiers(ParticipantIdentifiersT&& value) {
    m_participantIdentifiersHasBeenSet = true;
    m_participantIdentifiers.emplace_back(std::forward<ParticipantIdentifiersT>(value));
    return *this;
  }
  ///@}
 private:
  AutoEvaluationParticipantType m_participantType{AutoEvaluationParticipantType::NOT_SET};

  AutoEvaluationParticipantSelectionMode m_selectionMode{AutoEvaluationParticipantSelectionMode::NOT_SET};

  Aws::Vector<Aws::String> m_participantIdentifiers;
  bool m_participantTypeHasBeenSet = false;
  bool m_selectionModeHasBeenSet = false;
  bool m_participantIdentifiersHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
