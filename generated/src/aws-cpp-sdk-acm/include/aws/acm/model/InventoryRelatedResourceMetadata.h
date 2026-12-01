/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AcmMetadataCertificate.h>
#include <aws/acm/model/PrivateCaMetadataCertificateAuthority.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>Metadata for a related resource. Exactly one member is set. The service sets
 * the member that matches the resource's ResourceType:</p> <ul> <li>AcmCertificate
 * for ACM_CERTIFICATE.</li> <li>PcaCertificateAuthority for
 * PCA_CERTIFICATE_AUTHORITY.</li> </ul> <p>Members can be added; clients must
 * accept members they do not know.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryRelatedResourceMetadata">AWS
 * API Reference</a></p>
 */
class InventoryRelatedResourceMetadata {
 public:
  AWS_ACM_API InventoryRelatedResourceMetadata() = default;
  AWS_ACM_API InventoryRelatedResourceMetadata(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryRelatedResourceMetadata& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Metadata of an ACM_CERTIFICATE, from ACM DescribeCertificate.</p>
   */
  inline const AcmMetadataCertificate& GetAcmCertificate() const { return m_acmCertificate; }
  inline bool AcmCertificateHasBeenSet() const { return m_acmCertificateHasBeenSet; }
  template <typename AcmCertificateT = AcmMetadataCertificate>
  void SetAcmCertificate(AcmCertificateT&& value) {
    m_acmCertificateHasBeenSet = true;
    m_acmCertificate = std::forward<AcmCertificateT>(value);
  }
  template <typename AcmCertificateT = AcmMetadataCertificate>
  InventoryRelatedResourceMetadata& WithAcmCertificate(AcmCertificateT&& value) {
    SetAcmCertificate(std::forward<AcmCertificateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Metadata of a PCA_CERTIFICATE_AUTHORITY, from AWS Private Certificate
   * Authority (AWS Private CA) DescribeCertificateAuthority.</p>
   */
  inline const PrivateCaMetadataCertificateAuthority& GetPcaCertificateAuthority() const { return m_pcaCertificateAuthority; }
  inline bool PcaCertificateAuthorityHasBeenSet() const { return m_pcaCertificateAuthorityHasBeenSet; }
  template <typename PcaCertificateAuthorityT = PrivateCaMetadataCertificateAuthority>
  void SetPcaCertificateAuthority(PcaCertificateAuthorityT&& value) {
    m_pcaCertificateAuthorityHasBeenSet = true;
    m_pcaCertificateAuthority = std::forward<PcaCertificateAuthorityT>(value);
  }
  template <typename PcaCertificateAuthorityT = PrivateCaMetadataCertificateAuthority>
  InventoryRelatedResourceMetadata& WithPcaCertificateAuthority(PcaCertificateAuthorityT&& value) {
    SetPcaCertificateAuthority(std::forward<PcaCertificateAuthorityT>(value));
    return *this;
  }
  ///@}
 private:
  AcmMetadataCertificate m_acmCertificate;

  PrivateCaMetadataCertificateAuthority m_pcaCertificateAuthority;
  bool m_acmCertificateHasBeenSet = false;
  bool m_pcaCertificateAuthorityHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
