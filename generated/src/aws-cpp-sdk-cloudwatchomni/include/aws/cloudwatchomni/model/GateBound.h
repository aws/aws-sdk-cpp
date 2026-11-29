/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/ControlBound.h>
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
 * <p>The bound a gate's metric must meet. Specify exactly one.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/GateBound">AWS
 * API Reference</a></p>
 */
class GateBound {
 public:
  AWS_CLOUDWATCHOMNI_API GateBound() = default;
  AWS_CLOUDWATCHOMNI_API GateBound(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API GateBound& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The minimum value of the metric. A finite number from 0 to 1 for a rate, or
   * from -1e9 to 1e9 for an evaluator average.</p>
   */
  inline double GetMin() const { return m_min; }
  inline bool MinHasBeenSet() const { return m_minHasBeenSet; }
  inline void SetMin(double value) {
    m_minHasBeenSet = true;
    m_min = value;
  }
  inline GateBound& WithMin(double value) {
    SetMin(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum value of the metric. A finite number from 0 to 1.</p>
   */
  inline double GetMax() const { return m_max; }
  inline bool MaxHasBeenSet() const { return m_maxHasBeenSet; }
  inline void SetMax(double value) {
    m_maxHasBeenSet = true;
    m_max = value;
  }
  inline GateBound& WithMax(double value) {
    SetMax(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A bound relative to the control's value of the same metric, both over the
   * cases both runs have: passRate and notScoredRate judged by the rule's criteria
   * on the evaluators both runs have, evaluatorAverage over the cases both runs
   * scored on it. A check with nothing to compare (an evaluator the control doesn't
   * have, or no such cases) is skipped and left out of the checks. Not valid on
   * regressedCases, fixedCases, regressedScores or unpairedCaseRate, which already
   * compare with the control (RULE_BOUND_INVALID). Requires a control
   * (RULE_CONTROL_REQUIRED).</p>
   */
  inline const ControlBound& GetVsControl() const { return m_vsControl; }
  inline bool VsControlHasBeenSet() const { return m_vsControlHasBeenSet; }
  template <typename VsControlT = ControlBound>
  void SetVsControl(VsControlT&& value) {
    m_vsControlHasBeenSet = true;
    m_vsControl = std::forward<VsControlT>(value);
  }
  template <typename VsControlT = ControlBound>
  GateBound& WithVsControl(VsControlT&& value) {
    SetVsControl(std::forward<VsControlT>(value));
    return *this;
  }
  ///@}
 private:
  double m_min{0.0};

  double m_max{0.0};

  ControlBound m_vsControl;
  bool m_minHasBeenSet = false;
  bool m_maxHasBeenSet = false;
  bool m_vsControlHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
