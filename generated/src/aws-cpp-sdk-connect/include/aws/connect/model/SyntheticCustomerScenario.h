/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/ScenarioKnownInput.h>
#include <aws/connect/model/ScenarioStopConditions.h>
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
 * <p>Defines the situation of the synthetic customer, what they're trying to
 * accomplish, and the result that counts as success.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/SyntheticCustomerScenario">AWS
 * API Reference</a></p>
 */
class SyntheticCustomerScenario {
 public:
  AWS_CONNECT_API SyntheticCustomerScenario() = default;
  AWS_CONNECT_API SyntheticCustomerScenario(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API SyntheticCustomerScenario& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the scenario.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  SyntheticCustomerScenario& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the synthetic customer is trying to accomplish.</p>
   */
  inline const Aws::String& GetGoal() const { return m_goal; }
  inline bool GoalHasBeenSet() const { return m_goalHasBeenSet; }
  template <typename GoalT = Aws::String>
  void SetGoal(GoalT&& value) {
    m_goalHasBeenSet = true;
    m_goal = std::forward<GoalT>(value);
  }
  template <typename GoalT = Aws::String>
  SyntheticCustomerScenario& WithGoal(GoalT&& value) {
    SetGoal(std::forward<GoalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The result that counts as a successful test.</p>
   */
  inline const Aws::String& GetExpectedOutcome() const { return m_expectedOutcome; }
  inline bool ExpectedOutcomeHasBeenSet() const { return m_expectedOutcomeHasBeenSet; }
  template <typename ExpectedOutcomeT = Aws::String>
  void SetExpectedOutcome(ExpectedOutcomeT&& value) {
    m_expectedOutcomeHasBeenSet = true;
    m_expectedOutcome = std::forward<ExpectedOutcomeT>(value);
  }
  template <typename ExpectedOutcomeT = Aws::String>
  SyntheticCustomerScenario& WithExpectedOutcome(ExpectedOutcomeT&& value) {
    SetExpectedOutcome(std::forward<ExpectedOutcomeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The opening message of the synthetic customer.</p>
   */
  inline const Aws::String& GetInitialQuery() const { return m_initialQuery; }
  inline bool InitialQueryHasBeenSet() const { return m_initialQueryHasBeenSet; }
  template <typename InitialQueryT = Aws::String>
  void SetInitialQuery(InitialQueryT&& value) {
    m_initialQueryHasBeenSet = true;
    m_initialQuery = std::forward<InitialQueryT>(value);
  }
  template <typename InitialQueryT = Aws::String>
  SyntheticCustomerScenario& WithInitialQuery(InitialQueryT&& value) {
    SetInitialQuery(std::forward<InitialQueryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The limits that end the simulation if the expected outcome isn't reached.</p>
   */
  inline const ScenarioStopConditions& GetStopConditions() const { return m_stopConditions; }
  inline bool StopConditionsHasBeenSet() const { return m_stopConditionsHasBeenSet; }
  template <typename StopConditionsT = ScenarioStopConditions>
  void SetStopConditions(StopConditionsT&& value) {
    m_stopConditionsHasBeenSet = true;
    m_stopConditions = std::forward<StopConditionsT>(value);
  }
  template <typename StopConditionsT = ScenarioStopConditions>
  SyntheticCustomerScenario& WithStopConditions(StopConditionsT&& value) {
    SetStopConditions(std::forward<StopConditionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The information that the synthetic customer knows and provides when asked,
   * such as a reservation number. You can specify up to 20 inputs.</p>
   */
  inline const Aws::Vector<ScenarioKnownInput>& GetKnownInputs() const { return m_knownInputs; }
  inline bool KnownInputsHasBeenSet() const { return m_knownInputsHasBeenSet; }
  template <typename KnownInputsT = Aws::Vector<ScenarioKnownInput>>
  void SetKnownInputs(KnownInputsT&& value) {
    m_knownInputsHasBeenSet = true;
    m_knownInputs = std::forward<KnownInputsT>(value);
  }
  template <typename KnownInputsT = Aws::Vector<ScenarioKnownInput>>
  SyntheticCustomerScenario& WithKnownInputs(KnownInputsT&& value) {
    SetKnownInputs(std::forward<KnownInputsT>(value));
    return *this;
  }
  template <typename KnownInputsT = ScenarioKnownInput>
  SyntheticCustomerScenario& AddKnownInputs(KnownInputsT&& value) {
    m_knownInputsHasBeenSet = true;
    m_knownInputs.emplace_back(std::forward<KnownInputsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_goal;

  Aws::String m_expectedOutcome;

  Aws::String m_initialQuery;

  ScenarioStopConditions m_stopConditions;

  Aws::Vector<ScenarioKnownInput> m_knownInputs;
  bool m_nameHasBeenSet = false;
  bool m_goalHasBeenSet = false;
  bool m_expectedOutcomeHasBeenSet = false;
  bool m_initialQueryHasBeenSet = false;
  bool m_stopConditionsHasBeenSet = false;
  bool m_knownInputsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
