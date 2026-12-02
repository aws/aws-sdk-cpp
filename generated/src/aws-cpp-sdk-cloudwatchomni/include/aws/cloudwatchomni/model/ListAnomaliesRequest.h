/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmniRequest.h>
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/AnomalySignalType.h>
#include <aws/cloudwatchomni/model/IntelligenceTimeRange.h>
#include <aws/cloudwatchomni/model/Severity.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>Input filters for the ListAnomalies operation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ListAnomaliesInput">AWS
 * API Reference</a></p>
 */
class ListAnomaliesRequest : public CloudWatchOmniRequest {
 public:
  AWS_CLOUDWATCHOMNI_API ListAnomaliesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListAnomalies"; }

  AWS_CLOUDWATCHOMNI_API Aws::String SerializePayload() const override;

  AWS_CLOUDWATCHOMNI_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>Time window to scope the anomaly search.</p>
   */
  inline const IntelligenceTimeRange& GetTimeRange() const { return m_timeRange; }
  inline bool TimeRangeHasBeenSet() const { return m_timeRangeHasBeenSet; }
  template <typename TimeRangeT = IntelligenceTimeRange>
  void SetTimeRange(TimeRangeT&& value) {
    m_timeRangeHasBeenSet = true;
    m_timeRange = std::forward<TimeRangeT>(value);
  }
  template <typename TimeRangeT = IntelligenceTimeRange>
  ListAnomaliesRequest& WithTimeRange(TimeRangeT&& value) {
    SetTimeRange(std::forward<TimeRangeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filter by service names.</p>
   */
  inline const Aws::Vector<Aws::String>& GetServices() const { return m_services; }
  inline bool ServicesHasBeenSet() const { return m_servicesHasBeenSet; }
  template <typename ServicesT = Aws::Vector<Aws::String>>
  void SetServices(ServicesT&& value) {
    m_servicesHasBeenSet = true;
    m_services = std::forward<ServicesT>(value);
  }
  template <typename ServicesT = Aws::Vector<Aws::String>>
  ListAnomaliesRequest& WithServices(ServicesT&& value) {
    SetServices(std::forward<ServicesT>(value));
    return *this;
  }
  template <typename ServicesT = Aws::String>
  ListAnomaliesRequest& AddServices(ServicesT&& value) {
    m_servicesHasBeenSet = true;
    m_services.emplace_back(std::forward<ServicesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filter by signal types (e.g. logs, metrics, traces).</p>
   */
  inline const Aws::Vector<AnomalySignalType>& GetSignalTypes() const { return m_signalTypes; }
  inline bool SignalTypesHasBeenSet() const { return m_signalTypesHasBeenSet; }
  template <typename SignalTypesT = Aws::Vector<AnomalySignalType>>
  void SetSignalTypes(SignalTypesT&& value) {
    m_signalTypesHasBeenSet = true;
    m_signalTypes = std::forward<SignalTypesT>(value);
  }
  template <typename SignalTypesT = Aws::Vector<AnomalySignalType>>
  ListAnomaliesRequest& WithSignalTypes(SignalTypesT&& value) {
    SetSignalTypes(std::forward<SignalTypesT>(value));
    return *this;
  }
  inline ListAnomaliesRequest& AddSignalTypes(AnomalySignalType value) {
    m_signalTypesHasBeenSet = true;
    m_signalTypes.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Maximum number of anomalies to return per page.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListAnomaliesRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Pagination token from a previous response.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListAnomaliesRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filter by severity level. Anomaly severities are lowercase, so send
   * &quot;high&quot;, not &quot;HIGH&quot;. One level only; there is no severity
   * list and no minimum-severity filter.</p>
   */
  inline Severity GetSeverity() const { return m_severity; }
  inline bool SeverityHasBeenSet() const { return m_severityHasBeenSet; }
  inline void SetSeverity(Severity value) {
    m_severityHasBeenSet = true;
    m_severity = value;
  }
  inline ListAnomaliesRequest& WithSeverity(Severity value) {
    SetSeverity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filter by the accounts that produced the signal.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSourceAccountId() const { return m_sourceAccountId; }
  inline bool SourceAccountIdHasBeenSet() const { return m_sourceAccountIdHasBeenSet; }
  template <typename SourceAccountIdT = Aws::Vector<Aws::String>>
  void SetSourceAccountId(SourceAccountIdT&& value) {
    m_sourceAccountIdHasBeenSet = true;
    m_sourceAccountId = std::forward<SourceAccountIdT>(value);
  }
  template <typename SourceAccountIdT = Aws::Vector<Aws::String>>
  ListAnomaliesRequest& WithSourceAccountId(SourceAccountIdT&& value) {
    SetSourceAccountId(std::forward<SourceAccountIdT>(value));
    return *this;
  }
  template <typename SourceAccountIdT = Aws::String>
  ListAnomaliesRequest& AddSourceAccountId(SourceAccountIdT&& value) {
    m_sourceAccountIdHasBeenSet = true;
    m_sourceAccountId.emplace_back(std::forward<SourceAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional batch-get filter. When set, anomalies are fetched by ID under the
   * caller's account. Pagination still applies: maxResults bounds the returned
   * anomalies per page; nextToken cursors through the input ID list. An ID that does
   * not exist, or that the caller is not permitted to read, is omitted from items;
   * compare the IDs you requested against the IDs returned across all pages to find
   * them.</p> <p>anomalyIds is mutually exclusive with the other filters (timeRange,
   * services, signalTypes, severity, sourceAccountId) — passing any of them
   * alongside anomalyIds returns a ValidationException. Use a follow-up
   * ListAnomalies call without anomalyIds for filtered queries.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAnomalyIds() const { return m_anomalyIds; }
  inline bool AnomalyIdsHasBeenSet() const { return m_anomalyIdsHasBeenSet; }
  template <typename AnomalyIdsT = Aws::Vector<Aws::String>>
  void SetAnomalyIds(AnomalyIdsT&& value) {
    m_anomalyIdsHasBeenSet = true;
    m_anomalyIds = std::forward<AnomalyIdsT>(value);
  }
  template <typename AnomalyIdsT = Aws::Vector<Aws::String>>
  ListAnomaliesRequest& WithAnomalyIds(AnomalyIdsT&& value) {
    SetAnomalyIds(std::forward<AnomalyIdsT>(value));
    return *this;
  }
  template <typename AnomalyIdsT = Aws::String>
  ListAnomaliesRequest& AddAnomalyIds(AnomalyIdsT&& value) {
    m_anomalyIdsHasBeenSet = true;
    m_anomalyIds.emplace_back(std::forward<AnomalyIdsT>(value));
    return *this;
  }
  ///@}
 private:
  IntelligenceTimeRange m_timeRange;

  Aws::Vector<Aws::String> m_services;

  Aws::Vector<AnomalySignalType> m_signalTypes;

  int m_maxResults{0};

  Aws::String m_nextToken;

  Severity m_severity{Severity::NOT_SET};

  Aws::Vector<Aws::String> m_sourceAccountId;

  Aws::Vector<Aws::String> m_anomalyIds;
  bool m_timeRangeHasBeenSet = false;
  bool m_servicesHasBeenSet = false;
  bool m_signalTypesHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_severityHasBeenSet = false;
  bool m_sourceAccountIdHasBeenSet = false;
  bool m_anomalyIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
