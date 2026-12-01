/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/AnomalySignalType.h>
#include <aws/cloudwatchomni/model/Evidence.h>
#include <aws/cloudwatchomni/model/NodeType.h>
#include <aws/cloudwatchomni/model/Severity.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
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
 * Amazon CloudWatch Omni and is subject to change.</p> <p>An anomaly detected for
 * a monitored service.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/Anomaly">AWS
 * API Reference</a></p>
 */
class Anomaly {
 public:
  AWS_CLOUDWATCHOMNI_API Anomaly() = default;
  AWS_CLOUDWATCHOMNI_API Anomaly(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API Anomaly& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The unique identifier of the anomaly episode.</p>
   */
  inline const Aws::String& GetAnomalyId() const { return m_anomalyId; }
  inline bool AnomalyIdHasBeenSet() const { return m_anomalyIdHasBeenSet; }
  template <typename AnomalyIdT = Aws::String>
  void SetAnomalyId(AnomalyIdT&& value) {
    m_anomalyIdHasBeenSet = true;
    m_anomalyId = std::forward<AnomalyIdT>(value);
  }
  template <typename AnomalyIdT = Aws::String>
  Anomaly& WithAnomalyId(AnomalyIdT&& value) {
    SetAnomalyId(std::forward<AnomalyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The monitored service the anomaly was detected on.</p>
   */
  inline const Aws::String& GetService() const { return m_service; }
  inline bool ServiceHasBeenSet() const { return m_serviceHasBeenSet; }
  template <typename ServiceT = Aws::String>
  void SetService(ServiceT&& value) {
    m_serviceHasBeenSet = true;
    m_service = std::forward<ServiceT>(value);
  }
  template <typename ServiceT = Aws::String>
  Anomaly& WithService(ServiceT&& value) {
    SetService(std::forward<ServiceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The kind of telemetry signal the anomaly was detected in.</p>
   */
  inline AnomalySignalType GetSignalType() const { return m_signalType; }
  inline bool SignalTypeHasBeenSet() const { return m_signalTypeHasBeenSet; }
  inline void SetSignalType(AnomalySignalType value) {
    m_signalTypeHasBeenSet = true;
    m_signalType = value;
  }
  inline Anomaly& WithSignalType(AnomalySignalType value) {
    SetSignalType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The analyzer-specific classification of what kind of anomaly this is.</p>
   */
  inline const Aws::String& GetAnomalyType() const { return m_anomalyType; }
  inline bool AnomalyTypeHasBeenSet() const { return m_anomalyTypeHasBeenSet; }
  template <typename AnomalyTypeT = Aws::String>
  void SetAnomalyType(AnomalyTypeT&& value) {
    m_anomalyTypeHasBeenSet = true;
    m_anomalyType = std::forward<AnomalyTypeT>(value);
  }
  template <typename AnomalyTypeT = Aws::String>
  Anomaly& WithAnomalyType(AnomalyTypeT&& value) {
    SetAnomalyType(std::forward<AnomalyTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The severity of the anomaly as most recently evaluated.</p>
   */
  inline Severity GetSeverity() const { return m_severity; }
  inline bool SeverityHasBeenSet() const { return m_severityHasBeenSet; }
  inline void SetSeverity(Severity value) {
    m_severityHasBeenSet = true;
    m_severity = value;
  }
  inline Anomaly& WithSeverity(Severity value) {
    SetSeverity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable description of the detected behavior. Sensitive customer
   * content.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  Anomaly& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Timestamp of the most recent occurrence in this episode, serialized as epoch
   * seconds.</p>
   */
  inline const Aws::Utils::DateTime& GetLastSeenAt() const { return m_lastSeenAt; }
  inline bool LastSeenAtHasBeenSet() const { return m_lastSeenAtHasBeenSet; }
  template <typename LastSeenAtT = Aws::Utils::DateTime>
  void SetLastSeenAt(LastSeenAtT&& value) {
    m_lastSeenAtHasBeenSet = true;
    m_lastSeenAt = std::forward<LastSeenAtT>(value);
  }
  template <typename LastSeenAtT = Aws::Utils::DateTime>
  Anomaly& WithLastSeenAt(LastSeenAtT&& value) {
    SetLastSeenAt(std::forward<LastSeenAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Timestamp of the first occurrence in this episode, serialized as epoch
   * seconds.</p>
   */
  inline const Aws::Utils::DateTime& GetFirstSeenAt() const { return m_firstSeenAt; }
  inline bool FirstSeenAtHasBeenSet() const { return m_firstSeenAtHasBeenSet; }
  template <typename FirstSeenAtT = Aws::Utils::DateTime>
  void SetFirstSeenAt(FirstSeenAtT&& value) {
    m_firstSeenAtHasBeenSet = true;
    m_firstSeenAt = std::forward<FirstSeenAtT>(value);
  }
  template <typename FirstSeenAtT = Aws::Utils::DateTime>
  Anomaly& WithFirstSeenAt(FirstSeenAtT&& value) {
    SetFirstSeenAt(std::forward<FirstSeenAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Arbitrary key-value details. Nested values are flattened to strings.
   * Sensitive customer content.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetDetails() const { return m_details; }
  inline bool DetailsHasBeenSet() const { return m_detailsHasBeenSet; }
  template <typename DetailsT = Aws::Map<Aws::String, Aws::String>>
  void SetDetails(DetailsT&& value) {
    m_detailsHasBeenSet = true;
    m_details = std::forward<DetailsT>(value);
  }
  template <typename DetailsT = Aws::Map<Aws::String, Aws::String>>
  Anomaly& WithDetails(DetailsT&& value) {
    SetDetails(std::forward<DetailsT>(value));
    return *this;
  }
  template <typename DetailsKeyT = Aws::String, typename DetailsValueT = Aws::String>
  Anomaly& AddDetails(DetailsKeyT&& key, DetailsValueT&& value) {
    m_detailsHasBeenSet = true;
    m_details.emplace(std::forward<DetailsKeyT>(key), std::forward<DetailsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Short human-readable label assigned by the analyzer. Sensitive customer
   * content.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  inline bool TitleHasBeenSet() const { return m_titleHasBeenSet; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  Anomaly& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Total occurrences merged into this anomaly episode.</p>
   */
  inline int64_t GetOccurrenceCount() const { return m_occurrenceCount; }
  inline bool OccurrenceCountHasBeenSet() const { return m_occurrenceCountHasBeenSet; }
  inline void SetOccurrenceCount(int64_t value) {
    m_occurrenceCountHasBeenSet = true;
    m_occurrenceCount = value;
  }
  inline Anomaly& WithOccurrenceCount(int64_t value) {
    SetOccurrenceCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Account that produced the signal (may differ from owner for centralized
   * monitoring).</p>
   */
  inline const Aws::String& GetSourceAccountId() const { return m_sourceAccountId; }
  inline bool SourceAccountIdHasBeenSet() const { return m_sourceAccountIdHasBeenSet; }
  template <typename SourceAccountIdT = Aws::String>
  void SetSourceAccountId(SourceAccountIdT&& value) {
    m_sourceAccountIdHasBeenSet = true;
    m_sourceAccountId = std::forward<SourceAccountIdT>(value);
  }
  template <typename SourceAccountIdT = Aws::String>
  Anomaly& WithSourceAccountId(SourceAccountIdT&& value) {
    SetSourceAccountId(std::forward<SourceAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Region where the source signal was produced.</p>
   */
  inline const Aws::String& GetSourceRegion() const { return m_sourceRegion; }
  inline bool SourceRegionHasBeenSet() const { return m_sourceRegionHasBeenSet; }
  template <typename SourceRegionT = Aws::String>
  void SetSourceRegion(SourceRegionT&& value) {
    m_sourceRegionHasBeenSet = true;
    m_sourceRegion = std::forward<SourceRegionT>(value);
  }
  template <typename SourceRegionT = Aws::String>
  Anomaly& WithSourceRegion(SourceRegionT&& value) {
    SetSourceRegion(std::forward<SourceRegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Topology graph node ID resolved at write time. Absent when the topology
   * resolver could not match the service to a graph node.</p>
   */
  inline const Aws::String& GetNodeId() const { return m_nodeId; }
  inline bool NodeIdHasBeenSet() const { return m_nodeIdHasBeenSet; }
  template <typename NodeIdT = Aws::String>
  void SetNodeId(NodeIdT&& value) {
    m_nodeIdHasBeenSet = true;
    m_nodeId = std::forward<NodeIdT>(value);
  }
  template <typename NodeIdT = Aws::String>
  Anomaly& WithNodeId(NodeIdT&& value) {
    SetNodeId(std::forward<NodeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the node is a service, a resource, or a remote service.</p>
   */
  inline NodeType GetNodeType() const { return m_nodeType; }
  inline bool NodeTypeHasBeenSet() const { return m_nodeTypeHasBeenSet; }
  inline void SetNodeType(NodeType value) {
    m_nodeTypeHasBeenSet = true;
    m_nodeType = value;
  }
  inline Anomaly& WithNodeType(NodeType value) {
    SetNodeType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Cloud provider from the topology node identity (e.g. &quot;aws&quot;,
   * &quot;azure&quot;).</p>
   */
  inline const Aws::String& GetCloudProvider() const { return m_cloudProvider; }
  inline bool CloudProviderHasBeenSet() const { return m_cloudProviderHasBeenSet; }
  template <typename CloudProviderT = Aws::String>
  void SetCloudProvider(CloudProviderT&& value) {
    m_cloudProviderHasBeenSet = true;
    m_cloudProvider = std::forward<CloudProviderT>(value);
  }
  template <typename CloudProviderT = Aws::String>
  Anomaly& WithCloudProvider(CloudProviderT&& value) {
    SetCloudProvider(std::forward<CloudProviderT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Up to 100 timestamped per-occurrence samples.</p>
   */
  inline const Aws::Vector<Evidence>& GetEvidenceSamples() const { return m_evidenceSamples; }
  inline bool EvidenceSamplesHasBeenSet() const { return m_evidenceSamplesHasBeenSet; }
  template <typename EvidenceSamplesT = Aws::Vector<Evidence>>
  void SetEvidenceSamples(EvidenceSamplesT&& value) {
    m_evidenceSamplesHasBeenSet = true;
    m_evidenceSamples = std::forward<EvidenceSamplesT>(value);
  }
  template <typename EvidenceSamplesT = Aws::Vector<Evidence>>
  Anomaly& WithEvidenceSamples(EvidenceSamplesT&& value) {
    SetEvidenceSamples(std::forward<EvidenceSamplesT>(value));
    return *this;
  }
  template <typename EvidenceSamplesT = Evidence>
  Anomaly& AddEvidenceSamples(EvidenceSamplesT&& value) {
    m_evidenceSamplesHasBeenSet = true;
    m_evidenceSamples.emplace_back(std::forward<EvidenceSamplesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_anomalyId;

  Aws::String m_service;

  AnomalySignalType m_signalType{AnomalySignalType::NOT_SET};

  Aws::String m_anomalyType;

  Severity m_severity{Severity::NOT_SET};

  Aws::String m_description;

  Aws::Utils::DateTime m_lastSeenAt{};

  Aws::Utils::DateTime m_firstSeenAt{};

  Aws::Map<Aws::String, Aws::String> m_details;

  Aws::String m_title;

  int64_t m_occurrenceCount{0};

  Aws::String m_sourceAccountId;

  Aws::String m_sourceRegion;

  Aws::String m_nodeId;

  NodeType m_nodeType{NodeType::NOT_SET};

  Aws::String m_cloudProvider;

  Aws::Vector<Evidence> m_evidenceSamples;
  bool m_anomalyIdHasBeenSet = false;
  bool m_serviceHasBeenSet = false;
  bool m_signalTypeHasBeenSet = false;
  bool m_anomalyTypeHasBeenSet = false;
  bool m_severityHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_lastSeenAtHasBeenSet = false;
  bool m_firstSeenAtHasBeenSet = false;
  bool m_detailsHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_occurrenceCountHasBeenSet = false;
  bool m_sourceAccountIdHasBeenSet = false;
  bool m_sourceRegionHasBeenSet = false;
  bool m_nodeIdHasBeenSet = false;
  bool m_nodeTypeHasBeenSet = false;
  bool m_cloudProviderHasBeenSet = false;
  bool m_evidenceSamplesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
