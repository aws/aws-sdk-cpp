/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/crt/cbor/Cbor.h>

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
 * Amazon CloudWatch Omni and is subject to change.</p> <p>A metric whose event
 * volume fell away. The observed and expected volume are in
 * <code>measurement</code>; these are the fields specific to how the drop was
 * judged.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/MetricCountDrop">AWS
 * API Reference</a></p>
 */
class MetricCountDrop {
 public:
  AWS_CLOUDWATCHOMNI_API MetricCountDrop() = default;
  AWS_CLOUDWATCHOMNI_API MetricCountDrop(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API MetricCountDrop& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Buckets in the examined window that reported exactly zero, out of
   * <code>measurement.sampleCount</code>.</p>
   */
  inline int64_t GetZeroCount() const { return m_zeroCount; }
  inline bool ZeroCountHasBeenSet() const { return m_zeroCountHasBeenSet; }
  inline void SetZeroCount(int64_t value) {
    m_zeroCountHasBeenSet = true;
    m_zeroCount = value;
  }
  inline MetricCountDrop& WithZeroCount(int64_t value) {
    SetZeroCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Probability of seeing this many zero buckets under the learned zero rate.</p>
   */
  inline double GetTailProbability() const { return m_tailProbability; }
  inline bool TailProbabilityHasBeenSet() const { return m_tailProbabilityHasBeenSet; }
  inline void SetTailProbability(double value) {
    m_tailProbabilityHasBeenSet = true;
    m_tailProbability = value;
  }
  inline MetricCountDrop& WithTailProbability(double value) {
    SetTailProbability(value);
    return *this;
  }
  ///@}
 private:
  int64_t m_zeroCount{0};

  double m_tailProbability{0.0};
  bool m_zeroCountHasBeenSet = false;
  bool m_tailProbabilityHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
