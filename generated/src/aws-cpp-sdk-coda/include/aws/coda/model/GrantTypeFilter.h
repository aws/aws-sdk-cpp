/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/FilterComparison.h>
#include <aws/coda/model/GrantType.h>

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
 * <p>A list filter condition on the type of a capability grant.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/GrantTypeFilter">AWS
 * API Reference</a></p>
 */
class GrantTypeFilter {
 public:
  AWS_CODA_API GrantTypeFilter() = default;
  AWS_CODA_API GrantTypeFilter(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API GrantTypeFilter& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  inline GrantTypeFilter& WithComparison(FilterComparison value) {
    SetComparison(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type to compare with. If the condition has no value, the request
   * fails.</p>
   */
  inline GrantType GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  inline void SetValue(GrantType value) {
    m_valueHasBeenSet = true;
    m_value = value;
  }
  inline GrantTypeFilter& WithValue(GrantType value) {
    SetValue(value);
    return *this;
  }
  ///@}
 private:
  FilterComparison m_comparison{FilterComparison::NOT_SET};

  GrantType m_value{GrantType::NOT_SET};
  bool m_comparisonHasBeenSet = false;
  bool m_valueHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
