/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsBooleanConditionComparison.h>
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
 * <p>A condition on a boolean value.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsBooleanFilterCondition">AWS
 * API Reference</a></p>
 */
class AnalyticsBooleanFilterCondition {
 public:
  AWS_CONNECT_API AnalyticsBooleanFilterCondition() = default;
  AWS_CONNECT_API AnalyticsBooleanFilterCondition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsBooleanFilterCondition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The filter key. Valid values: <code>Q_CONNECT_ENABLED</code>.</p>
   */
  inline const Aws::String& GetKey() const { return m_key; }
  inline bool KeyHasBeenSet() const { return m_keyHasBeenSet; }
  template <typename KeyT = Aws::String>
  void SetKey(KeyT&& value) {
    m_keyHasBeenSet = true;
    m_key = std::forward<KeyT>(value);
  }
  template <typename KeyT = Aws::String>
  AnalyticsBooleanFilterCondition& WithKey(KeyT&& value) {
    SetKey(std::forward<KeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The comparison operator. Valid values: <code>IS_TRUE</code> |
   * <code>IS_FALSE</code>.</p>
   */
  inline AnalyticsBooleanConditionComparison GetComparison() const { return m_comparison; }
  inline bool ComparisonHasBeenSet() const { return m_comparisonHasBeenSet; }
  inline void SetComparison(AnalyticsBooleanConditionComparison value) {
    m_comparisonHasBeenSet = true;
    m_comparison = value;
  }
  inline AnalyticsBooleanFilterCondition& WithComparison(AnalyticsBooleanConditionComparison value) {
    SetComparison(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_key;

  AnalyticsBooleanConditionComparison m_comparison{AnalyticsBooleanConditionComparison::NOT_SET};
  bool m_keyHasBeenSet = false;
  bool m_comparisonHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
