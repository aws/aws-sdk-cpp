/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/FilterComparison.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CODA {
namespace Model {

/**
 * <p>A list filter condition on a text attribute, such as a name, an ARN, or an
 * account ID.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/StringFilter">AWS
 * API Reference</a></p>
 */
class StringFilter {
 public:
  AWS_CODA_API StringFilter() = default;
  AWS_CODA_API StringFilter(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API StringFilter& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The comparison applied to <code>Value</code>.</p>
   */
  inline FilterComparison GetComparison() const { return m_comparison; }
  inline bool ComparisonHasBeenSet() const { return m_comparisonHasBeenSet; }
  inline void SetComparison(FilterComparison value) {
    m_comparisonHasBeenSet = true;
    m_comparison = value;
  }
  inline StringFilter& WithComparison(FilterComparison value) {
    SetComparison(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value to compare with the attribute. If the condition has no value, the
   * request fails.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  StringFilter& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}
 private:
  FilterComparison m_comparison{FilterComparison::NOT_SET};

  Aws::String m_value;
  bool m_comparisonHasBeenSet = false;
  bool m_valueHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
