/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryKeyAlgorithm.h>
#include <aws/acm/model/IssuanceType.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>Details of an X.509 certificate.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryX509Details">AWS
 * API Reference</a></p>
 */
class InventoryX509Details {
 public:
  AWS_ACM_API InventoryX509Details() = default;
  AWS_ACM_API InventoryX509Details(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryX509Details& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The issuer distinguished name, exactly as in the certificate.</p>
   */
  inline const Aws::String& GetIssuer() const { return m_issuer; }
  inline bool IssuerHasBeenSet() const { return m_issuerHasBeenSet; }
  template <typename IssuerT = Aws::String>
  void SetIssuer(IssuerT&& value) {
    m_issuerHasBeenSet = true;
    m_issuer = std::forward<IssuerT>(value);
  }
  template <typename IssuerT = Aws::String>
  InventoryX509Details& WithIssuer(IssuerT&& value) {
    SetIssuer(std::forward<IssuerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The serial number. Its format is not guaranteed: compare it, but do not parse
   * it. Its format can differ from the format ACM or AWS Private CA reports for the
   * same certificate.</p>
   */
  inline const Aws::String& GetSerialNumber() const { return m_serialNumber; }
  inline bool SerialNumberHasBeenSet() const { return m_serialNumberHasBeenSet; }
  template <typename SerialNumberT = Aws::String>
  void SetSerialNumber(SerialNumberT&& value) {
    m_serialNumberHasBeenSet = true;
    m_serialNumber = std::forward<SerialNumberT>(value);
  }
  template <typename SerialNumberT = Aws::String>
  InventoryX509Details& WithSerialNumber(SerialNumberT&& value) {
    SetSerialNumber(std::forward<SerialNumberT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The start of the validity period.</p>
   */
  inline const Aws::Utils::DateTime& GetNotBefore() const { return m_notBefore; }
  inline bool NotBeforeHasBeenSet() const { return m_notBeforeHasBeenSet; }
  template <typename NotBeforeT = Aws::Utils::DateTime>
  void SetNotBefore(NotBeforeT&& value) {
    m_notBeforeHasBeenSet = true;
    m_notBefore = std::forward<NotBeforeT>(value);
  }
  template <typename NotBeforeT = Aws::Utils::DateTime>
  InventoryX509Details& WithNotBefore(NotBeforeT&& value) {
    SetNotBefore(std::forward<NotBeforeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The end of the validity period.</p>
   */
  inline const Aws::Utils::DateTime& GetNotAfter() const { return m_notAfter; }
  inline bool NotAfterHasBeenSet() const { return m_notAfterHasBeenSet; }
  template <typename NotAfterT = Aws::Utils::DateTime>
  void SetNotAfter(NotAfterT&& value) {
    m_notAfterHasBeenSet = true;
    m_notAfter = std::forward<NotAfterT>(value);
  }
  template <typename NotAfterT = Aws::Utils::DateTime>
  InventoryX509Details& WithNotAfter(NotAfterT&& value) {
    SetNotAfter(std::forward<NotAfterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The subject alternative names.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSubjectAlternativeNames() const { return m_subjectAlternativeNames; }
  inline bool SubjectAlternativeNamesHasBeenSet() const { return m_subjectAlternativeNamesHasBeenSet; }
  template <typename SubjectAlternativeNamesT = Aws::Vector<Aws::String>>
  void SetSubjectAlternativeNames(SubjectAlternativeNamesT&& value) {
    m_subjectAlternativeNamesHasBeenSet = true;
    m_subjectAlternativeNames = std::forward<SubjectAlternativeNamesT>(value);
  }
  template <typename SubjectAlternativeNamesT = Aws::Vector<Aws::String>>
  InventoryX509Details& WithSubjectAlternativeNames(SubjectAlternativeNamesT&& value) {
    SetSubjectAlternativeNames(std::forward<SubjectAlternativeNamesT>(value));
    return *this;
  }
  template <typename SubjectAlternativeNamesT = Aws::String>
  InventoryX509Details& AddSubjectAlternativeNames(SubjectAlternativeNamesT&& value) {
    m_subjectAlternativeNamesHasBeenSet = true;
    m_subjectAlternativeNames.emplace_back(std::forward<SubjectAlternativeNamesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The algorithm of the certificate's public key.</p>
   */
  inline InventoryKeyAlgorithm GetKeyAlgorithm() const { return m_keyAlgorithm; }
  inline bool KeyAlgorithmHasBeenSet() const { return m_keyAlgorithmHasBeenSet; }
  inline void SetKeyAlgorithm(InventoryKeyAlgorithm value) {
    m_keyAlgorithmHasBeenSet = true;
    m_keyAlgorithm = value;
  }
  inline InventoryX509Details& WithKeyAlgorithm(InventoryKeyAlgorithm value) {
    SetKeyAlgorithm(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the certificate was issued or brought into AWS.</p>
   */
  inline IssuanceType GetIssuanceType() const { return m_issuanceType; }
  inline bool IssuanceTypeHasBeenSet() const { return m_issuanceTypeHasBeenSet; }
  inline void SetIssuanceType(IssuanceType value) {
    m_issuanceTypeHasBeenSet = true;
    m_issuanceType = value;
  }
  inline InventoryX509Details& WithIssuanceType(IssuanceType value) {
    SetIssuanceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The algorithm the issuer used to sign the certificate, as read from the
   * certificate, such as SHA256WITHRSA or SHA384WITHECDSA. The values are not a
   * closed list. Certificates from any issuer can use any signature algorithm, and
   * new algorithms are added over time. Absent when the algorithm was not
   * recorded.</p>
   */
  inline const Aws::String& GetSignatureAlgorithm() const { return m_signatureAlgorithm; }
  inline bool SignatureAlgorithmHasBeenSet() const { return m_signatureAlgorithmHasBeenSet; }
  template <typename SignatureAlgorithmT = Aws::String>
  void SetSignatureAlgorithm(SignatureAlgorithmT&& value) {
    m_signatureAlgorithmHasBeenSet = true;
    m_signatureAlgorithm = std::forward<SignatureAlgorithmT>(value);
  }
  template <typename SignatureAlgorithmT = Aws::String>
  InventoryX509Details& WithSignatureAlgorithm(SignatureAlgorithmT&& value) {
    SetSignatureAlgorithm(std::forward<SignatureAlgorithmT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The size of the public key in bits.</p>
   */
  inline int GetKeySizeBits() const { return m_keySizeBits; }
  inline bool KeySizeBitsHasBeenSet() const { return m_keySizeBitsHasBeenSet; }
  inline void SetKeySizeBits(int value) {
    m_keySizeBitsHasBeenSet = true;
    m_keySizeBits = value;
  }
  inline InventoryX509Details& WithKeySizeBits(int value) {
    SetKeySizeBits(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_issuer;

  Aws::String m_serialNumber;

  Aws::Utils::DateTime m_notBefore{};

  Aws::Utils::DateTime m_notAfter{};

  Aws::Vector<Aws::String> m_subjectAlternativeNames;

  InventoryKeyAlgorithm m_keyAlgorithm{InventoryKeyAlgorithm::NOT_SET};

  IssuanceType m_issuanceType{IssuanceType::NOT_SET};

  Aws::String m_signatureAlgorithm;

  int m_keySizeBits{0};
  bool m_issuerHasBeenSet = false;
  bool m_serialNumberHasBeenSet = false;
  bool m_notBeforeHasBeenSet = false;
  bool m_notAfterHasBeenSet = false;
  bool m_subjectAlternativeNamesHasBeenSet = false;
  bool m_keyAlgorithmHasBeenSet = false;
  bool m_issuanceTypeHasBeenSet = false;
  bool m_signatureAlgorithmHasBeenSet = false;
  bool m_keySizeBitsHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
