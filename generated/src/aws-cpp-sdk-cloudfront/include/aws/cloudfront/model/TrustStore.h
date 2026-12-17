/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudfront/CloudFront_EXPORTS.h>
#include <aws/cloudfront/model/TrustStoreStatus.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace CloudFront {
namespace Model {

/**
 * <p>A trust store.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudfront-2020-05-31/TrustStore">AWS
 * API Reference</a></p>
 */
class TrustStore {
 public:
  AWS_CLOUDFRONT_API TrustStore() = default;
  AWS_CLOUDFRONT_API TrustStore(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_CLOUDFRONT_API TrustStore& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_CLOUDFRONT_API void AddToNode(Aws::Utils::Xml::XmlNode& parentNode) const;

  ///@{
  /**
   * <p>The trust store's ID.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  TrustStore& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The trust store's Amazon Resource Name (ARN).</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  TrustStore& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The trust store's name.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  TrustStore& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The trust store's status.</p>
   */
  inline TrustStoreStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(TrustStoreStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline TrustStore& WithStatus(TrustStoreStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The trust store's number of CA certificates.</p>
   */
  inline int GetNumberOfCaCertificates() const { return m_numberOfCaCertificates; }
  inline bool NumberOfCaCertificatesHasBeenSet() const { return m_numberOfCaCertificatesHasBeenSet; }
  inline void SetNumberOfCaCertificates(int value) {
    m_numberOfCaCertificatesHasBeenSet = true;
    m_numberOfCaCertificates = value;
  }
  inline TrustStore& WithNumberOfCaCertificates(int value) {
    SetNumberOfCaCertificates(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The trust store's last modified time.</p>
   */
  inline const Aws::Utils::DateTime& GetLastModifiedTime() const { return m_lastModifiedTime; }
  inline bool LastModifiedTimeHasBeenSet() const { return m_lastModifiedTimeHasBeenSet; }
  template <typename LastModifiedTimeT = Aws::Utils::DateTime>
  void SetLastModifiedTime(LastModifiedTimeT&& value) {
    m_lastModifiedTimeHasBeenSet = true;
    m_lastModifiedTime = std::forward<LastModifiedTimeT>(value);
  }
  template <typename LastModifiedTimeT = Aws::Utils::DateTime>
  TrustStore& WithLastModifiedTime(LastModifiedTimeT&& value) {
    SetLastModifiedTime(std::forward<LastModifiedTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The trust store's reason.</p>
   */
  inline const Aws::String& GetReason() const { return m_reason; }
  inline bool ReasonHasBeenSet() const { return m_reasonHasBeenSet; }
  template <typename ReasonT = Aws::String>
  void SetReason(ReasonT&& value) {
    m_reasonHasBeenSet = true;
    m_reason = std::forward<ReasonT>(value);
  }
  template <typename ReasonT = Aws::String>
  TrustStore& WithReason(ReasonT&& value) {
    SetReason(std::forward<ReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A boolean. When true, performs real-time certificate revocation checks by
   * querying the OCSP endpoint specified within the client certificate.</p>
   */
  inline bool GetUseClientCertificateOCSPEndpoint() const { return m_useClientCertificateOCSPEndpoint; }
  inline bool UseClientCertificateOCSPEndpointHasBeenSet() const { return m_useClientCertificateOCSPEndpointHasBeenSet; }
  inline void SetUseClientCertificateOCSPEndpoint(bool value) {
    m_useClientCertificateOCSPEndpointHasBeenSet = true;
    m_useClientCertificateOCSPEndpoint = value;
  }
  inline TrustStore& WithUseClientCertificateOCSPEndpoint(bool value) {
    SetUseClientCertificateOCSPEndpoint(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_arn;

  Aws::String m_name;

  TrustStoreStatus m_status{TrustStoreStatus::NOT_SET};

  int m_numberOfCaCertificates{0};

  Aws::Utils::DateTime m_lastModifiedTime{};

  Aws::String m_reason;

  bool m_useClientCertificateOCSPEndpoint{false};
  bool m_idHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_numberOfCaCertificatesHasBeenSet = false;
  bool m_lastModifiedTimeHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
  bool m_useClientCertificateOCSPEndpointHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudFront
}  // namespace Aws
