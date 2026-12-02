/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/PrivateCaCertificateAuthorityType.h>
#include <aws/acm/model/PrivateCaCertificateAuthorityUsageMode.h>
#include <aws/acm/model/PrivateCaKeyStorageSecurityStandard.h>
#include <aws/acm/model/PrivateCaMetadataCertificateAuthorityStatus.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>What AWS Private Certificate Authority (AWS Private CA)
 * DescribeCertificateAuthority reported for a certificate authority when the
 * inventory read it. Members keep the names AWS Private CA uses in
 * CertificateAuthority. A member is absent when AWS Private CA did not report it
 * in that read.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/PrivateCaMetadataCertificateAuthority">AWS
 * API Reference</a></p>
 */
class PrivateCaMetadataCertificateAuthority {
 public:
  AWS_ACM_API PrivateCaMetadataCertificateAuthority() = default;
  AWS_ACM_API PrivateCaMetadataCertificateAuthority(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API PrivateCaMetadataCertificateAuthority& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>When the inventory last read this from AWS Private CA, in UTC. This is the
   * inventory's time, not a time AWS Private CA reports.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  PrivateCaMetadataCertificateAuthority& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>AWS Private CA Status: where the certificate authority is in its lifecycle.
   * Some values might never appear here, because the inventory records only the
   * certificate authorities it tracks.</p>
   */
  inline PrivateCaMetadataCertificateAuthorityStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(PrivateCaMetadataCertificateAuthorityStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline PrivateCaMetadataCertificateAuthority& WithStatus(PrivateCaMetadataCertificateAuthorityStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>AWS Private CA Type: root or subordinate.</p>
   */
  inline PrivateCaCertificateAuthorityType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(PrivateCaCertificateAuthorityType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline PrivateCaMetadataCertificateAuthority& WithType(PrivateCaCertificateAuthorityType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>AWS Private CA UsageMode: what certificates the certificate authority
   * issues.</p>
   */
  inline PrivateCaCertificateAuthorityUsageMode GetUsageMode() const { return m_usageMode; }
  inline bool UsageModeHasBeenSet() const { return m_usageModeHasBeenSet; }
  inline void SetUsageMode(PrivateCaCertificateAuthorityUsageMode value) {
    m_usageModeHasBeenSet = true;
    m_usageMode = value;
  }
  inline PrivateCaMetadataCertificateAuthority& WithUsageMode(PrivateCaCertificateAuthorityUsageMode value) {
    SetUsageMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>AWS Private CA KeyStorageSecurityStandard: how the certificate authority's
   * private key is stored.</p>
   */
  inline PrivateCaKeyStorageSecurityStandard GetKeyStorageSecurityStandard() const { return m_keyStorageSecurityStandard; }
  inline bool KeyStorageSecurityStandardHasBeenSet() const { return m_keyStorageSecurityStandardHasBeenSet; }
  inline void SetKeyStorageSecurityStandard(PrivateCaKeyStorageSecurityStandard value) {
    m_keyStorageSecurityStandardHasBeenSet = true;
    m_keyStorageSecurityStandard = value;
  }
  inline PrivateCaMetadataCertificateAuthority& WithKeyStorageSecurityStandard(PrivateCaKeyStorageSecurityStandard value) {
    SetKeyStorageSecurityStandard(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>AWS Private CA Serial: the serial number of the certificate authority's
   * certificate, as AWS Private CA reports it.</p>
   */
  inline const Aws::String& GetSerial() const { return m_serial; }
  inline bool SerialHasBeenSet() const { return m_serialHasBeenSet; }
  template <typename SerialT = Aws::String>
  void SetSerial(SerialT&& value) {
    m_serialHasBeenSet = true;
    m_serial = std::forward<SerialT>(value);
  }
  template <typename SerialT = Aws::String>
  PrivateCaMetadataCertificateAuthority& WithSerial(SerialT&& value) {
    SetSerial(std::forward<SerialT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>AWS Private CA NotBefore: the start of the validity period of the certificate
   * authority's certificate.</p>
   */
  inline const Aws::Utils::DateTime& GetNotBefore() const { return m_notBefore; }
  inline bool NotBeforeHasBeenSet() const { return m_notBeforeHasBeenSet; }
  template <typename NotBeforeT = Aws::Utils::DateTime>
  void SetNotBefore(NotBeforeT&& value) {
    m_notBeforeHasBeenSet = true;
    m_notBefore = std::forward<NotBeforeT>(value);
  }
  template <typename NotBeforeT = Aws::Utils::DateTime>
  PrivateCaMetadataCertificateAuthority& WithNotBefore(NotBeforeT&& value) {
    SetNotBefore(std::forward<NotBeforeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>AWS Private CA NotAfter: the end of the validity period of the certificate
   * authority's certificate.</p>
   */
  inline const Aws::Utils::DateTime& GetNotAfter() const { return m_notAfter; }
  inline bool NotAfterHasBeenSet() const { return m_notAfterHasBeenSet; }
  template <typename NotAfterT = Aws::Utils::DateTime>
  void SetNotAfter(NotAfterT&& value) {
    m_notAfterHasBeenSet = true;
    m_notAfter = std::forward<NotAfterT>(value);
  }
  template <typename NotAfterT = Aws::Utils::DateTime>
  PrivateCaMetadataCertificateAuthority& WithNotAfter(NotAfterT&& value) {
    SetNotAfter(std::forward<NotAfterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>AWS Private CA CreatedAt: when the certificate authority was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  PrivateCaMetadataCertificateAuthority& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>AWS Private CA LastStateChangeAt: when the certificate authority's Status
   * last changed.</p>
   */
  inline const Aws::Utils::DateTime& GetLastStateChangeAt() const { return m_lastStateChangeAt; }
  inline bool LastStateChangeAtHasBeenSet() const { return m_lastStateChangeAtHasBeenSet; }
  template <typename LastStateChangeAtT = Aws::Utils::DateTime>
  void SetLastStateChangeAt(LastStateChangeAtT&& value) {
    m_lastStateChangeAtHasBeenSet = true;
    m_lastStateChangeAt = std::forward<LastStateChangeAtT>(value);
  }
  template <typename LastStateChangeAtT = Aws::Utils::DateTime>
  PrivateCaMetadataCertificateAuthority& WithLastStateChangeAt(LastStateChangeAtT&& value) {
    SetLastStateChangeAt(std::forward<LastStateChangeAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>AWS Private CA RestorableUntil: until when a deleted certificate authority
   * can be restored. Present only when Status is DELETED.</p>
   */
  inline const Aws::Utils::DateTime& GetRestorableUntil() const { return m_restorableUntil; }
  inline bool RestorableUntilHasBeenSet() const { return m_restorableUntilHasBeenSet; }
  template <typename RestorableUntilT = Aws::Utils::DateTime>
  void SetRestorableUntil(RestorableUntilT&& value) {
    m_restorableUntilHasBeenSet = true;
    m_restorableUntil = std::forward<RestorableUntilT>(value);
  }
  template <typename RestorableUntilT = Aws::Utils::DateTime>
  PrivateCaMetadataCertificateAuthority& WithRestorableUntil(RestorableUntilT&& value) {
    SetRestorableUntil(std::forward<RestorableUntilT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_updatedAt{};

  PrivateCaMetadataCertificateAuthorityStatus m_status{PrivateCaMetadataCertificateAuthorityStatus::NOT_SET};

  PrivateCaCertificateAuthorityType m_type{PrivateCaCertificateAuthorityType::NOT_SET};

  PrivateCaCertificateAuthorityUsageMode m_usageMode{PrivateCaCertificateAuthorityUsageMode::NOT_SET};

  PrivateCaKeyStorageSecurityStandard m_keyStorageSecurityStandard{PrivateCaKeyStorageSecurityStandard::NOT_SET};

  Aws::String m_serial;

  Aws::Utils::DateTime m_notBefore{};

  Aws::Utils::DateTime m_notAfter{};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_lastStateChangeAt{};

  Aws::Utils::DateTime m_restorableUntil{};
  bool m_updatedAtHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_usageModeHasBeenSet = false;
  bool m_keyStorageSecurityStandardHasBeenSet = false;
  bool m_serialHasBeenSet = false;
  bool m_notBeforeHasBeenSet = false;
  bool m_notAfterHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_lastStateChangeAtHasBeenSet = false;
  bool m_restorableUntilHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
