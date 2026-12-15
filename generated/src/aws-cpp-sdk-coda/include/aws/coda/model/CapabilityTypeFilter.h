/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/CapabilityType.h>
#include <aws/coda/model/FilterComparison.h>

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
 * <p>A list filter condition on the type of a capability.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/CapabilityTypeFilter">AWS
 * API Reference</a></p>
 */
class CapabilityTypeFilter {
 public:
  AWS_CODA_API CapabilityTypeFilter() = default;
  AWS_CODA_API CapabilityTypeFilter(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API CapabilityTypeFilter& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  inline CapabilityTypeFilter& WithComparison(FilterComparison value) {
    SetComparison(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type to compare with. If the condition has no value, the request
   * fails.</p>
   */
  inline CapabilityType GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  inline void SetValue(CapabilityType value) {
    m_valueHasBeenSet = true;
    m_value = value;
  }
  inline CapabilityTypeFilter& WithValue(CapabilityType value) {
    SetValue(value);
    return *this;
  }
  ///@}
 private:
  FilterComparison m_comparison{FilterComparison::NOT_SET};

  CapabilityType m_value{CapabilityType::NOT_SET};
  bool m_comparisonHasBeenSet = false;
  bool m_valueHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
