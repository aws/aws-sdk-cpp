/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/TargetDomainStatus.h>
#include <aws/continuum/model/TargetDomainVerificationDetails.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {
/**
 * <p>Output for the CreateTargetDomain operation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreateTargetDomainOutput">AWS
 * API Reference</a></p>
 */
class CreateTargetDomainResult {
 public:
  AWS_CONTINUUM_API CreateTargetDomainResult() = default;
  AWS_CONTINUUM_API CreateTargetDomainResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CONTINUUM_API CreateTargetDomainResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Unique identifier of the created target domain.</p>
   */
  inline const Aws::String& GetTargetDomainId() const { return m_targetDomainId; }
  template <typename TargetDomainIdT = Aws::String>
  void SetTargetDomainId(TargetDomainIdT&& value) {
    m_targetDomainIdHasBeenSet = true;
    m_targetDomainId = std::forward<TargetDomainIdT>(value);
  }
  template <typename TargetDomainIdT = Aws::String>
  CreateTargetDomainResult& WithTargetDomainId(TargetDomainIdT&& value) {
    SetTargetDomainId(std::forward<TargetDomainIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Name of the created target domain.</p>
   */
  inline const Aws::String& GetDomainName() const { return m_domainName; }
  template <typename DomainNameT = Aws::String>
  void SetDomainName(DomainNameT&& value) {
    m_domainNameHasBeenSet = true;
    m_domainName = std::forward<DomainNameT>(value);
  }
  template <typename DomainNameT = Aws::String>
  CreateTargetDomainResult& WithDomainName(DomainNameT&& value) {
    SetDomainName(std::forward<DomainNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Current verification status of the registered target domain.</p>
   */
  inline TargetDomainStatus GetVerificationStatus() const { return m_verificationStatus; }
  inline void SetVerificationStatus(TargetDomainStatus value) {
    m_verificationStatusHasBeenSet = true;
    m_verificationStatus = value;
  }
  inline CreateTargetDomainResult& WithVerificationStatus(TargetDomainStatus value) {
    SetVerificationStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Reason for the current target domain verification status.</p>
   */
  inline const Aws::String& GetVerificationStatusReason() const { return m_verificationStatusReason; }
  template <typename VerificationStatusReasonT = Aws::String>
  void SetVerificationStatusReason(VerificationStatusReasonT&& value) {
    m_verificationStatusReasonHasBeenSet = true;
    m_verificationStatusReason = std::forward<VerificationStatusReasonT>(value);
  }
  template <typename VerificationStatusReasonT = Aws::String>
  CreateTargetDomainResult& WithVerificationStatusReason(VerificationStatusReasonT&& value) {
    SetVerificationStatusReason(std::forward<VerificationStatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Verification details to verify registered target domain.</p>
   */
  inline const TargetDomainVerificationDetails& GetVerificationDetails() const { return m_verificationDetails; }
  template <typename VerificationDetailsT = TargetDomainVerificationDetails>
  void SetVerificationDetails(VerificationDetailsT&& value) {
    m_verificationDetailsHasBeenSet = true;
    m_verificationDetails = std::forward<VerificationDetailsT>(value);
  }
  template <typename VerificationDetailsT = TargetDomainVerificationDetails>
  CreateTargetDomainResult& WithVerificationDetails(VerificationDetailsT&& value) {
    SetVerificationDetails(std::forward<VerificationDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Timestamp when the target domain was registered.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  CreateTargetDomainResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Timestamp when the target domain was last successfully verified.</p>
   */
  inline const Aws::Utils::DateTime& GetVerifiedAt() const { return m_verifiedAt; }
  template <typename VerifiedAtT = Aws::Utils::DateTime>
  void SetVerifiedAt(VerifiedAtT&& value) {
    m_verifiedAtHasBeenSet = true;
    m_verifiedAt = std::forward<VerifiedAtT>(value);
  }
  template <typename VerifiedAtT = Aws::Utils::DateTime>
  CreateTargetDomainResult& WithVerifiedAt(VerifiedAtT&& value) {
    SetVerifiedAt(std::forward<VerifiedAtT>(value));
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
  CreateTargetDomainResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_targetDomainId;

  Aws::String m_domainName;

  TargetDomainStatus m_verificationStatus{TargetDomainStatus::NOT_SET};

  Aws::String m_verificationStatusReason;

  TargetDomainVerificationDetails m_verificationDetails;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_verifiedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_targetDomainIdHasBeenSet = false;
  bool m_domainNameHasBeenSet = false;
  bool m_verificationStatusHasBeenSet = false;
  bool m_verificationStatusReasonHasBeenSet = false;
  bool m_verificationDetailsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_verifiedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
