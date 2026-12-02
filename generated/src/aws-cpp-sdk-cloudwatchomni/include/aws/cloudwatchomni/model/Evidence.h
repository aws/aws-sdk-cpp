/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/EvidenceDetails.h>
#include <aws/cloudwatchomni/model/EvidenceMeasurement.h>
#include <aws/cloudwatchomni/model/TelemetrySample.h>
#include <aws/cloudwatchomni/model/TopContributor.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>This data type is part of Observations, which is in preview release for
 * Amazon CloudWatch Omni and is subject to change.</p> <p>A single per-occurrence
 * evidence sample retained for an anomaly episode. Sensitive customer
 * content.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/Evidence">AWS
 * API Reference</a></p>
 */
class Evidence {
 public:
  AWS_CLOUDWATCHOMNI_API Evidence() = default;
  AWS_CLOUDWATCHOMNI_API Evidence(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API Evidence& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Start of the window these figures cover.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedAt() const { return m_startedAt; }
  inline bool StartedAtHasBeenSet() const { return m_startedAtHasBeenSet; }
  template <typename StartedAtT = Aws::Utils::DateTime>
  void SetStartedAt(StartedAtT&& value) {
    m_startedAtHasBeenSet = true;
    m_startedAt = std::forward<StartedAtT>(value);
  }
  template <typename StartedAtT = Aws::Utils::DateTime>
  Evidence& WithStartedAt(StartedAtT&& value) {
    SetStartedAt(std::forward<StartedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>End of the window these figures cover.</p>
   */
  inline const Aws::Utils::DateTime& GetEndedAt() const { return m_endedAt; }
  inline bool EndedAtHasBeenSet() const { return m_endedAtHasBeenSet; }
  template <typename EndedAtT = Aws::Utils::DateTime>
  void SetEndedAt(EndedAtT&& value) {
    m_endedAtHasBeenSet = true;
    m_endedAt = std::forward<EndedAtT>(value);
  }
  template <typename EndedAtT = Aws::Utils::DateTime>
  Evidence& WithEndedAt(EndedAtT&& value) {
    SetEndedAt(std::forward<EndedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What was measured in this window and how it compared to expectation.</p>
   */
  inline const EvidenceMeasurement& GetMeasurement() const { return m_measurement; }
  inline bool MeasurementHasBeenSet() const { return m_measurementHasBeenSet; }
  template <typename MeasurementT = EvidenceMeasurement>
  void SetMeasurement(MeasurementT&& value) {
    m_measurementHasBeenSet = true;
    m_measurement = std::forward<MeasurementT>(value);
  }
  template <typename MeasurementT = EvidenceMeasurement>
  Evidence& WithMeasurement(MeasurementT&& value) {
    SetMeasurement(std::forward<MeasurementT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rule that raised this occurrence. May differ between occurrences in the
   * same episode.</p>
   */
  inline const Aws::String& GetDetector() const { return m_detector; }
  inline bool DetectorHasBeenSet() const { return m_detectorHasBeenSet; }
  template <typename DetectorT = Aws::String>
  void SetDetector(DetectorT&& value) {
    m_detectorHasBeenSet = true;
    m_detector = std::forward<DetectorT>(value);
  }
  template <typename DetectorT = Aws::String>
  Evidence& WithDetector(DetectorT&& value) {
    SetDetector(std::forward<DetectorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the figures were computed from.</p>
   */
  inline const Aws::String& GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  template <typename SourceT = Aws::String>
  void SetSource(SourceT&& value) {
    m_sourceHasBeenSet = true;
    m_source = std::forward<SourceT>(value);
  }
  template <typename SourceT = Aws::String>
  Evidence& WithSource(SourceT&& value) {
    SetSource(std::forward<SourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The trace sampling rate: the share of the service's calls that its raw spans
   * kept, measured over the last hour against a view that counts every call. When
   * <code>source</code> is &quot;raw&quot;, this is the lowest share measured
   * against any of the service's views. When <code>source</code> names a view, it is
   * the share measured against that view. Absent when the view it is measured
   * against (for raw evidence, every view of the service) counted too few calls in
   * the last hour. Present only on trace evidence.</p>
   */
  inline double GetSampledFraction() const { return m_sampledFraction; }
  inline bool SampledFractionHasBeenSet() const { return m_sampledFractionHasBeenSet; }
  inline void SetSampledFraction(double value) {
    m_sampledFractionHasBeenSet = true;
    m_sampledFraction = value;
  }
  inline Evidence& WithSampledFraction(double value) {
    SetSampledFraction(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What accounted for the anomalous excess, by dimension.</p>
   */
  inline const Aws::Vector<TopContributor>& GetTopContributors() const { return m_topContributors; }
  inline bool TopContributorsHasBeenSet() const { return m_topContributorsHasBeenSet; }
  template <typename TopContributorsT = Aws::Vector<TopContributor>>
  void SetTopContributors(TopContributorsT&& value) {
    m_topContributorsHasBeenSet = true;
    m_topContributors = std::forward<TopContributorsT>(value);
  }
  template <typename TopContributorsT = Aws::Vector<TopContributor>>
  Evidence& WithTopContributors(TopContributorsT&& value) {
    SetTopContributors(std::forward<TopContributorsT>(value));
    return *this;
  }
  template <typename TopContributorsT = TopContributor>
  Evidence& AddTopContributors(TopContributorsT&& value) {
    m_topContributorsHasBeenSet = true;
    m_topContributors.emplace_back(std::forward<TopContributorsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Contributors with excess beyond those listed in topContributors.</p>
   */
  inline int64_t GetOmittedContributors() const { return m_omittedContributors; }
  inline bool OmittedContributorsHasBeenSet() const { return m_omittedContributorsHasBeenSet; }
  inline void SetOmittedContributors(int64_t value) {
    m_omittedContributorsHasBeenSet = true;
    m_omittedContributors = value;
  }
  inline Evidence& WithOmittedContributors(int64_t value) {
    SetOmittedContributors(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Telemetry recorded in this window. May be absent on older occurrences even
   * when the signal type produces samples, because the total retained per anomaly is
   * bounded and the most recent occurrences are kept.</p>
   */
  inline const Aws::Vector<TelemetrySample>& GetTelemetrySamples() const { return m_telemetrySamples; }
  inline bool TelemetrySamplesHasBeenSet() const { return m_telemetrySamplesHasBeenSet; }
  template <typename TelemetrySamplesT = Aws::Vector<TelemetrySample>>
  void SetTelemetrySamples(TelemetrySamplesT&& value) {
    m_telemetrySamplesHasBeenSet = true;
    m_telemetrySamples = std::forward<TelemetrySamplesT>(value);
  }
  template <typename TelemetrySamplesT = Aws::Vector<TelemetrySample>>
  Evidence& WithTelemetrySamples(TelemetrySamplesT&& value) {
    SetTelemetrySamples(std::forward<TelemetrySamplesT>(value));
    return *this;
  }
  template <typename TelemetrySamplesT = TelemetrySample>
  Evidence& AddTelemetrySamples(TelemetrySamplesT&& value) {
    m_telemetrySamplesHasBeenSet = true;
    m_telemetrySamples.emplace_back(std::forward<TelemetrySamplesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Fields specific to the signal type.</p>
   */
  inline const EvidenceDetails& GetSignalDetails() const { return m_signalDetails; }
  inline bool SignalDetailsHasBeenSet() const { return m_signalDetailsHasBeenSet; }
  template <typename SignalDetailsT = EvidenceDetails>
  void SetSignalDetails(SignalDetailsT&& value) {
    m_signalDetailsHasBeenSet = true;
    m_signalDetails = std::forward<SignalDetailsT>(value);
  }
  template <typename SignalDetailsT = EvidenceDetails>
  Evidence& WithSignalDetails(SignalDetailsT&& value) {
    SetSignalDetails(std::forward<SignalDetailsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_startedAt{};

  Aws::Utils::DateTime m_endedAt{};

  EvidenceMeasurement m_measurement;

  Aws::String m_detector;

  Aws::String m_source;

  double m_sampledFraction{0.0};

  Aws::Vector<TopContributor> m_topContributors;

  int64_t m_omittedContributors{0};

  Aws::Vector<TelemetrySample> m_telemetrySamples;

  EvidenceDetails m_signalDetails;
  bool m_startedAtHasBeenSet = false;
  bool m_endedAtHasBeenSet = false;
  bool m_measurementHasBeenSet = false;
  bool m_detectorHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_sampledFractionHasBeenSet = false;
  bool m_topContributorsHasBeenSet = false;
  bool m_omittedContributorsHasBeenSet = false;
  bool m_telemetrySamplesHasBeenSet = false;
  bool m_signalDetailsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
