/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/CertificateHealthSeverity.h>
#include <aws/acm/model/FindingCounts.h>
#include <aws/acm/model/InventoryCertificateIdentity.h>
#include <aws/acm/model/InventoryX509Details.h>
#include <aws/acm/model/MaterialType.h>
#include <aws/acm/model/ValidityWindow.h>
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
 * <p>One certificate observed in the organization's accounts. This is a record of
 * what was observed, not an AWS resource.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryCertificate">AWS
 * API Reference</a></p>
 */
class InventoryCertificate {
 public:
  AWS_ACM_API InventoryCertificate() = default;
  AWS_ACM_API InventoryCertificate(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryCertificate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The certificate's identifier in the inventory.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  inline bool IdentifierHasBeenSet() const { return m_identifierHasBeenSet; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  InventoryCertificate& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The kind of certificate.</p>
   */
  inline MaterialType GetMaterialType() const { return m_materialType; }
  inline bool MaterialTypeHasBeenSet() const { return m_materialTypeHasBeenSet; }
  inline void SetMaterialType(MaterialType value) {
    m_materialTypeHasBeenSet = true;
    m_materialType = value;
  }
  inline InventoryCertificate& WithMaterialType(MaterialType value) {
    SetMaterialType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the certificate is valid.</p>
   */
  inline const ValidityWindow& GetValidity() const { return m_validity; }
  inline bool ValidityHasBeenSet() const { return m_validityHasBeenSet; }
  template <typename ValidityT = ValidityWindow>
  void SetValidity(ValidityT&& value) {
    m_validityHasBeenSet = true;
    m_validity = std::forward<ValidityT>(value);
  }
  template <typename ValidityT = ValidityWindow>
  InventoryCertificate& WithValidity(ValidityT&& value) {
    SetValidity(std::forward<ValidityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Who or what the certificate identifies.</p>
   */
  inline const InventoryCertificateIdentity& GetIdentity() const { return m_identity; }
  inline bool IdentityHasBeenSet() const { return m_identityHasBeenSet; }
  template <typename IdentityT = InventoryCertificateIdentity>
  void SetIdentity(IdentityT&& value) {
    m_identityHasBeenSet = true;
    m_identity = std::forward<IdentityT>(value);
  }
  template <typename IdentityT = InventoryCertificateIdentity>
  InventoryCertificate& WithIdentity(IdentityT&& value) {
    SetIdentity(std::forward<IdentityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How many places the certificate was observed in use, counted when the
   * certificate was last collected. It can lag the TotalCount of
   * ListInventoryUsages. It can also differ from InUseByCount in a related ACM
   * certificate's metadata. InUseByCount is the length of the InUseBy list in ACM
   * when the inventory last read it, not what the inventory observed.</p>
   */
  inline long long GetUsageCount() const { return m_usageCount; }
  inline bool UsageCountHasBeenSet() const { return m_usageCountHasBeenSet; }
  inline void SetUsageCount(long long value) {
    m_usageCountHasBeenSet = true;
    m_usageCount = value;
  }
  inline InventoryCertificate& WithUsageCount(long long value) {
    SetUsageCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Counts of open findings by severity. Absent until findings have been
   * evaluated for this certificate.</p>
   */
  inline const FindingCounts& GetFindingCounts() const { return m_findingCounts; }
  inline bool FindingCountsHasBeenSet() const { return m_findingCountsHasBeenSet; }
  template <typename FindingCountsT = FindingCounts>
  void SetFindingCounts(FindingCountsT&& value) {
    m_findingCountsHasBeenSet = true;
    m_findingCounts = std::forward<FindingCountsT>(value);
  }
  template <typename FindingCountsT = FindingCounts>
  InventoryCertificate& WithFindingCounts(FindingCountsT&& value) {
    SetFindingCounts(std::forward<FindingCountsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Details of an X.509 certificate. Present when MaterialType is
   * X509_CERTIFICATE.</p>
   */
  inline const InventoryX509Details& GetX509Details() const { return m_x509Details; }
  inline bool X509DetailsHasBeenSet() const { return m_x509DetailsHasBeenSet; }
  template <typename X509DetailsT = InventoryX509Details>
  void SetX509Details(X509DetailsT&& value) {
    m_x509DetailsHasBeenSet = true;
    m_x509Details = std::forward<X509DetailsT>(value);
  }
  template <typename X509DetailsT = InventoryX509Details>
  InventoryCertificate& WithX509Details(X509DetailsT&& value) {
    SetX509Details(std::forward<X509DetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The certificate's health. CRITICAL to INFORMATIONAL is the highest severity
   * among the open findings of the series in which the certificate is a current
   * certificate. HEALTHY means rules apply and none has an open finding.
   * NOT_APPLICABLE means no rule applies to the certificate. NOT_EVALUATED means its
   * findings have not been evaluated yet. SearchInventory returns it for every
   * certificate.</p>
   */
  inline CertificateHealthSeverity GetHighestFindingSeverity() const { return m_highestFindingSeverity; }
  inline bool HighestFindingSeverityHasBeenSet() const { return m_highestFindingSeverityHasBeenSet; }
  inline void SetHighestFindingSeverity(CertificateHealthSeverity value) {
    m_highestFindingSeverityHasBeenSet = true;
    m_highestFindingSeverity = value;
  }
  inline InventoryCertificate& WithHighestFindingSeverity(CertificateHealthSeverity value) {
    SetHighestFindingSeverity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How many related resources the certificate has. These are the ACM
   * certificates, AWS Private Certificate Authority (AWS Private CA) certificates,
   * and AWS Private CA certificate authorities that ListInventoryRelatedResources
   * lists for it. It is a whole number, 0 or more, with no upper bound. 0 means the
   * certificate has none. It is counted each time the inventory updates the
   * certificate, so it can lag the TotalCount of ListInventoryRelatedResources until
   * the next update. Absent when it has not been counted for this certificate.</p>
   */
  inline long long GetRelatedResourceCount() const { return m_relatedResourceCount; }
  inline bool RelatedResourceCountHasBeenSet() const { return m_relatedResourceCountHasBeenSet; }
  inline void SetRelatedResourceCount(long long value) {
    m_relatedResourceCountHasBeenSet = true;
    m_relatedResourceCount = value;
  }
  inline InventoryCertificate& WithRelatedResourceCount(long long value) {
    SetRelatedResourceCount(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_identifier;

  MaterialType m_materialType{MaterialType::NOT_SET};

  ValidityWindow m_validity;

  InventoryCertificateIdentity m_identity;

  long long m_usageCount{0};

  FindingCounts m_findingCounts;

  InventoryX509Details m_x509Details;

  CertificateHealthSeverity m_highestFindingSeverity{CertificateHealthSeverity::NOT_SET};

  long long m_relatedResourceCount{0};
  bool m_identifierHasBeenSet = false;
  bool m_materialTypeHasBeenSet = false;
  bool m_validityHasBeenSet = false;
  bool m_identityHasBeenSet = false;
  bool m_usageCountHasBeenSet = false;
  bool m_findingCountsHasBeenSet = false;
  bool m_x509DetailsHasBeenSet = false;
  bool m_highestFindingSeverityHasBeenSet = false;
  bool m_relatedResourceCountHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
