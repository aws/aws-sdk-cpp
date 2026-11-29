/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/BreakEvenRange.h>
#include <aws/appmonetization/model/CostCover.h>
#include <aws/appmonetization/model/CostCoverStatus.h>
#include <aws/appmonetization/model/PlanRecommendationCostStatus.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {

/**
 * <p>How the recommended price relates to cost to serve.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CostOutcome">AWS
 * API Reference</a></p>
 */
class CostOutcome {
 public:
  AWS_APPMONETIZATION_API CostOutcome() = default;
  AWS_APPMONETIZATION_API CostOutcome(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API CostOutcome& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether the costs behind <code>verdict</code> and
   * <code>costs.breakEven</code> are complete.</p>
   */
  inline PlanRecommendationCostStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(PlanRecommendationCostStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CostOutcome& WithStatus(PlanRecommendationCostStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the recommended price covers cost to serve as modeled, was raised to
   * cover it, or could not cover it at any price.</p>
   */
  inline CostCoverStatus GetCoverStatus() const { return m_coverStatus; }
  inline bool CoverStatusHasBeenSet() const { return m_coverStatusHasBeenSet; }
  inline void SetCoverStatus(CostCoverStatus value) {
    m_coverStatusHasBeenSet = true;
    m_coverStatus = value;
  }
  inline CostOutcome& WithCoverStatus(CostCoverStatus value) {
    SetCoverStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The price that covers cost to serve at each margin above 0 in the request's
   * <code>costs.margins</code>. Reference only.</p>
   */
  inline const Aws::Vector<CostCover>& GetCoverPrices() const { return m_coverPrices; }
  inline bool CoverPricesHasBeenSet() const { return m_coverPricesHasBeenSet; }
  template <typename CoverPricesT = Aws::Vector<CostCover>>
  void SetCoverPrices(CoverPricesT&& value) {
    m_coverPricesHasBeenSet = true;
    m_coverPrices = std::forward<CoverPricesT>(value);
  }
  template <typename CoverPricesT = Aws::Vector<CostCover>>
  CostOutcome& WithCoverPrices(CoverPricesT&& value) {
    SetCoverPrices(std::forward<CoverPricesT>(value));
    return *this;
  }
  template <typename CoverPricesT = CostCover>
  CostOutcome& AddCoverPrices(CoverPricesT&& value) {
    m_coverPricesHasBeenSet = true;
    m_coverPrices.emplace_back(std::forward<CoverPricesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Cost to serve one payer at the expected number of payers, at one tenth and at
   * ten times.</p>
   */
  inline const BreakEvenRange& GetBreakEven() const { return m_breakEven; }
  inline bool BreakEvenHasBeenSet() const { return m_breakEvenHasBeenSet; }
  template <typename BreakEvenT = BreakEvenRange>
  void SetBreakEven(BreakEvenT&& value) {
    m_breakEvenHasBeenSet = true;
    m_breakEven = std::forward<BreakEvenT>(value);
  }
  template <typename BreakEvenT = BreakEvenRange>
  CostOutcome& WithBreakEven(BreakEvenT&& value) {
    SetBreakEven(std::forward<BreakEvenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Share of revenue left after cost to serve at the recommended price and
   * expected scale, to 2 decimal places.</p>
   */
  inline double GetImpliedMargin() const { return m_impliedMargin; }
  inline bool ImpliedMarginHasBeenSet() const { return m_impliedMarginHasBeenSet; }
  inline void SetImpliedMargin(double value) {
    m_impliedMarginHasBeenSet = true;
    m_impliedMargin = value;
  }
  inline CostOutcome& WithImpliedMargin(double value) {
    SetImpliedMargin(value);
    return *this;
  }
  ///@}
 private:
  PlanRecommendationCostStatus m_status{PlanRecommendationCostStatus::NOT_SET};

  CostCoverStatus m_coverStatus{CostCoverStatus::NOT_SET};

  Aws::Vector<CostCover> m_coverPrices;

  BreakEvenRange m_breakEven;

  double m_impliedMargin{0.0};
  bool m_statusHasBeenSet = false;
  bool m_coverStatusHasBeenSet = false;
  bool m_coverPricesHasBeenSet = false;
  bool m_breakEvenHasBeenSet = false;
  bool m_impliedMarginHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
