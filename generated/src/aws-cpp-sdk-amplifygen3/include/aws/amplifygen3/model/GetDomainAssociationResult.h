/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/CertificateStatus.h>
#include <aws/amplifygen3/model/DnsManagementType.h>
#include <aws/amplifygen3/model/DnsRecord.h>
#include <aws/amplifygen3/model/DomainAssociationStatus.h>
#include <aws/amplifygen3/model/DomainStatusReasonCode.h>
#include <aws/amplifygen3/model/OwnershipVerificationStatus.h>
#include <aws/amplifygen3/model/Routing.h>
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
namespace AmplifyGen3 {
namespace Model {
class GetDomainAssociationResult {
 public:
  AWS_AMPLIFYGEN3_API GetDomainAssociationResult() = default;
  AWS_AMPLIFYGEN3_API GetDomainAssociationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetDomainAssociationResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  GetDomainAssociationResult& WithDomainAssociationArn(DomainAssociationArnT&& value) {
    SetDomainAssociationArn(std::forward<DomainAssociationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The fully qualified domain name.</p>
   */
  inline const Aws::String& GetDomainName() const { return m_domainName; }
  template <typename DomainNameT = Aws::String>
  void SetDomainName(DomainNameT&& value) {
    m_domainNameHasBeenSet = true;
    m_domainName = std::forward<DomainNameT>(value);
  }
  template <typename DomainNameT = Aws::String>
  GetDomainAssociationResult& WithDomainName(DomainNameT&& value) {
    SetDomainName(std::forward<DomainNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the app.</p>
   */
  inline const Aws::String& GetAppName() const { return m_appName; }
  template <typename AppNameT = Aws::String>
  void SetAppName(AppNameT&& value) {
    m_appNameHasBeenSet = true;
    m_appName = std::forward<AppNameT>(value);
  }
  template <typename AppNameT = Aws::String>
  GetDomainAssociationResult& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The routing configuration for the domain.</p>
   */
  inline const Routing& GetRouting() const { return m_routing; }
  template <typename RoutingT = Routing>
  void SetRouting(RoutingT&& value) {
    m_routingHasBeenSet = true;
    m_routing = std::forward<RoutingT>(value);
  }
  template <typename RoutingT = Routing>
  GetDomainAssociationResult& WithRouting(RoutingT&& value) {
    SetRouting(std::forward<RoutingT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How DNS records for the domain are managed.</p>
   */
  inline DnsManagementType GetDnsManagementType() const { return m_dnsManagementType; }
  inline void SetDnsManagementType(DnsManagementType value) {
    m_dnsManagementTypeHasBeenSet = true;
    m_dnsManagementType = value;
  }
  inline GetDomainAssociationResult& WithDnsManagementType(DnsManagementType value) {
    SetDnsManagementType(value);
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
  inline GetDomainAssociationResult& WithDomainStatus(DomainAssociationStatus value) {
    SetDomainStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A code that identifies the reason for the status.</p>
   */
  inline DomainStatusReasonCode GetStatusReasonCode() const { return m_statusReasonCode; }
  inline void SetStatusReasonCode(DomainStatusReasonCode value) {
    m_statusReasonCodeHasBeenSet = true;
    m_statusReasonCode = value;
  }
  inline GetDomainAssociationResult& WithStatusReasonCode(DomainStatusReasonCode value) {
    SetStatusReasonCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A message describing the status.</p>
   */
  inline const Aws::String& GetStatusMessage() const { return m_statusMessage; }
  template <typename StatusMessageT = Aws::String>
  void SetStatusMessage(StatusMessageT&& value) {
    m_statusMessageHasBeenSet = true;
    m_statusMessage = std::forward<StatusMessageT>(value);
  }
  template <typename StatusMessageT = Aws::String>
  GetDomainAssociationResult& WithStatusMessage(StatusMessageT&& value) {
    SetStatusMessage(std::forward<StatusMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of domain ownership verification.</p>
   */
  inline OwnershipVerificationStatus GetOwnershipVerificationStatus() const { return m_ownershipVerificationStatus; }
  inline void SetOwnershipVerificationStatus(OwnershipVerificationStatus value) {
    m_ownershipVerificationStatusHasBeenSet = true;
    m_ownershipVerificationStatus = value;
  }
  inline GetDomainAssociationResult& WithOwnershipVerificationStatus(OwnershipVerificationStatus value) {
    SetOwnershipVerificationStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the domain's TLS certificate.</p>
   */
  inline CertificateStatus GetCertificateStatus() const { return m_certificateStatus; }
  inline void SetCertificateStatus(CertificateStatus value) {
    m_certificateStatusHasBeenSet = true;
    m_certificateStatus = value;
  }
  inline GetDomainAssociationResult& WithCertificateStatus(CertificateStatus value) {
    SetCertificateStatus(value);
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
  GetDomainAssociationResult& WithDnsRecords(DnsRecordsT&& value) {
    SetDnsRecords(std::forward<DnsRecordsT>(value));
    return *this;
  }
  template <typename DnsRecordsT = DnsRecord>
  GetDomainAssociationResult& AddDnsRecords(DnsRecordsT&& value) {
    m_dnsRecordsHasBeenSet = true;
    m_dnsRecords.emplace_back(std::forward<DnsRecordsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the domain association was created. The value is in
   * ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetDomainAssociationResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the domain association was last updated. The value is in
   * ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetDomainAssociationResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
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
  GetDomainAssociationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_domainAssociationArn;

  Aws::String m_domainName;

  Aws::String m_appName;

  Routing m_routing;

  DnsManagementType m_dnsManagementType{DnsManagementType::NOT_SET};

  DomainAssociationStatus m_domainStatus{DomainAssociationStatus::NOT_SET};

  DomainStatusReasonCode m_statusReasonCode{DomainStatusReasonCode::NOT_SET};

  Aws::String m_statusMessage;

  OwnershipVerificationStatus m_ownershipVerificationStatus{OwnershipVerificationStatus::NOT_SET};

  CertificateStatus m_certificateStatus{CertificateStatus::NOT_SET};

  Aws::Vector<DnsRecord> m_dnsRecords;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_domainAssociationArnHasBeenSet = false;
  bool m_domainNameHasBeenSet = false;
  bool m_appNameHasBeenSet = false;
  bool m_routingHasBeenSet = false;
  bool m_dnsManagementTypeHasBeenSet = false;
  bool m_domainStatusHasBeenSet = false;
  bool m_statusReasonCodeHasBeenSet = false;
  bool m_statusMessageHasBeenSet = false;
  bool m_ownershipVerificationStatusHasBeenSet = false;
  bool m_certificateStatusHasBeenSet = false;
  bool m_dnsRecordsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
