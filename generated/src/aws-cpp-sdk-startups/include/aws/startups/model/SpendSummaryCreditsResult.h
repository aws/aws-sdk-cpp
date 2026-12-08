/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/startups/Startups_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Startups {
namespace Model {

/**
 * <p>The successfully generated summary of credits for your account</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/startups-2026-05-15/SpendSummaryCreditsResult">AWS
 * API Reference</a></p>
 */
class SpendSummaryCreditsResult {
 public:
  AWS_STARTUPS_API SpendSummaryCreditsResult() = default;
  AWS_STARTUPS_API SpendSummaryCreditsResult(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_STARTUPS_API SpendSummaryCreditsResult& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_STARTUPS_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Total credit balance</p>
   */
  inline const Aws::String& GetBalance() const { return m_balance; }
  inline bool BalanceHasBeenSet() const { return m_balanceHasBeenSet; }
  template <typename BalanceT = Aws::String>
  void SetBalance(BalanceT&& value) {
    m_balanceHasBeenSet = true;
    m_balance = std::forward<BalanceT>(value);
  }
  template <typename BalanceT = Aws::String>
  SpendSummaryCreditsResult& WithBalance(BalanceT&& value) {
    SetBalance(std::forward<BalanceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Projected exhaustion date based on current balance and forecasted costs</p>
   */
  inline const Aws::String& GetEstimatedExhaustionDate() const { return m_estimatedExhaustionDate; }
  inline bool EstimatedExhaustionDateHasBeenSet() const { return m_estimatedExhaustionDateHasBeenSet; }
  template <typename EstimatedExhaustionDateT = Aws::String>
  void SetEstimatedExhaustionDate(EstimatedExhaustionDateT&& value) {
    m_estimatedExhaustionDateHasBeenSet = true;
    m_estimatedExhaustionDate = std::forward<EstimatedExhaustionDateT>(value);
  }
  template <typename EstimatedExhaustionDateT = Aws::String>
  SpendSummaryCreditsResult& WithEstimatedExhaustionDate(EstimatedExhaustionDateT&& value) {
    SetEstimatedExhaustionDate(std::forward<EstimatedExhaustionDateT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_balance;

  Aws::String m_estimatedExhaustionDate;
  bool m_balanceHasBeenSet = false;
  bool m_estimatedExhaustionDateHasBeenSet = false;
};

}  // namespace Model
}  // namespace Startups
}  // namespace Aws
