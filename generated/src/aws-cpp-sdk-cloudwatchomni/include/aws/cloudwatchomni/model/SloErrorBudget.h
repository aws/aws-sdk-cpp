/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SloBudgetUnit.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>The error budget of an SLO over its window so far.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloErrorBudget">AWS
 * API Reference</a></p>
 */
class SloErrorBudget {
 public:
  AWS_CLOUDWATCHOMNI_API SloErrorBudget() = default;
  AWS_CLOUDWATCHOMNI_API SloErrorBudget(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloErrorBudget& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Whether the budget is counted in events or in periods.</p>
   */
  inline SloBudgetUnit GetUnit() const { return m_unit; }
  inline bool UnitHasBeenSet() const { return m_unitHasBeenSet; }
  inline void SetUnit(SloBudgetUnit value) {
    m_unitHasBeenSet = true;
    m_unit = value;
  }
  inline SloErrorBudget& WithUnit(SloBudgetUnit value) {
    SetUnit(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The budget allowed in the window so far.</p>
   */
  inline double GetTotal() const { return m_total; }
  inline bool TotalHasBeenSet() const { return m_totalHasBeenSet; }
  inline void SetTotal(double value) {
    m_totalHasBeenSet = true;
    m_total = value;
  }
  inline SloErrorBudget& WithTotal(double value) {
    SetTotal(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The budget spent in the window so far.</p>
   */
  inline double GetConsumed() const { return m_consumed; }
  inline bool ConsumedHasBeenSet() const { return m_consumedHasBeenSet; }
  inline void SetConsumed(double value) {
    m_consumedHasBeenSet = true;
    m_consumed = value;
  }
  inline SloErrorBudget& WithConsumed(double value) {
    SetConsumed(value);
    return *this;
  }
  ///@}
 private:
  SloBudgetUnit m_unit{SloBudgetUnit::NOT_SET};

  double m_total{0.0};

  double m_consumed{0.0};
  bool m_unitHasBeenSet = false;
  bool m_totalHasBeenSet = false;
  bool m_consumedHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
