/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sts/STSRequest.h>
#include <aws/sts/STS_EXPORTS.h>

#include <utility>

namespace Aws {
namespace STS {
namespace Model {

/**
 */
class GetCertificateRequest : public STSRequest {
 public:
  AWS_STS_API GetCertificateRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetCertificate"; }

  AWS_STS_API Aws::String SerializePayload() const override;

 protected:
  AWS_STS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>A PEM-encoded PKCS #10 certificate signing request (CSR) that contains the
   * public key for the certificate. The CSR must be signed with the matching private
   * key.</p> <p>Amazon Web Services STS uses only the public key from the CSR.
   * Amazon Web Services STS ignores the subject, subject alternative names (SANs),
   * and requested extensions in the CSR. The signing algorithm of the certificate is
   * set by the signer of the workload identity provider, not by the CSR.</p> <p>The
   * CSR can be up to 32,768 characters long. If the CSR is blank, can't be parsed,
   * has a signature that doesn't verify, or uses a key type or key size that the
   * signer doesn't support, the request fails with
   * <code>MalformedCertificateSigningRequestException</code>.</p>
   */
  inline const Aws::String& GetCertificateSigningRequest() const { return m_certificateSigningRequest; }
  inline bool CertificateSigningRequestHasBeenSet() const { return m_certificateSigningRequestHasBeenSet; }
  template <typename CertificateSigningRequestT = Aws::String>
  void SetCertificateSigningRequest(CertificateSigningRequestT&& value) {
    m_certificateSigningRequestHasBeenSet = true;
    m_certificateSigningRequest = std::forward<CertificateSigningRequestT>(value);
  }
  template <typename CertificateSigningRequestT = Aws::String>
  GetCertificateRequest& WithCertificateSigningRequest(CertificateSigningRequestT&& value) {
    SetCertificateSigningRequest(std::forward<CertificateSigningRequestT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time, in seconds, that the certificate is valid. The value can range from
   * 3,600 seconds (1 hour) to 43,200 seconds (12 hours). If you don't specify a
   * value, the certificate is valid for 43,200 seconds (12 hours).</p> <p>The
   * expiration of the calling session doesn't limit this value. The certificate can
   * remain valid after the session that requested it expires. This differs from
   * <code>GetWebIdentityToken</code>, which rejects a token duration that ends after
   * the calling session expires.</p>
   */
  inline int GetMaxDurationSeconds() const { return m_maxDurationSeconds; }
  inline bool MaxDurationSecondsHasBeenSet() const { return m_maxDurationSecondsHasBeenSet; }
  inline void SetMaxDurationSeconds(int value) {
    m_maxDurationSecondsHasBeenSet = true;
    m_maxDurationSeconds = value;
  }
  inline GetCertificateRequest& WithMaxDurationSeconds(int value) {
    SetMaxDurationSeconds(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_certificateSigningRequest;

  int m_maxDurationSeconds{0};
  bool m_certificateSigningRequestHasBeenSet = false;
  bool m_maxDurationSecondsHasBeenSet = false;
};

}  // namespace Model
}  // namespace STS
}  // namespace Aws
