/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACMRequest.h>
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace ACM {
namespace Model {

/**
 */
class DeleteMemberCertificateAuthorityRequest : public ACMRequest {
 public:
  AWS_ACM_API DeleteMemberCertificateAuthorityRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteMemberCertificateAuthority"; }

  AWS_ACM_API Aws::String SerializePayload() const override;

  AWS_ACM_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  /**
   * Helper function to collect parameters (configurable and static hardcoded) required for endpoint computation.
   */
  AWS_ACM_API EndpointParameters GetEndpointContextParams() const override;

  ///@{
  /**
   * <p>The ARN of the certificate authority to delete.</p>
   */
  inline const Aws::String& GetCertificateAuthorityArn() const { return m_certificateAuthorityArn; }
  inline bool CertificateAuthorityArnHasBeenSet() const { return m_certificateAuthorityArnHasBeenSet; }
  template <typename CertificateAuthorityArnT = Aws::String>
  void SetCertificateAuthorityArn(CertificateAuthorityArnT&& value) {
    m_certificateAuthorityArnHasBeenSet = true;
    m_certificateAuthorityArn = std::forward<CertificateAuthorityArnT>(value);
  }
  template <typename CertificateAuthorityArnT = Aws::String>
  DeleteMemberCertificateAuthorityRequest& WithCertificateAuthorityArn(CertificateAuthorityArnT&& value) {
    SetCertificateAuthorityArn(std::forward<CertificateAuthorityArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How many days the deleted certificate authority can be restored, 7 to 30. If
   * you omit it, AWS Private Certificate Authority (AWS Private CA) applies its
   * default; see DeleteCertificateAuthority in the AWS Private CA API Reference.</p>
   */
  inline int GetPermanentDeletionTimeInDays() const { return m_permanentDeletionTimeInDays; }
  inline bool PermanentDeletionTimeInDaysHasBeenSet() const { return m_permanentDeletionTimeInDaysHasBeenSet; }
  inline void SetPermanentDeletionTimeInDays(int value) {
    m_permanentDeletionTimeInDaysHasBeenSet = true;
    m_permanentDeletionTimeInDays = value;
  }
  inline DeleteMemberCertificateAuthorityRequest& WithPermanentDeletionTimeInDays(int value) {
    SetPermanentDeletionTimeInDays(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_certificateAuthorityArn;

  int m_permanentDeletionTimeInDays{0};
  bool m_certificateAuthorityArnHasBeenSet = false;
  bool m_permanentDeletionTimeInDaysHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
