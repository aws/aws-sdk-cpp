/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACMRequest.h>
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/PrivateCaRevocationReason.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace ACM {
namespace Model {

/**
 */
class RevokeMemberIssuedCertificateRequest : public ACMRequest {
 public:
  AWS_ACM_API RevokeMemberIssuedCertificateRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "RevokeMemberIssuedCertificate"; }

  AWS_ACM_API Aws::String SerializePayload() const override;

  AWS_ACM_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  /**
   * Helper function to collect parameters (configurable and static hardcoded) required for endpoint computation.
   */
  AWS_ACM_API EndpointParameters GetEndpointContextParams() const override;

  ///@{
  /**
   * <p>The ARN of the certificate authority that issued the certificate.</p>
   */
  inline const Aws::String& GetCertificateAuthorityArn() const { return m_certificateAuthorityArn; }
  inline bool CertificateAuthorityArnHasBeenSet() const { return m_certificateAuthorityArnHasBeenSet; }
  template <typename CertificateAuthorityArnT = Aws::String>
  void SetCertificateAuthorityArn(CertificateAuthorityArnT&& value) {
    m_certificateAuthorityArnHasBeenSet = true;
    m_certificateAuthorityArn = std::forward<CertificateAuthorityArnT>(value);
  }
  template <typename CertificateAuthorityArnT = Aws::String>
  RevokeMemberIssuedCertificateRequest& WithCertificateAuthorityArn(CertificateAuthorityArnT&& value) {
    SetCertificateAuthorityArn(std::forward<CertificateAuthorityArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The serial number of the certificate to revoke.</p>
   */
  inline const Aws::String& GetCertificateSerial() const { return m_certificateSerial; }
  inline bool CertificateSerialHasBeenSet() const { return m_certificateSerialHasBeenSet; }
  template <typename CertificateSerialT = Aws::String>
  void SetCertificateSerial(CertificateSerialT&& value) {
    m_certificateSerialHasBeenSet = true;
    m_certificateSerial = std::forward<CertificateSerialT>(value);
  }
  template <typename CertificateSerialT = Aws::String>
  RevokeMemberIssuedCertificateRequest& WithCertificateSerial(CertificateSerialT&& value) {
    SetCertificateSerial(std::forward<CertificateSerialT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why the certificate is revoked.</p>
   */
  inline PrivateCaRevocationReason GetRevocationReason() const { return m_revocationReason; }
  inline bool RevocationReasonHasBeenSet() const { return m_revocationReasonHasBeenSet; }
  inline void SetRevocationReason(PrivateCaRevocationReason value) {
    m_revocationReasonHasBeenSet = true;
    m_revocationReason = value;
  }
  inline RevokeMemberIssuedCertificateRequest& WithRevocationReason(PrivateCaRevocationReason value) {
    SetRevocationReason(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_certificateAuthorityArn;

  Aws::String m_certificateSerial;

  PrivateCaRevocationReason m_revocationReason{PrivateCaRevocationReason::NOT_SET};
  bool m_certificateAuthorityArnHasBeenSet = false;
  bool m_certificateSerialHasBeenSet = false;
  bool m_revocationReasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
