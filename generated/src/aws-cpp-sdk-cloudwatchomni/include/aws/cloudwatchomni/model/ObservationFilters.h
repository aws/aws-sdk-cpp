/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/IntelligenceTimeRange.h>
#include <aws/cloudwatchomni/model/ObservationSeverity.h>
#include <aws/cloudwatchomni/model/ObservationStatus.h>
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
 * Amazon CloudWatch Omni and is subject to change.</p> <p>Filters for listing
 * observations.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ObservationFilters">AWS
 * API Reference</a></p>
 */
class ObservationFilters {
 public:
  AWS_CLOUDWATCHOMNI_API ObservationFilters() = default;
  AWS_CLOUDWATCHOMNI_API ObservationFilters(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ObservationFilters& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Match observations in any of these statuses.</p>
   */
  inline const Aws::Vector<ObservationStatus>& GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  template <typename StatusT = Aws::Vector<ObservationStatus>>
  void SetStatus(StatusT&& value) {
    m_statusHasBeenSet = true;
    m_status = std::forward<StatusT>(value);
  }
  template <typename StatusT = Aws::Vector<ObservationStatus>>
  ObservationFilters& WithStatus(StatusT&& value) {
    SetStatus(std::forward<StatusT>(value));
    return *this;
  }
  inline ObservationFilters& AddStatus(ObservationStatus value) {
    m_statusHasBeenSet = true;
    m_status.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Match observations at any of these severities.</p>
   */
  inline const Aws::Vector<ObservationSeverity>& GetSeverity() const { return m_severity; }
  inline bool SeverityHasBeenSet() const { return m_severityHasBeenSet; }
  template <typename SeverityT = Aws::Vector<ObservationSeverity>>
  void SetSeverity(SeverityT&& value) {
    m_severityHasBeenSet = true;
    m_severity = std::forward<SeverityT>(value);
  }
  template <typename SeverityT = Aws::Vector<ObservationSeverity>>
  ObservationFilters& WithSeverity(SeverityT&& value) {
    SetSeverity(std::forward<SeverityT>(value));
    return *this;
  }
  inline ObservationFilters& AddSeverity(ObservationSeverity value) {
    m_severityHasBeenSet = true;
    m_severity.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Match observations affecting any of these services.</p>
   */
  inline const Aws::Vector<Aws::String>& GetServices() const { return m_services; }
  inline bool ServicesHasBeenSet() const { return m_servicesHasBeenSet; }
  template <typename ServicesT = Aws::Vector<Aws::String>>
  void SetServices(ServicesT&& value) {
    m_servicesHasBeenSet = true;
    m_services = std::forward<ServicesT>(value);
  }
  template <typename ServicesT = Aws::Vector<Aws::String>>
  ObservationFilters& WithServices(ServicesT&& value) {
    SetServices(std::forward<ServicesT>(value));
    return *this;
  }
  template <typename ServicesT = Aws::String>
  ObservationFilters& AddServices(ServicesT&& value) {
    m_servicesHasBeenSet = true;
    m_services.emplace_back(std::forward<ServicesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Match observations whose lifetime overlaps this range — those created at or
   * before end and last updated at or after start.</p>
   */
  inline const IntelligenceTimeRange& GetTimeRange() const { return m_timeRange; }
  inline bool TimeRangeHasBeenSet() const { return m_timeRangeHasBeenSet; }
  template <typename TimeRangeT = IntelligenceTimeRange>
  void SetTimeRange(TimeRangeT&& value) {
    m_timeRangeHasBeenSet = true;
    m_timeRange = std::forward<TimeRangeT>(value);
  }
  template <typename TimeRangeT = IntelligenceTimeRange>
  ObservationFilters& WithTimeRange(TimeRangeT&& value) {
    SetTimeRange(std::forward<TimeRangeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<ObservationStatus> m_status;

  Aws::Vector<ObservationSeverity> m_severity;

  Aws::Vector<Aws::String> m_services;

  IntelligenceTimeRange m_timeRange;
  bool m_statusHasBeenSet = false;
  bool m_severityHasBeenSet = false;
  bool m_servicesHasBeenSet = false;
  bool m_timeRangeHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
