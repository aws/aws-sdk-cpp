/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/MetricFilterBooleanCondition.h>
#include <aws/connect/model/MetricFilterNumberCondition.h>
#include <aws/connect/model/MetricFilterStringCondition.h>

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
 * <p>A condition applied to an attribute of a related event source.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/RelatedEventSourceAttributeCondition">AWS
 * API Reference</a></p>
 */
class RelatedEventSourceAttributeCondition {
 public:
  AWS_CONNECT_API RelatedEventSourceAttributeCondition() = default;
  AWS_CONNECT_API RelatedEventSourceAttributeCondition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API RelatedEventSourceAttributeCondition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A numeric comparison condition.</p>
   */
  inline const MetricFilterNumberCondition& GetNumberCondition() const { return m_numberCondition; }
  inline bool NumberConditionHasBeenSet() const { return m_numberConditionHasBeenSet; }
  template <typename NumberConditionT = MetricFilterNumberCondition>
  void SetNumberCondition(NumberConditionT&& value) {
    m_numberConditionHasBeenSet = true;
    m_numberCondition = std::forward<NumberConditionT>(value);
  }
  template <typename NumberConditionT = MetricFilterNumberCondition>
  RelatedEventSourceAttributeCondition& WithNumberCondition(NumberConditionT&& value) {
    SetNumberCondition(std::forward<NumberConditionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A string comparison condition.</p>
   */
  inline const MetricFilterStringCondition& GetStringCondition() const { return m_stringCondition; }
  inline bool StringConditionHasBeenSet() const { return m_stringConditionHasBeenSet; }
  template <typename StringConditionT = MetricFilterStringCondition>
  void SetStringCondition(StringConditionT&& value) {
    m_stringConditionHasBeenSet = true;
    m_stringCondition = std::forward<StringConditionT>(value);
  }
  template <typename StringConditionT = MetricFilterStringCondition>
  RelatedEventSourceAttributeCondition& WithStringCondition(StringConditionT&& value) {
    SetStringCondition(std::forward<StringConditionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A boolean comparison condition.</p>
   */
  inline const MetricFilterBooleanCondition& GetBooleanCondition() const { return m_booleanCondition; }
  inline bool BooleanConditionHasBeenSet() const { return m_booleanConditionHasBeenSet; }
  template <typename BooleanConditionT = MetricFilterBooleanCondition>
  void SetBooleanCondition(BooleanConditionT&& value) {
    m_booleanConditionHasBeenSet = true;
    m_booleanCondition = std::forward<BooleanConditionT>(value);
  }
  template <typename BooleanConditionT = MetricFilterBooleanCondition>
  RelatedEventSourceAttributeCondition& WithBooleanCondition(BooleanConditionT&& value) {
    SetBooleanCondition(std::forward<BooleanConditionT>(value));
    return *this;
  }
  ///@}
 private:
  MetricFilterNumberCondition m_numberCondition;

  MetricFilterStringCondition m_stringCondition;

  MetricFilterBooleanCondition m_booleanCondition;
  bool m_numberConditionHasBeenSet = false;
  bool m_stringConditionHasBeenSet = false;
  bool m_booleanConditionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
