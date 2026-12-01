/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/SyntheticCustomerPersona.h>
#include <aws/connect/model/SyntheticCustomerScenario.h>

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
 * <p>Contains the configuration of an AI-driven synthetic customer that you use to
 * simulate the customer side of a test case.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/SyntheticCustomerConfiguration">AWS
 * API Reference</a></p>
 */
class SyntheticCustomerConfiguration {
 public:
  AWS_CONNECT_API SyntheticCustomerConfiguration() = default;
  AWS_CONNECT_API SyntheticCustomerConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API SyntheticCustomerConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether the test case runs with the AI-driven synthetic customer.
   * If you set this to <code>true</code>, the synthetic customer interacts with your
   * flow, and you must include a <code>Persona</code> with a <code>Name</code>, and
   * a <code>Scenario</code> with a <code>Name</code>, <code>Goal</code>, and
   * <code>ExpectedOutcome</code>, before you publish the test case. If you set this
   * to <code>false</code>, the test case runs from its observations. Your
   * <code>Persona</code> and <code>Scenario</code> remain part of the test case, so
   * you can turn the synthetic customer back on later, but they aren't used in the
   * test.</p>
   */
  inline bool GetEnabled() const { return m_enabled; }
  inline bool EnabledHasBeenSet() const { return m_enabledHasBeenSet; }
  inline void SetEnabled(bool value) {
    m_enabledHasBeenSet = true;
    m_enabled = value;
  }
  inline SyntheticCustomerConfiguration& WithEnabled(bool value) {
    SetEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Who the synthetic customer is.</p>
   */
  inline const SyntheticCustomerPersona& GetPersona() const { return m_persona; }
  inline bool PersonaHasBeenSet() const { return m_personaHasBeenSet; }
  template <typename PersonaT = SyntheticCustomerPersona>
  void SetPersona(PersonaT&& value) {
    m_personaHasBeenSet = true;
    m_persona = std::forward<PersonaT>(value);
  }
  template <typename PersonaT = SyntheticCustomerPersona>
  SyntheticCustomerConfiguration& WithPersona(PersonaT&& value) {
    SetPersona(std::forward<PersonaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The situation and goal of the synthetic customer.</p>
   */
  inline const SyntheticCustomerScenario& GetScenario() const { return m_scenario; }
  inline bool ScenarioHasBeenSet() const { return m_scenarioHasBeenSet; }
  template <typename ScenarioT = SyntheticCustomerScenario>
  void SetScenario(ScenarioT&& value) {
    m_scenarioHasBeenSet = true;
    m_scenario = std::forward<ScenarioT>(value);
  }
  template <typename ScenarioT = SyntheticCustomerScenario>
  SyntheticCustomerConfiguration& WithScenario(ScenarioT&& value) {
    SetScenario(std::forward<ScenarioT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_enabled{false};

  SyntheticCustomerPersona m_persona;

  SyntheticCustomerScenario m_scenario;
  bool m_enabledHasBeenSet = false;
  bool m_personaHasBeenSet = false;
  bool m_scenarioHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
