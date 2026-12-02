/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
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
namespace Continuum {
namespace Model {

/**
 * <p>Agent-declared boundary, prerequisites and substitutions, not verified
 * inventory.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ValidationProofSetting">AWS
 * API Reference</a></p>
 */
class ValidationProofSetting {
 public:
  AWS_CONTINUUM_API ValidationProofSetting() = default;
  AWS_CONTINUUM_API ValidationProofSetting(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API ValidationProofSetting& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>What was exercised for real. Plain text, including literal technical
   * expressions.</p>
   */
  inline const Aws::String& GetTestBoundary() const { return m_testBoundary; }
  inline bool TestBoundaryHasBeenSet() const { return m_testBoundaryHasBeenSet; }
  template <typename TestBoundaryT = Aws::String>
  void SetTestBoundary(TestBoundaryT&& value) {
    m_testBoundaryHasBeenSet = true;
    m_testBoundary = std::forward<TestBoundaryT>(value);
  }
  template <typename TestBoundaryT = Aws::String>
  ValidationProofSetting& WithTestBoundary(TestBoundaryT&& value) {
    SetTestBoundary(std::forward<TestBoundaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Preconditions the agent declared. Empty means none declared.</p>
   */
  inline const Aws::Vector<Aws::String>& GetConditions() const { return m_conditions; }
  inline bool ConditionsHasBeenSet() const { return m_conditionsHasBeenSet; }
  template <typename ConditionsT = Aws::Vector<Aws::String>>
  void SetConditions(ConditionsT&& value) {
    m_conditionsHasBeenSet = true;
    m_conditions = std::forward<ConditionsT>(value);
  }
  template <typename ConditionsT = Aws::Vector<Aws::String>>
  ValidationProofSetting& WithConditions(ConditionsT&& value) {
    SetConditions(std::forward<ConditionsT>(value));
    return *this;
  }
  template <typename ConditionsT = Aws::String>
  ValidationProofSetting& AddConditions(ConditionsT&& value) {
    m_conditionsHasBeenSet = true;
    m_conditions.emplace_back(std::forward<ConditionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Mocks or substitutes the agent declared. Empty means none declared.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSubstitutions() const { return m_substitutions; }
  inline bool SubstitutionsHasBeenSet() const { return m_substitutionsHasBeenSet; }
  template <typename SubstitutionsT = Aws::Vector<Aws::String>>
  void SetSubstitutions(SubstitutionsT&& value) {
    m_substitutionsHasBeenSet = true;
    m_substitutions = std::forward<SubstitutionsT>(value);
  }
  template <typename SubstitutionsT = Aws::Vector<Aws::String>>
  ValidationProofSetting& WithSubstitutions(SubstitutionsT&& value) {
    SetSubstitutions(std::forward<SubstitutionsT>(value));
    return *this;
  }
  template <typename SubstitutionsT = Aws::String>
  ValidationProofSetting& AddSubstitutions(SubstitutionsT&& value) {
    m_substitutionsHasBeenSet = true;
    m_substitutions.emplace_back(std::forward<SubstitutionsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_testBoundary;

  Aws::Vector<Aws::String> m_conditions;

  Aws::Vector<Aws::String> m_substitutions;
  bool m_testBoundaryHasBeenSet = false;
  bool m_conditionsHasBeenSet = false;
  bool m_substitutionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
