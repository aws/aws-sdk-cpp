/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SloBurnRateCondition.h>
#include <aws/cloudwatchomni/model/SloErrorBudgetCondition.h>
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
 * <p>The condition of an SLO alert. Exactly one member is set.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloAlertCondition">AWS
 * API Reference</a></p>
 */
class SloAlertCondition {
 public:
  AWS_CLOUDWATCHOMNI_API SloAlertCondition() = default;
  AWS_CLOUDWATCHOMNI_API SloAlertCondition(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloAlertCondition& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Fire on how fast the error budget is being spent.</p>
   */
  inline const SloBurnRateCondition& GetBurnRate() const { return m_burnRate; }
  inline bool BurnRateHasBeenSet() const { return m_burnRateHasBeenSet; }
  template <typename BurnRateT = SloBurnRateCondition>
  void SetBurnRate(BurnRateT&& value) {
    m_burnRateHasBeenSet = true;
    m_burnRate = std::forward<BurnRateT>(value);
  }
  template <typename BurnRateT = SloBurnRateCondition>
  SloAlertCondition& WithBurnRate(BurnRateT&& value) {
    SetBurnRate(std::forward<BurnRateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Fire on how much of the error budget has been spent.</p>
   */
  inline const SloErrorBudgetCondition& GetErrorBudget() const { return m_errorBudget; }
  inline bool ErrorBudgetHasBeenSet() const { return m_errorBudgetHasBeenSet; }
  template <typename ErrorBudgetT = SloErrorBudgetCondition>
  void SetErrorBudget(ErrorBudgetT&& value) {
    m_errorBudgetHasBeenSet = true;
    m_errorBudget = std::forward<ErrorBudgetT>(value);
  }
  template <typename ErrorBudgetT = SloErrorBudgetCondition>
  SloAlertCondition& WithErrorBudget(ErrorBudgetT&& value) {
    SetErrorBudget(std::forward<ErrorBudgetT>(value));
    return *this;
  }
  ///@}
 private:
  SloBurnRateCondition m_burnRate;

  SloErrorBudgetCondition m_errorBudget;
  bool m_burnRateHasBeenSet = false;
  bool m_errorBudgetHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
