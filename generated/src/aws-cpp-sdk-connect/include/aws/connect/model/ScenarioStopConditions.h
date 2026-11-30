/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>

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
 * <p>Contains the limits that end a synthetic customer simulation.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/ScenarioStopConditions">AWS
 * API Reference</a></p>
 */
class ScenarioStopConditions {
 public:
  AWS_CONNECT_API ScenarioStopConditions() = default;
  AWS_CONNECT_API ScenarioStopConditions(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API ScenarioStopConditions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The maximum number of exchanges between the synthetic customer and your flow.
   * If you don't specify a value, the default is 50.</p>
   */
  inline int GetMaxTurns() const { return m_maxTurns; }
  inline bool MaxTurnsHasBeenSet() const { return m_maxTurnsHasBeenSet; }
  inline void SetMaxTurns(int value) {
    m_maxTurnsHasBeenSet = true;
    m_maxTurns = value;
  }
  inline ScenarioStopConditions& WithMaxTurns(int value) {
    SetMaxTurns(value);
    return *this;
  }
  ///@}
 private:
  int m_maxTurns{0};
  bool m_maxTurnsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
