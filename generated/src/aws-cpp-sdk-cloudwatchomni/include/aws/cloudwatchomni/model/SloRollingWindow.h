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
 * <p>A rolling window covering the most recent days.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloRollingWindow">AWS
 * API Reference</a></p>
 */
class SloRollingWindow {
 public:
  AWS_CLOUDWATCHOMNI_API SloRollingWindow() = default;
  AWS_CLOUDWATCHOMNI_API SloRollingWindow(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloRollingWindow& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The length of the window in days: 1, 7, 28 or 30.</p>
   */
  inline int64_t GetDays() const { return m_days; }
  inline bool DaysHasBeenSet() const { return m_daysHasBeenSet; }
  inline void SetDays(int64_t value) {
    m_daysHasBeenSet = true;
    m_days = value;
  }
  inline SloRollingWindow& WithDays(int64_t value) {
    SetDays(value);
    return *this;
  }
  ///@}
 private:
  int64_t m_days{0};
  bool m_daysHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
