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
 * Amazon CloudWatch Omni and is subject to change.</p> <p>A metric that started
 * reporting after a period of absence.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/MetricSignalOnset">AWS
 * API Reference</a></p>
 */
class MetricSignalOnset {
 public:
  AWS_CLOUDWATCHOMNI_API MetricSignalOnset() = default;
  AWS_CLOUDWATCHOMNI_API MetricSignalOnset(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API MetricSignalOnset& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The first value reported after the gap.</p>
   */
  inline double GetFirstValue() const { return m_firstValue; }
  inline bool FirstValueHasBeenSet() const { return m_firstValueHasBeenSet; }
  inline void SetFirstValue(double value) {
    m_firstValueHasBeenSet = true;
    m_firstValue = value;
  }
  inline MetricSignalOnset& WithFirstValue(double value) {
    SetFirstValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Minutes the metric was absent before it returned.</p>
   */
  inline int64_t GetAbsentMinutes() const { return m_absentMinutes; }
  inline bool AbsentMinutesHasBeenSet() const { return m_absentMinutesHasBeenSet; }
  inline void SetAbsentMinutes(int64_t value) {
    m_absentMinutesHasBeenSet = true;
    m_absentMinutes = value;
  }
  inline MetricSignalOnset& WithAbsentMinutes(int64_t value) {
    SetAbsentMinutes(value);
    return *this;
  }
  ///@}
 private:
  double m_firstValue{0.0};

  int64_t m_absentMinutes{0};
  bool m_firstValueHasBeenSet = false;
  bool m_absentMinutesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
