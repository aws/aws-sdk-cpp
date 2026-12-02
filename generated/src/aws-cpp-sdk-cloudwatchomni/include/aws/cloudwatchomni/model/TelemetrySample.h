/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * Amazon CloudWatch Omni and is subject to change.</p> <p>One sample from a
 * telemetry stream attached to an anomaly.</p> <p>For a log anomaly this is a real
 * log line of the matched pattern. The structure is reused for other anomaly
 * sample types; when a sample type records its own time it populates
 * <code>recordedAt</code>, and when it does not (log lines today) the member is
 * absent.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/TelemetrySample">AWS
 * API Reference</a></p>
 */
class TelemetrySample {
 public:
  AWS_CLOUDWATCHOMNI_API TelemetrySample() = default;
  AWS_CLOUDWATCHOMNI_API TelemetrySample(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API TelemetrySample& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Time the sample was recorded. Absent for log samples — the service does not
   * store a per-line time, so the member is omitted. Present when a sample type
   * records one.</p>
   */
  inline const Aws::Utils::DateTime& GetRecordedAt() const { return m_recordedAt; }
  inline bool RecordedAtHasBeenSet() const { return m_recordedAtHasBeenSet; }
  template <typename RecordedAtT = Aws::Utils::DateTime>
  void SetRecordedAt(RecordedAtT&& value) {
    m_recordedAtHasBeenSet = true;
    m_recordedAt = std::forward<RecordedAtT>(value);
  }
  template <typename RecordedAtT = Aws::Utils::DateTime>
  TelemetrySample& WithRecordedAt(RecordedAtT&& value) {
    SetRecordedAt(std::forward<RecordedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The sample text, as it was recorded.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  TelemetrySample& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_recordedAt{};

  Aws::String m_message;
  bool m_recordedAtHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
