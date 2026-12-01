/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/BreakEvenPoint.h>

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
 * <p>Cost to serve one payer at the expected number of payers, at one tenth and at
 * ten times.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/BreakEvenRange">AWS
 * API Reference</a></p>
 */
class BreakEvenRange {
 public:
  AWS_APPMONETIZATION_API BreakEvenRange() = default;
  AWS_APPMONETIZATION_API BreakEvenRange(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API BreakEvenRange& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Cost to serve one payer at the expected number of payers.</p>
   */
  inline const BreakEvenPoint& GetExpected() const { return m_expected; }
  inline bool ExpectedHasBeenSet() const { return m_expectedHasBeenSet; }
  template <typename ExpectedT = BreakEvenPoint>
  void SetExpected(ExpectedT&& value) {
    m_expectedHasBeenSet = true;
    m_expected = std::forward<ExpectedT>(value);
  }
  template <typename ExpectedT = BreakEvenPoint>
  BreakEvenRange& WithExpected(ExpectedT&& value) {
    SetExpected(std::forward<ExpectedT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Cost to serve one payer at one tenth the expected number of payers.</p>
   */
  inline const BreakEvenPoint& GetLow() const { return m_low; }
  inline bool LowHasBeenSet() const { return m_lowHasBeenSet; }
  template <typename LowT = BreakEvenPoint>
  void SetLow(LowT&& value) {
    m_lowHasBeenSet = true;
    m_low = std::forward<LowT>(value);
  }
  template <typename LowT = BreakEvenPoint>
  BreakEvenRange& WithLow(LowT&& value) {
    SetLow(std::forward<LowT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Cost to serve one payer at ten times the expected number of payers.</p>
   */
  inline const BreakEvenPoint& GetHigh() const { return m_high; }
  inline bool HighHasBeenSet() const { return m_highHasBeenSet; }
  template <typename HighT = BreakEvenPoint>
  void SetHigh(HighT&& value) {
    m_highHasBeenSet = true;
    m_high = std::forward<HighT>(value);
  }
  template <typename HighT = BreakEvenPoint>
  BreakEvenRange& WithHigh(HighT&& value) {
    SetHigh(std::forward<HighT>(value));
    return *this;
  }
  ///@}
 private:
  BreakEvenPoint m_expected;

  BreakEvenPoint m_low;

  BreakEvenPoint m_high;
  bool m_expectedHasBeenSet = false;
  bool m_lowHasBeenSet = false;
  bool m_highHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
