/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/TraceAttributeStats.h>
#include <aws/cloudwatchomni/model/TraceMetricStats.h>
#include <aws/cloudwatchomni/model/TraceStatsStatus.h>
#include <aws/cloudwatchomni/model/TraceStatsStatusReason.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
 * <p>Statistics from the agent's spans for a run's cases, read after the run
 * ended.</p> <p>Informational only; it is never used for the verdict or for access
 * control. Only spans from the service of the experiment's target are read, and
 * for reported runs, only from its environment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/RunTraceStats">AWS
 * API Reference</a></p>
 */
class RunTraceStats {
 public:
  AWS_CLOUDWATCHOMNI_API RunTraceStats() = default;
  AWS_CLOUDWATCHOMNI_API RunTraceStats(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API RunTraceStats& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The status of the stats. PENDING from the end of the run until they are
   * computed, usually a minute or two and up to about 15 minutes while the run's
   * spans are still arriving.</p>
   */
  inline TraceStatsStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(TraceStatsStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline RunTraceStats& WithStatus(TraceStatsStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why the stats are UNAVAILABLE. Absent otherwise.</p>
   */
  inline TraceStatsStatusReason GetStatusReason() const { return m_statusReason; }
  inline bool StatusReasonHasBeenSet() const { return m_statusReasonHasBeenSet; }
  inline void SetStatusReason(TraceStatsStatusReason value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = value;
  }
  inline RunTraceStats& WithStatusReason(TraceStatsStatusReason value) {
    SetStatusReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases with a traced turn that were read. All such cases, up to
   * 1,000; beyond that, the 1,000 whose caseId has the smallest SHA-256 hash, or
   * fewer when their turns exceed 10,000 traces.</p>
   */
  inline int64_t GetCasesRead() const { return m_casesRead; }
  inline bool CasesReadHasBeenSet() const { return m_casesReadHasBeenSet; }
  inline void SetCasesRead(int64_t value) {
    m_casesReadHasBeenSet = true;
    m_casesRead = value;
  }
  inline RunTraceStats& WithCasesRead(int64_t value) {
    SetCasesRead(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the run had more cases with a traced turn than casesRead.</p>
   */
  inline bool GetSampled() const { return m_sampled; }
  inline bool SampledHasBeenSet() const { return m_sampledHasBeenSet; }
  inline void SetSampled(bool value) {
    m_sampledHasBeenSet = true;
    m_sampled = value;
  }
  inline RunTraceStats& WithSampled(bool value) {
    SetSampled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases read that had at least one of the agent's spans. Every
   * value in attributes and metrics is computed over these cases.</p>
   */
  inline int64_t GetCasesWithSpans() const { return m_casesWithSpans; }
  inline bool CasesWithSpansHasBeenSet() const { return m_casesWithSpansHasBeenSet; }
  inline void SetCasesWithSpans(int64_t value) {
    m_casesWithSpansHasBeenSet = true;
    m_casesWithSpans = value;
  }
  inline RunTraceStats& WithCasesWithSpans(int64_t value) {
    SetCasesWithSpans(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The values each span attribute took across the cases with spans, up to 20
   * attributes.</p>
   */
  inline const Aws::Vector<TraceAttributeStats>& GetAttributes() const { return m_attributes; }
  inline bool AttributesHasBeenSet() const { return m_attributesHasBeenSet; }
  template <typename AttributesT = Aws::Vector<TraceAttributeStats>>
  void SetAttributes(AttributesT&& value) {
    m_attributesHasBeenSet = true;
    m_attributes = std::forward<AttributesT>(value);
  }
  template <typename AttributesT = Aws::Vector<TraceAttributeStats>>
  RunTraceStats& WithAttributes(AttributesT&& value) {
    SetAttributes(std::forward<AttributesT>(value));
    return *this;
  }
  template <typename AttributesT = TraceAttributeStats>
  RunTraceStats& AddAttributes(AttributesT&& value) {
    m_attributesHasBeenSet = true;
    m_attributes.emplace_back(std::forward<AttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Per-case metrics, with their statistics across the cases with spans, up to 20
   * metrics.</p>
   */
  inline const Aws::Vector<TraceMetricStats>& GetMetrics() const { return m_metrics; }
  inline bool MetricsHasBeenSet() const { return m_metricsHasBeenSet; }
  template <typename MetricsT = Aws::Vector<TraceMetricStats>>
  void SetMetrics(MetricsT&& value) {
    m_metricsHasBeenSet = true;
    m_metrics = std::forward<MetricsT>(value);
  }
  template <typename MetricsT = Aws::Vector<TraceMetricStats>>
  RunTraceStats& WithMetrics(MetricsT&& value) {
    SetMetrics(std::forward<MetricsT>(value));
    return *this;
  }
  template <typename MetricsT = TraceMetricStats>
  RunTraceStats& AddMetrics(MetricsT&& value) {
    m_metricsHasBeenSet = true;
    m_metrics.emplace_back(std::forward<MetricsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the stats were computed.</p>
   */
  inline const Aws::Utils::DateTime& GetComputedAt() const { return m_computedAt; }
  inline bool ComputedAtHasBeenSet() const { return m_computedAtHasBeenSet; }
  template <typename ComputedAtT = Aws::Utils::DateTime>
  void SetComputedAt(ComputedAtT&& value) {
    m_computedAtHasBeenSet = true;
    m_computedAt = std::forward<ComputedAtT>(value);
  }
  template <typename ComputedAtT = Aws::Utils::DateTime>
  RunTraceStats& WithComputedAt(ComputedAtT&& value) {
    SetComputedAt(std::forward<ComputedAtT>(value));
    return *this;
  }
  ///@}
 private:
  TraceStatsStatus m_status{TraceStatsStatus::NOT_SET};

  TraceStatsStatusReason m_statusReason{TraceStatsStatusReason::NOT_SET};

  int64_t m_casesRead{0};

  bool m_sampled{false};

  int64_t m_casesWithSpans{0};

  Aws::Vector<TraceAttributeStats> m_attributes;

  Aws::Vector<TraceMetricStats> m_metrics;

  Aws::Utils::DateTime m_computedAt{};
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_casesReadHasBeenSet = false;
  bool m_sampledHasBeenSet = false;
  bool m_casesWithSpansHasBeenSet = false;
  bool m_attributesHasBeenSet = false;
  bool m_metricsHasBeenSet = false;
  bool m_computedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
