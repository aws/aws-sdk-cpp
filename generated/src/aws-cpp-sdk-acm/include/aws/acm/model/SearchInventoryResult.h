/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryCertificate.h>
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
class SearchInventoryResult {
 public:
  AWS_ACM_API SearchInventoryResult() = default;
  AWS_ACM_API SearchInventoryResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ACM_API SearchInventoryResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The certificates on this page, in the requested order.</p>
   */
  inline const Aws::Vector<InventoryCertificate>& GetCertificates() const { return m_certificates; }
  template <typename CertificatesT = Aws::Vector<InventoryCertificate>>
  void SetCertificates(CertificatesT&& value) {
    m_certificatesHasBeenSet = true;
    m_certificates = std::forward<CertificatesT>(value);
  }
  template <typename CertificatesT = Aws::Vector<InventoryCertificate>>
  SearchInventoryResult& WithCertificates(CertificatesT&& value) {
    SetCertificates(std::forward<CertificatesT>(value));
    return *this;
  }
  template <typename CertificatesT = InventoryCertificate>
  SearchInventoryResult& AddCertificates(CertificatesT&& value) {
    m_certificatesHasBeenSet = true;
    m_certificates.emplace_back(std::forward<CertificatesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Pass this value as NextToken to read the next page. Absent on the last
   * page.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  SearchInventoryResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How many certificates match the filter in total, not only on this page.
   * Counted when each page is read, so it can change between pages if the inventory
   * changes.</p>
   */
  inline long long GetTotalCount() const { return m_totalCount; }
  inline void SetTotalCount(long long value) {
    m_totalCountHasBeenSet = true;
    m_totalCount = value;
  }
  inline SearchInventoryResult& WithTotalCount(long long value) {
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
  inline SearchInventoryResult& WithTotalCountRelation(TotalCountRelation value) {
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
  SearchInventoryResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<InventoryCertificate> m_certificates;

  Aws::String m_nextToken;

  long long m_totalCount{0};

  TotalCountRelation m_totalCountRelation{TotalCountRelation::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_certificatesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_totalCountHasBeenSet = false;
  bool m_totalCountRelationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
