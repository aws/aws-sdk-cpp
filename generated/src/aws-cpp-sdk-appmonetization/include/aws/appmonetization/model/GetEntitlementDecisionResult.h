/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/EntitlementDecision.h>
#include <aws/appmonetization/model/EntitlementMetricStatus.h>
#include <aws/appmonetization/model/EntitlementReason.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {
/**
 * <p>Output for GetEntitlementDecision.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetEntitlementDecisionResponse">AWS
 * API Reference</a></p>
 */
class GetEntitlementDecisionResult {
 public:
  AWS_APPMONETIZATION_API GetEntitlementDecisionResult() = default;
  AWS_APPMONETIZATION_API GetEntitlementDecisionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API GetEntitlementDecisionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The decision indicating whether the user may perform the action.</p>
   */
  inline EntitlementDecision GetDecision() const { return m_decision; }
  inline void SetDecision(EntitlementDecision value) {
    m_decisionHasBeenSet = true;
    m_decision = value;
  }
  inline GetEntitlementDecisionResult& WithDecision(EntitlementDecision value) {
    SetDecision(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason behind the decision.</p>
   */
  inline const EntitlementReason& GetReason() const { return m_reason; }
  template <typename ReasonT = EntitlementReason>
  void SetReason(ReasonT&& value) {
    m_reasonHasBeenSet = true;
    m_reason = std::forward<ReasonT>(value);
  }
  template <typename ReasonT = EntitlementReason>
  GetEntitlementDecisionResult& WithReason(ReasonT&& value) {
    SetReason(std::forward<ReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the plan the decision was evaluated against, when the user has a
   * subscription.</p>
   */
  inline const Aws::String& GetPlanId() const { return m_planId; }
  template <typename PlanIdT = Aws::String>
  void SetPlanId(PlanIdT&& value) {
    m_planIdHasBeenSet = true;
    m_planId = std::forward<PlanIdT>(value);
  }
  template <typename PlanIdT = Aws::String>
  GetEntitlementDecisionResult& WithPlanId(PlanIdT&& value) {
    SetPlanId(std::forward<PlanIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The per-metric quota status relevant to the decision.</p>
   */
  inline const Aws::Vector<EntitlementMetricStatus>& GetMetrics() const { return m_metrics; }
  template <typename MetricsT = Aws::Vector<EntitlementMetricStatus>>
  void SetMetrics(MetricsT&& value) {
    m_metricsHasBeenSet = true;
    m_metrics = std::forward<MetricsT>(value);
  }
  template <typename MetricsT = Aws::Vector<EntitlementMetricStatus>>
  GetEntitlementDecisionResult& WithMetrics(MetricsT&& value) {
    SetMetrics(std::forward<MetricsT>(value));
    return *this;
  }
  template <typename MetricsT = EntitlementMetricStatus>
  GetEntitlementDecisionResult& AddMetrics(MetricsT&& value) {
    m_metricsHasBeenSet = true;
    m_metrics.emplace_back(std::forward<MetricsT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetEntitlementDecisionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  EntitlementDecision m_decision{EntitlementDecision::NOT_SET};

  EntitlementReason m_reason;

  Aws::String m_planId;

  Aws::Vector<EntitlementMetricStatus> m_metrics;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_decisionHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
  bool m_planIdHasBeenSet = false;
  bool m_metricsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
