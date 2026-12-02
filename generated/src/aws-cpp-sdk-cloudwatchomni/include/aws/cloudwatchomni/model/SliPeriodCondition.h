/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/Comparator.h>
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
 * <p>The comparison that judges one period of a time-slice SLI.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SliPeriodCondition">AWS
 * API Reference</a></p>
 */
class SliPeriodCondition {
 public:
  AWS_CLOUDWATCHOMNI_API SliPeriodCondition() = default;
  AWS_CLOUDWATCHOMNI_API SliPeriodCondition(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SliPeriodCondition& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The comparison applied to the period's value.</p>
   */
  inline Comparator GetComparator() const { return m_comparator; }
  inline bool ComparatorHasBeenSet() const { return m_comparatorHasBeenSet; }
  inline void SetComparator(Comparator value) {
    m_comparatorHasBeenSet = true;
    m_comparator = value;
  }
  inline SliPeriodCondition& WithComparator(Comparator value) {
    SetComparator(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value the period's result is compared against.</p>
   */
  inline double GetThreshold() const { return m_threshold; }
  inline bool ThresholdHasBeenSet() const { return m_thresholdHasBeenSet; }
  inline void SetThreshold(double value) {
    m_thresholdHasBeenSet = true;
    m_threshold = value;
  }
  inline SliPeriodCondition& WithThreshold(double value) {
    SetThreshold(value);
    return *this;
  }
  ///@}
 private:
  Comparator m_comparator{Comparator::NOT_SET};

  double m_threshold{0.0};
  bool m_comparatorHasBeenSet = false;
  bool m_thresholdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
