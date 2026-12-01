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
 * <p>The burn-rate window a BatchGetOmniSloReport request asks for.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloReportBurnRateInput">AWS
 * API Reference</a></p>
 */
class SloReportBurnRateInput {
 public:
  AWS_CLOUDWATCHOMNI_API SloReportBurnRateInput() = default;
  AWS_CLOUDWATCHOMNI_API SloReportBurnRateInput(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloReportBurnRateInput& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The window in minutes: 10 to 10080 (7 days), a multiple of 5. Defaults to
   * 60.</p>
   */
  inline int64_t GetWindowMinutes() const { return m_windowMinutes; }
  inline bool WindowMinutesHasBeenSet() const { return m_windowMinutesHasBeenSet; }
  inline void SetWindowMinutes(int64_t value) {
    m_windowMinutesHasBeenSet = true;
    m_windowMinutes = value;
  }
  inline SloReportBurnRateInput& WithWindowMinutes(int64_t value) {
    SetWindowMinutes(value);
    return *this;
  }
  ///@}
 private:
  int64_t m_windowMinutes{0};
  bool m_windowMinutesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
