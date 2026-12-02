/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudExtensions {
namespace Model {

/**
 * <p>A resource the request depends on is in a state that doesn't allow the
 * request.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/DependencyStateConflict">AWS
 * API Reference</a></p>
 */
class DependencyStateConflict {
 public:
  AWS_CLOUDEXTENSIONS_API DependencyStateConflict() = default;
  AWS_CLOUDEXTENSIONS_API DependencyStateConflict(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API DependencyStateConflict& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The dependency causing the conflict.</p>
   */
  inline const Aws::String& GetDependency() const { return m_dependency; }
  inline bool DependencyHasBeenSet() const { return m_dependencyHasBeenSet; }
  template <typename DependencyT = Aws::String>
  void SetDependency(DependencyT&& value) {
    m_dependencyHasBeenSet = true;
    m_dependency = std::forward<DependencyT>(value);
  }
  template <typename DependencyT = Aws::String>
  DependencyStateConflict& WithDependency(DependencyT&& value) {
    SetDependency(std::forward<DependencyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An identifier for the conflicting dependency.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  inline bool IdentifierHasBeenSet() const { return m_identifierHasBeenSet; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  DependencyStateConflict& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the dependency that conflicts with the request.</p>
   */
  inline const Aws::String& GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  template <typename StateT = Aws::String>
  void SetState(StateT&& value) {
    m_stateHasBeenSet = true;
    m_state = std::forward<StateT>(value);
  }
  template <typename StateT = Aws::String>
  DependencyStateConflict& WithState(StateT&& value) {
    SetState(std::forward<StateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The problem caused by the dependency's state.</p>
   */
  inline const Aws::String& GetProblem() const { return m_problem; }
  inline bool ProblemHasBeenSet() const { return m_problemHasBeenSet; }
  template <typename ProblemT = Aws::String>
  void SetProblem(ProblemT&& value) {
    m_problemHasBeenSet = true;
    m_problem = std::forward<ProblemT>(value);
  }
  template <typename ProblemT = Aws::String>
  DependencyStateConflict& WithProblem(ProblemT&& value) {
    SetProblem(std::forward<ProblemT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dependency;

  Aws::String m_identifier;

  Aws::String m_state;

  Aws::String m_problem;
  bool m_dependencyHasBeenSet = false;
  bool m_identifierHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_problemHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
