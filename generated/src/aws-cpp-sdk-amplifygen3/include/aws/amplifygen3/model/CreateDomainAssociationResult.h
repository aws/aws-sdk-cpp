/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DnsRecord.h>
#include <aws/amplifygen3/model/DomainAssociationStatus.h>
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
namespace AmplifyGen3 {
namespace Model {
class CreateDomainAssociationResult {
 public:
  AWS_AMPLIFYGEN3_API CreateDomainAssociationResult() = default;
  AWS_AMPLIFYGEN3_API CreateDomainAssociationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API CreateDomainAssociationResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the domain association.</p>
   */
  inline const Aws::String& GetDomainAssociationArn() const { return m_domainAssociationArn; }
  template <typename DomainAssociationArnT = Aws::String>
  void SetDomainAssociationArn(DomainAssociationArnT&& value) {
    m_domainAssociationArnHasBeenSet = true;
    m_domainAssociationArn = std::forward<DomainAssociationArnT>(value);
  }
  template <typename DomainAssociationArnT = Aws::String>
  CreateDomainAssociationResult& WithDomainAssociationArn(DomainAssociationArnT&& value) {
    SetDomainAssociationArn(std::forward<DomainAssociationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the domain association.</p>
   */
  inline DomainAssociationStatus GetDomainStatus() const { return m_domainStatus; }
  inline void SetDomainStatus(DomainAssociationStatus value) {
    m_domainStatusHasBeenSet = true;
    m_domainStatus = value;
  }
  inline CreateDomainAssociationResult& WithDomainStatus(DomainAssociationStatus value) {
    SetDomainStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The DNS records that must be configured for the domain.</p>
   */
  inline const Aws::Vector<DnsRecord>& GetDnsRecords() const { return m_dnsRecords; }
  template <typename DnsRecordsT = Aws::Vector<DnsRecord>>
  void SetDnsRecords(DnsRecordsT&& value) {
    m_dnsRecordsHasBeenSet = true;
    m_dnsRecords = std::forward<DnsRecordsT>(value);
  }
  template <typename DnsRecordsT = Aws::Vector<DnsRecord>>
  CreateDomainAssociationResult& WithDnsRecords(DnsRecordsT&& value) {
    SetDnsRecords(std::forward<DnsRecordsT>(value));
    return *this;
  }
  template <typename DnsRecordsT = DnsRecord>
  CreateDomainAssociationResult& AddDnsRecords(DnsRecordsT&& value) {
    m_dnsRecordsHasBeenSet = true;
    m_dnsRecords.emplace_back(std::forward<DnsRecordsT>(value));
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
  CreateDomainAssociationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_domainAssociationArn;

  DomainAssociationStatus m_domainStatus{DomainAssociationStatus::NOT_SET};

  Aws::Vector<DnsRecord> m_dnsRecords;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_domainAssociationArnHasBeenSet = false;
  bool m_domainStatusHasBeenSet = false;
  bool m_dnsRecordsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
