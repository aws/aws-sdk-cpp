/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryAggregateResult.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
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
namespace ACM {
namespace Model {
class GetInventoryInsightsResult {
 public:
  AWS_ACM_API GetInventoryInsightsResult() = default;
  AWS_ACM_API GetInventoryInsightsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ACM_API GetInventoryInsightsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The number of certificates in the organization's inventory.</p>
   */
  inline long long GetCertificateCount() const { return m_certificateCount; }
  inline void SetCertificateCount(long long value) {
    m_certificateCountHasBeenSet = true;
    m_certificateCount = value;
  }
  inline GetInventoryInsightsResult& WithCertificateCount(long long value) {
    SetCertificateCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When CertificateCount was last recomputed, in UTC. Absent when the
   * organization's counts have not been computed yet.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetInventoryInsightsResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>One result for each requested aggregate, in request order.</p>
   */
  inline const Aws::Vector<InventoryAggregateResult>& GetAggregates() const { return m_aggregates; }
  template <typename AggregatesT = Aws::Vector<InventoryAggregateResult>>
  void SetAggregates(AggregatesT&& value) {
    m_aggregatesHasBeenSet = true;
    m_aggregates = std::forward<AggregatesT>(value);
  }
  template <typename AggregatesT = Aws::Vector<InventoryAggregateResult>>
  GetInventoryInsightsResult& WithAggregates(AggregatesT&& value) {
    SetAggregates(std::forward<AggregatesT>(value));
    return *this;
  }
  template <typename AggregatesT = InventoryAggregateResult>
  GetInventoryInsightsResult& AddAggregates(AggregatesT&& value) {
    m_aggregatesHasBeenSet = true;
    m_aggregates.emplace_back(std::forward<AggregatesT>(value));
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
  GetInventoryInsightsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  long long m_certificateCount{0};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Vector<InventoryAggregateResult> m_aggregates;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_certificateCountHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_aggregatesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
