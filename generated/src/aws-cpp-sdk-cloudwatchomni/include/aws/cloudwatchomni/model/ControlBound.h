/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/DeltaMode.h>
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
 * <p>How much worse than the control a metric may be, or how much better it must
 * be.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ControlBound">AWS
 * API Reference</a></p>
 */
class ControlBound {
 public:
  AWS_CLOUDWATCHOMNI_API ControlBound() = default;
  AWS_CLOUDWATCHOMNI_API ControlBound(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ControlBound& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The least acceptable change, where positive is always better. For example,
   * -0.02 allows at most 0.02 worse, 0 requires no worse, and 0.01 requires at least
   * 0.01 better.</p>
   */
  inline double GetMinDelta() const { return m_minDelta; }
  inline bool MinDeltaHasBeenSet() const { return m_minDeltaHasBeenSet; }
  inline void SetMinDelta(double value) {
    m_minDeltaHasBeenSet = true;
    m_minDelta = value;
  }
  inline ControlBound& WithMinDelta(double value) {
    SetMinDelta(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether minDelta is an absolute change or a change relative to the control's
   * value.</p>
   */
  inline DeltaMode GetMode() const { return m_mode; }
  inline bool ModeHasBeenSet() const { return m_modeHasBeenSet; }
  inline void SetMode(DeltaMode value) {
    m_modeHasBeenSet = true;
    m_mode = value;
  }
  inline ControlBound& WithMode(DeltaMode value) {
    SetMode(value);
    return *this;
  }
  ///@}
 private:
  double m_minDelta{0.0};

  DeltaMode m_mode{DeltaMode::NOT_SET};
  bool m_minDeltaHasBeenSet = false;
  bool m_modeHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
