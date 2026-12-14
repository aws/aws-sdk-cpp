/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace resiliencehubv2 {
namespace Model {

/**
 * <p>Defines a fault action in a custom test template.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/TestTemplateActionInput">AWS
 * API Reference</a></p>
 */
class TestTemplateActionInput {
 public:
  AWS_RESILIENCEHUBV2_API TestTemplateActionInput() = default;
  AWS_RESILIENCEHUBV2_API TestTemplateActionInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API TestTemplateActionInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A name for the action that is unique within the test template. The name can
   * have up to 64 characters and can't contain whitespace. Other actions use this
   * name in <code>startAfter</code>.</p>
   */
  inline const Aws::String& GetActionName() const { return m_actionName; }
  inline bool ActionNameHasBeenSet() const { return m_actionNameHasBeenSet; }
  template <typename ActionNameT = Aws::String>
  void SetActionName(ActionNameT&& value) {
    m_actionNameHasBeenSet = true;
    m_actionName = std::forward<ActionNameT>(value);
  }
  template <typename ActionNameT = Aws::String>
  TestTemplateActionInput& WithActionName(ActionNameT&& value) {
    SetActionName(std::forward<ActionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the AWS Fault Injection Service (FIS) action to run, for
   * example <code>aws:ec2:stop-instances</code>.</p>
   */
  inline const Aws::String& GetActionId() const { return m_actionId; }
  inline bool ActionIdHasBeenSet() const { return m_actionIdHasBeenSet; }
  template <typename ActionIdT = Aws::String>
  void SetActionId(ActionIdT&& value) {
    m_actionIdHasBeenSet = true;
    m_actionId = std::forward<ActionIdT>(value);
  }
  template <typename ActionIdT = Aws::String>
  TestTemplateActionInput& WithActionId(ActionIdT&& value) {
    SetActionId(std::forward<ActionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The parameters of the FIS action, as key-value pairs.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetParameters() const { return m_parameters; }
  inline bool ParametersHasBeenSet() const { return m_parametersHasBeenSet; }
  template <typename ParametersT = Aws::Map<Aws::String, Aws::String>>
  void SetParameters(ParametersT&& value) {
    m_parametersHasBeenSet = true;
    m_parameters = std::forward<ParametersT>(value);
  }
  template <typename ParametersT = Aws::Map<Aws::String, Aws::String>>
  TestTemplateActionInput& WithParameters(ParametersT&& value) {
    SetParameters(std::forward<ParametersT>(value));
    return *this;
  }
  template <typename ParametersKeyT = Aws::String, typename ParametersValueT = Aws::String>
  TestTemplateActionInput& AddParameters(ParametersKeyT&& key, ParametersValueT&& value) {
    m_parametersHasBeenSet = true;
    m_parameters.emplace(std::forward<ParametersKeyT>(key), std::forward<ParametersValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The names of the actions in the same test template that must finish before
   * this action starts. You can specify up to 9 unique action names, and the actions
   * can't form a loop. If you don't specify any, the action starts when the test run
   * starts.</p>
   */
  inline const Aws::Vector<Aws::String>& GetStartAfter() const { return m_startAfter; }
  inline bool StartAfterHasBeenSet() const { return m_startAfterHasBeenSet; }
  template <typename StartAfterT = Aws::Vector<Aws::String>>
  void SetStartAfter(StartAfterT&& value) {
    m_startAfterHasBeenSet = true;
    m_startAfter = std::forward<StartAfterT>(value);
  }
  template <typename StartAfterT = Aws::Vector<Aws::String>>
  TestTemplateActionInput& WithStartAfter(StartAfterT&& value) {
    SetStartAfter(std::forward<StartAfterT>(value));
    return *this;
  }
  template <typename StartAfterT = Aws::String>
  TestTemplateActionInput& AddStartAfter(StartAfterT&& value) {
    m_startAfterHasBeenSet = true;
    m_startAfter.emplace_back(std::forward<StartAfterT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_actionName;

  Aws::String m_actionId;

  Aws::Map<Aws::String, Aws::String> m_parameters;

  Aws::Vector<Aws::String> m_startAfter;
  bool m_actionNameHasBeenSet = false;
  bool m_actionIdHasBeenSet = false;
  bool m_parametersHasBeenSet = false;
  bool m_startAfterHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
