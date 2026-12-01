/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/LogEvidenceDetails.h>
#include <aws/cloudwatchomni/model/MetricEvidenceDetails.h>
#include <aws/cloudwatchomni/model/TraceEvidenceDetails.h>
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
 * Amazon CloudWatch Omni and is subject to change.</p> <p>Fields specific to the
 * signal type an evidence window was recorded for.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/EvidenceDetails">AWS
 * API Reference</a></p>
 */
class EvidenceDetails {
 public:
  AWS_CLOUDWATCHOMNI_API EvidenceDetails() = default;
  AWS_CLOUDWATCHOMNI_API EvidenceDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API EvidenceDetails& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{

  inline const LogEvidenceDetails& GetLog() const { return m_log; }
  inline bool LogHasBeenSet() const { return m_logHasBeenSet; }
  template <typename LogT = LogEvidenceDetails>
  void SetLog(LogT&& value) {
    m_logHasBeenSet = true;
    m_log = std::forward<LogT>(value);
  }
  template <typename LogT = LogEvidenceDetails>
  EvidenceDetails& WithLog(LogT&& value) {
    SetLog(std::forward<LogT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const MetricEvidenceDetails& GetMetric() const { return m_metric; }
  inline bool MetricHasBeenSet() const { return m_metricHasBeenSet; }
  template <typename MetricT = MetricEvidenceDetails>
  void SetMetric(MetricT&& value) {
    m_metricHasBeenSet = true;
    m_metric = std::forward<MetricT>(value);
  }
  template <typename MetricT = MetricEvidenceDetails>
  EvidenceDetails& WithMetric(MetricT&& value) {
    SetMetric(std::forward<MetricT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const TraceEvidenceDetails& GetTrace() const { return m_trace; }
  inline bool TraceHasBeenSet() const { return m_traceHasBeenSet; }
  template <typename TraceT = TraceEvidenceDetails>
  void SetTrace(TraceT&& value) {
    m_traceHasBeenSet = true;
    m_trace = std::forward<TraceT>(value);
  }
  template <typename TraceT = TraceEvidenceDetails>
  EvidenceDetails& WithTrace(TraceT&& value) {
    SetTrace(std::forward<TraceT>(value));
    return *this;
  }
  ///@}
 private:
  LogEvidenceDetails m_log;

  MetricEvidenceDetails m_metric;

  TraceEvidenceDetails m_trace;
  bool m_logHasBeenSet = false;
  bool m_metricHasBeenSet = false;
  bool m_traceHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
