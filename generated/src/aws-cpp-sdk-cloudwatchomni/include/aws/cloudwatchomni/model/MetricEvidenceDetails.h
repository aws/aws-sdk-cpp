/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/MetricCountDrop.h>
#include <aws/cloudwatchomni/model/MetricSignalLoss.h>
#include <aws/cloudwatchomni/model/MetricSignalOnset.h>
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
 * <p>This data type is part of Observations, which is in preview release for
 * Amazon CloudWatch Omni and is subject to change.</p> <p>Fields specific to a
 * metric anomaly's evidence window. At most one member is present, matching the
 * family of detector that raised the occurrence; a plain deviation carries none of
 * them and relies on <code>measurement</code> alone.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/MetricEvidenceDetails">AWS
 * API Reference</a></p>
 */
class MetricEvidenceDetails {
 public:
  AWS_CLOUDWATCHOMNI_API MetricEvidenceDetails() = default;
  AWS_CLOUDWATCHOMNI_API MetricEvidenceDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API MetricEvidenceDetails& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Present when the metric stopped reporting.</p>
   */
  inline const MetricSignalLoss& GetSignalLoss() const { return m_signalLoss; }
  inline bool SignalLossHasBeenSet() const { return m_signalLossHasBeenSet; }
  template <typename SignalLossT = MetricSignalLoss>
  void SetSignalLoss(SignalLossT&& value) {
    m_signalLossHasBeenSet = true;
    m_signalLoss = std::forward<SignalLossT>(value);
  }
  template <typename SignalLossT = MetricSignalLoss>
  MetricEvidenceDetails& WithSignalLoss(SignalLossT&& value) {
    SetSignalLoss(std::forward<SignalLossT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Present when the metric resumed reporting after an absence.</p>
   */
  inline const MetricSignalOnset& GetSignalOnset() const { return m_signalOnset; }
  inline bool SignalOnsetHasBeenSet() const { return m_signalOnsetHasBeenSet; }
  template <typename SignalOnsetT = MetricSignalOnset>
  void SetSignalOnset(SignalOnsetT&& value) {
    m_signalOnsetHasBeenSet = true;
    m_signalOnset = std::forward<SignalOnsetT>(value);
  }
  template <typename SignalOnsetT = MetricSignalOnset>
  MetricEvidenceDetails& WithSignalOnset(SignalOnsetT&& value) {
    SetSignalOnset(std::forward<SignalOnsetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Present when the metric's event volume fell away.</p>
   */
  inline const MetricCountDrop& GetCountDrop() const { return m_countDrop; }
  inline bool CountDropHasBeenSet() const { return m_countDropHasBeenSet; }
  template <typename CountDropT = MetricCountDrop>
  void SetCountDrop(CountDropT&& value) {
    m_countDropHasBeenSet = true;
    m_countDrop = std::forward<CountDropT>(value);
  }
  template <typename CountDropT = MetricCountDrop>
  MetricEvidenceDetails& WithCountDrop(CountDropT&& value) {
    SetCountDrop(std::forward<CountDropT>(value));
    return *this;
  }
  ///@}
 private:
  MetricSignalLoss m_signalLoss;

  MetricSignalOnset m_signalOnset;

  MetricCountDrop m_countDrop;
  bool m_signalLossHasBeenSet = false;
  bool m_signalOnsetHasBeenSet = false;
  bool m_countDropHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
