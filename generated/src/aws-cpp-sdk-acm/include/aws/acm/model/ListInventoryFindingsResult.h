/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/CertificateHealthSeverity.h>
#include <aws/acm/model/InventoryFinding.h>
#include <aws/acm/model/TotalCountRelation.h>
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
namespace ACM {
namespace Model {
class ListInventoryFindingsResult {
 public:
  AWS_ACM_API ListInventoryFindingsResult() = default;
  AWS_ACM_API ListInventoryFindingsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ACM_API ListInventoryFindingsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The findings on this page. They are sorted by severity, highest first, then
   * by RuleId in alphabetical order, then in an order unique to each finding. A
   * later page can start with findings that changed since the first page was
   * returned. A changed finding that sorts before the position the NextToken records
   * is returned again once, with its new values.</p>
   */
  inline const Aws::Vector<InventoryFinding>& GetFindings() const { return m_findings; }
  template <typename FindingsT = Aws::Vector<InventoryFinding>>
  void SetFindings(FindingsT&& value) {
    m_findingsHasBeenSet = true;
    m_findings = std::forward<FindingsT>(value);
  }
  template <typename FindingsT = Aws::Vector<InventoryFinding>>
  ListInventoryFindingsResult& WithFindings(FindingsT&& value) {
    SetFindings(std::forward<FindingsT>(value));
    return *this;
  }
  template <typename FindingsT = InventoryFinding>
  ListInventoryFindingsResult& AddFindings(FindingsT&& value) {
    m_findingsHasBeenSet = true;
    m_findings.emplace_back(std::forward<FindingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The certificate's health, as SearchInventory reports it. It is the highest
   * severity among the certificate's open findings, HEALTHY, or NOT_APPLICABLE. It
   * is NOT_EVALUATED when the certificate's findings have not been evaluated
   * yet.</p>
   */
  inline CertificateHealthSeverity GetHighestFindingSeverity() const { return m_highestFindingSeverity; }
  inline void SetHighestFindingSeverity(CertificateHealthSeverity value) {
    m_highestFindingSeverityHasBeenSet = true;
    m_highestFindingSeverity = value;
  }
  inline ListInventoryFindingsResult& WithHighestFindingSeverity(CertificateHealthSeverity value) {
    SetHighestFindingSeverity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Pass this value as NextToken to read the next page. Absent on the last page.
   * The token is opaque; do not parse or build one. A later page also returns any
   * finding that changed after the first page was returned.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListInventoryFindingsResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How many findings match in total, not only on this page. Counted when each
   * page is read, so it can change between pages if the inventory changes.</p>
   */
  inline long long GetTotalCount() const { return m_totalCount; }
  inline void SetTotalCount(long long value) {
    m_totalCountHasBeenSet = true;
    m_totalCount = value;
  }
  inline ListInventoryFindingsResult& WithTotalCount(long long value) {
    SetTotalCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether TotalCount is exact or a lower bound.</p>
   */
  inline TotalCountRelation GetTotalCountRelation() const { return m_totalCountRelation; }
  inline void SetTotalCountRelation(TotalCountRelation value) {
    m_totalCountRelationHasBeenSet = true;
    m_totalCountRelation = value;
  }
  inline ListInventoryFindingsResult& WithTotalCountRelation(TotalCountRelation value) {
    SetTotalCountRelation(value);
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
  ListInventoryFindingsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<InventoryFinding> m_findings;

  CertificateHealthSeverity m_highestFindingSeverity{CertificateHealthSeverity::NOT_SET};

  Aws::String m_nextToken;

  long long m_totalCount{0};

  TotalCountRelation m_totalCountRelation{TotalCountRelation::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_findingsHasBeenSet = false;
  bool m_highestFindingSeverityHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_totalCountHasBeenSet = false;
  bool m_totalCountRelationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
