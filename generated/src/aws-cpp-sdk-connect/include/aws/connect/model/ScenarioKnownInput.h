/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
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
 * <p>Contains a named value that the synthetic customer provides when
 * asked.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/ScenarioKnownInput">AWS
 * API Reference</a></p>
 */
class ScenarioKnownInput {
 public:
  AWS_CONNECT_API ScenarioKnownInput() = default;
  AWS_CONNECT_API ScenarioKnownInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API ScenarioKnownInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the input, for example <code>ReservationId</code>.</p>
   */
  inline const Aws::String& GetInputName() const { return m_inputName; }
  inline bool InputNameHasBeenSet() const { return m_inputNameHasBeenSet; }
  template <typename InputNameT = Aws::String>
  void SetInputName(InputNameT&& value) {
    m_inputNameHasBeenSet = true;
    m_inputName = std::forward<InputNameT>(value);
  }
  template <typename InputNameT = Aws::String>
  ScenarioKnownInput& WithInputName(InputNameT&& value) {
    SetInputName(std::forward<InputNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value of the input.</p>
   */
  inline const Aws::String& GetInputValue() const { return m_inputValue; }
  inline bool InputValueHasBeenSet() const { return m_inputValueHasBeenSet; }
  template <typename InputValueT = Aws::String>
  void SetInputValue(InputValueT&& value) {
    m_inputValueHasBeenSet = true;
    m_inputValue = std::forward<InputValueT>(value);
  }
  template <typename InputValueT = Aws::String>
  ScenarioKnownInput& WithInputValue(InputValueT&& value) {
    SetInputValue(std::forward<InputValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_inputName;

  Aws::String m_inputValue;
  bool m_inputNameHasBeenSet = false;
  bool m_inputValueHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
