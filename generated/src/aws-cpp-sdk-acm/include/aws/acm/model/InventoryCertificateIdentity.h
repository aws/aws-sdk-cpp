/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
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
 * <p>Who or what a certificate identifies.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryCertificateIdentity">AWS
 * API Reference</a></p>
 */
class InventoryCertificateIdentity {
 public:
  AWS_ACM_API InventoryCertificateIdentity() = default;
  AWS_ACM_API InventoryCertificateIdentity(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryCertificateIdentity& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The subject distinguished name. Absent for a certificate without a
   * subject.</p>
   */
  inline const Aws::String& GetSubject() const { return m_subject; }
  inline bool SubjectHasBeenSet() const { return m_subjectHasBeenSet; }
  template <typename SubjectT = Aws::String>
  void SetSubject(SubjectT&& value) {
    m_subjectHasBeenSet = true;
    m_subject = std::forward<SubjectT>(value);
  }
  template <typename SubjectT = Aws::String>
  InventoryCertificateIdentity& WithSubject(SubjectT&& value) {
    SetSubject(std::forward<SubjectT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The names the certificate identifies, such as its DNS subject alternative
   * names. Holds at most the first 100 names. HasAdditionalIdentifiers says whether
   * there are more. For every name, see SubjectAlternativeNames in the certificate's
   * X509Details.</p>
   */
  inline const Aws::Vector<Aws::String>& GetIdentifiers() const { return m_identifiers; }
  inline bool IdentifiersHasBeenSet() const { return m_identifiersHasBeenSet; }
  template <typename IdentifiersT = Aws::Vector<Aws::String>>
  void SetIdentifiers(IdentifiersT&& value) {
    m_identifiersHasBeenSet = true;
    m_identifiers = std::forward<IdentifiersT>(value);
  }
  template <typename IdentifiersT = Aws::Vector<Aws::String>>
  InventoryCertificateIdentity& WithIdentifiers(IdentifiersT&& value) {
    SetIdentifiers(std::forward<IdentifiersT>(value));
    return *this;
  }
  template <typename IdentifiersT = Aws::String>
  InventoryCertificateIdentity& AddIdentifiers(IdentifiersT&& value) {
    m_identifiersHasBeenSet = true;
    m_identifiers.emplace_back(std::forward<IdentifiersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the certificate has more identifiers than are returned in
   * Identifiers. If true, only the first 100 are returned. If false, Identifiers
   * holds them all.</p>
   */
  inline bool GetHasAdditionalIdentifiers() const { return m_hasAdditionalIdentifiers; }
  inline bool HasAdditionalIdentifiersHasBeenSet() const { return m_hasAdditionalIdentifiersHasBeenSet; }
  inline void SetHasAdditionalIdentifiers(bool value) {
    m_hasAdditionalIdentifiersHasBeenSet = true;
    m_hasAdditionalIdentifiers = value;
  }
  inline InventoryCertificateIdentity& WithHasAdditionalIdentifiers(bool value) {
    SetHasAdditionalIdentifiers(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_subject;

  Aws::Vector<Aws::String> m_identifiers;

  bool m_hasAdditionalIdentifiers{false};
  bool m_subjectHasBeenSet = false;
  bool m_identifiersHasBeenSet = false;
  bool m_hasAdditionalIdentifiersHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
