/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/ObservationNode.h>
#include <aws/cloudwatchomni/model/ObservationSeverity.h>
#include <aws/cloudwatchomni/model/ObservationStatus.h>
#include <aws/cloudwatchomni/model/RelatedChange.h>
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
 * Amazon CloudWatch Omni and is subject to change.</p> <p>An issue that
 * Observations raises from correlated anomalies.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/Observation">AWS
 * API Reference</a></p>
 */
class Observation {
 public:
  AWS_CLOUDWATCHOMNI_API Observation() = default;
  AWS_CLOUDWATCHOMNI_API Observation(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API Observation& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The unique identifier of the observation.</p>
   */
  inline const Aws::String& GetObservationId() const { return m_observationId; }
  inline bool ObservationIdHasBeenSet() const { return m_observationIdHasBeenSet; }
  template <typename ObservationIdT = Aws::String>
  void SetObservationId(ObservationIdT&& value) {
    m_observationIdHasBeenSet = true;
    m_observationId = std::forward<ObservationIdT>(value);
  }
  template <typename ObservationIdT = Aws::String>
  Observation& WithObservationId(ObservationIdT&& value) {
    SetObservationId(std::forward<ObservationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The account the observation belongs to.</p>
   */
  inline const Aws::String& GetAccountId() const { return m_accountId; }
  inline bool AccountIdHasBeenSet() const { return m_accountIdHasBeenSet; }
  template <typename AccountIdT = Aws::String>
  void SetAccountId(AccountIdT&& value) {
    m_accountIdHasBeenSet = true;
    m_accountId = std::forward<AccountIdT>(value);
  }
  template <typename AccountIdT = Aws::String>
  Observation& WithAccountId(AccountIdT&& value) {
    SetAccountId(std::forward<AccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A short human-readable headline for the observation.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  inline bool TitleHasBeenSet() const { return m_titleHasBeenSet; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  Observation& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable summary of what was found.</p>
   */
  inline const Aws::String& GetSummary() const { return m_summary; }
  inline bool SummaryHasBeenSet() const { return m_summaryHasBeenSet; }
  template <typename SummaryT = Aws::String>
  void SetSummary(SummaryT&& value) {
    m_summaryHasBeenSet = true;
    m_summary = std::forward<SummaryT>(value);
  }
  template <typename SummaryT = Aws::String>
  Observation& WithSummary(SummaryT&& value) {
    SetSummary(std::forward<SummaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The severity assigned to the observation.</p>
   */
  inline ObservationSeverity GetSeverity() const { return m_severity; }
  inline bool SeverityHasBeenSet() const { return m_severityHasBeenSet; }
  inline void SetSeverity(ObservationSeverity value) {
    m_severityHasBeenSet = true;
    m_severity = value;
  }
  inline Observation& WithSeverity(ObservationSeverity value) {
    SetSeverity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current status of the observation.</p>
   */
  inline ObservationStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ObservationStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline Observation& WithStatus(ObservationStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The explanation of how the correlated anomalies led to this observation. It
   * is either plain text, or a JSON array written as a string, where each element is
   * an object with a statement and the anomalyIds that statement is based on, in the
   * order of the explanation. It is the array form only if it parses as a JSON array
   * of objects, each with a statement; any other value is plain text. The value can
   * be empty.</p>
   */
  inline const Aws::String& GetReasoning() const { return m_reasoning; }
  inline bool ReasoningHasBeenSet() const { return m_reasoningHasBeenSet; }
  template <typename ReasoningT = Aws::String>
  void SetReasoning(ReasoningT&& value) {
    m_reasoningHasBeenSet = true;
    m_reasoning = std::forward<ReasoningT>(value);
  }
  template <typename ReasoningT = Aws::String>
  Observation& WithReasoning(ReasoningT&& value) {
    SetReasoning(std::forward<ReasoningT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers of the anomalies this observation correlates. At most 100 are
   * listed: when it correlates more, the 100 most recent.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAnomalies() const { return m_anomalies; }
  inline bool AnomaliesHasBeenSet() const { return m_anomaliesHasBeenSet; }
  template <typename AnomaliesT = Aws::Vector<Aws::String>>
  void SetAnomalies(AnomaliesT&& value) {
    m_anomaliesHasBeenSet = true;
    m_anomalies = std::forward<AnomaliesT>(value);
  }
  template <typename AnomaliesT = Aws::Vector<Aws::String>>
  Observation& WithAnomalies(AnomaliesT&& value) {
    SetAnomalies(std::forward<AnomaliesT>(value));
    return *this;
  }
  template <typename AnomaliesT = Aws::String>
  Observation& AddAnomalies(AnomaliesT&& value) {
    m_anomaliesHasBeenSet = true;
    m_anomalies.emplace_back(std::forward<AnomaliesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The nodes this observation affects.</p>
   */
  inline const Aws::Vector<ObservationNode>& GetAffectedNodes() const { return m_affectedNodes; }
  inline bool AffectedNodesHasBeenSet() const { return m_affectedNodesHasBeenSet; }
  template <typename AffectedNodesT = Aws::Vector<ObservationNode>>
  void SetAffectedNodes(AffectedNodesT&& value) {
    m_affectedNodesHasBeenSet = true;
    m_affectedNodes = std::forward<AffectedNodesT>(value);
  }
  template <typename AffectedNodesT = Aws::Vector<ObservationNode>>
  Observation& WithAffectedNodes(AffectedNodesT&& value) {
    SetAffectedNodes(std::forward<AffectedNodesT>(value));
    return *this;
  }
  template <typename AffectedNodesT = ObservationNode>
  Observation& AddAffectedNodes(AffectedNodesT&& value) {
    m_affectedNodesHasBeenSet = true;
    m_affectedNodes.emplace_back(std::forward<AffectedNodesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The changes that the observation cites as related, oldest first. A change
   * tied to more than one node appears once for each node, with the same changeId.
   * At most 50 are listed: when the observation cites more, the 50 oldest. Absent
   * when it cites none.</p>
   */
  inline const Aws::Vector<RelatedChange>& GetRelatedChanges() const { return m_relatedChanges; }
  inline bool RelatedChangesHasBeenSet() const { return m_relatedChangesHasBeenSet; }
  template <typename RelatedChangesT = Aws::Vector<RelatedChange>>
  void SetRelatedChanges(RelatedChangesT&& value) {
    m_relatedChangesHasBeenSet = true;
    m_relatedChanges = std::forward<RelatedChangesT>(value);
  }
  template <typename RelatedChangesT = Aws::Vector<RelatedChange>>
  Observation& WithRelatedChanges(RelatedChangesT&& value) {
    SetRelatedChanges(std::forward<RelatedChangesT>(value));
    return *this;
  }
  template <typename RelatedChangesT = RelatedChange>
  Observation& AddRelatedChanges(RelatedChangesT&& value) {
    m_relatedChangesHasBeenSet = true;
    m_relatedChanges.emplace_back(std::forward<RelatedChangesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the observation was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  Observation& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the observation was last modified.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  Observation& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_observationId;

  Aws::String m_accountId;

  Aws::String m_title;

  Aws::String m_summary;

  ObservationSeverity m_severity{ObservationSeverity::NOT_SET};

  ObservationStatus m_status{ObservationStatus::NOT_SET};

  Aws::String m_reasoning;

  Aws::Vector<Aws::String> m_anomalies;

  Aws::Vector<ObservationNode> m_affectedNodes;

  Aws::Vector<RelatedChange> m_relatedChanges;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_observationIdHasBeenSet = false;
  bool m_accountIdHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_summaryHasBeenSet = false;
  bool m_severityHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_reasoningHasBeenSet = false;
  bool m_anomaliesHasBeenSet = false;
  bool m_affectedNodesHasBeenSet = false;
  bool m_relatedChangesHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
