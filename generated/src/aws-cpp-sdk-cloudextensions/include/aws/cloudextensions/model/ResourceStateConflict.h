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
 * <p>The target resource's state doesn't allow the request.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ResourceStateConflict">AWS
 * API Reference</a></p>
 */
class ResourceStateConflict {
 public:
  AWS_CLOUDEXTENSIONS_API ResourceStateConflict() = default;
  AWS_CLOUDEXTENSIONS_API ResourceStateConflict(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API ResourceStateConflict& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The state of the resource that conflicts with the request.</p>
   */
  inline const Aws::String& GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  template <typename StateT = Aws::String>
  void SetState(StateT&& value) {
    m_stateHasBeenSet = true;
    m_state = std::forward<StateT>(value);
  }
  template <typename StateT = Aws::String>
  ResourceStateConflict& WithState(StateT&& value) {
    SetState(std::forward<StateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The problem caused by the resource's state.</p>
   */
  inline const Aws::String& GetProblem() const { return m_problem; }
  inline bool ProblemHasBeenSet() const { return m_problemHasBeenSet; }
  template <typename ProblemT = Aws::String>
  void SetProblem(ProblemT&& value) {
    m_problemHasBeenSet = true;
    m_problem = std::forward<ProblemT>(value);
  }
  template <typename ProblemT = Aws::String>
  ResourceStateConflict& WithProblem(ProblemT&& value) {
    SetProblem(std::forward<ProblemT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_state;

  Aws::String m_problem;
  bool m_stateHasBeenSet = false;
  bool m_problemHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
