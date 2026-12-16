/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/marketplace-catalog/MarketplaceCatalog_EXPORTS.h>
#include <aws/marketplace-catalog/model/AmiProductFilters.h>
#include <aws/marketplace-catalog/model/ContainerProductFilters.h>
#include <aws/marketplace-catalog/model/DataProductFilters.h>
#include <aws/marketplace-catalog/model/ExpressPrivateOfferConfigurationFilters.h>
#include <aws/marketplace-catalog/model/MachineLearningProductFilters.h>
#include <aws/marketplace-catalog/model/OfferFilters.h>
#include <aws/marketplace-catalog/model/OfferSetFilters.h>
#include <aws/marketplace-catalog/model/PrincipalOfferFilters.h>
#include <aws/marketplace-catalog/model/ResaleAuthorizationFilters.h>
#include <aws/marketplace-catalog/model/SaaSProductFilters.h>
#include <aws/marketplace-catalog/model/SubsidiaryAuthorizationFilters.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MarketplaceCatalog {
namespace Model {

/**
 * <p>Object containing all the filter fields per entity type.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-catalog-2018-09-17/EntityTypeFilters">AWS
 * API Reference</a></p>
 */
class EntityTypeFilters {
 public:
  AWS_MARKETPLACECATALOG_API EntityTypeFilters() = default;
  AWS_MARKETPLACECATALOG_API EntityTypeFilters(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACECATALOG_API EntityTypeFilters& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACECATALOG_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A filter for data products.</p>
   */
  inline const DataProductFilters& GetDataProductFilters() const { return m_dataProductFilters; }
  inline bool DataProductFiltersHasBeenSet() const { return m_dataProductFiltersHasBeenSet; }
  template <typename DataProductFiltersT = DataProductFilters>
  void SetDataProductFilters(DataProductFiltersT&& value) {
    m_dataProductFiltersHasBeenSet = true;
    m_dataProductFilters = std::forward<DataProductFiltersT>(value);
  }
  template <typename DataProductFiltersT = DataProductFilters>
  EntityTypeFilters& WithDataProductFilters(DataProductFiltersT&& value) {
    SetDataProductFilters(std::forward<DataProductFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter for SaaS products.</p>
   */
  inline const SaaSProductFilters& GetSaaSProductFilters() const { return m_saaSProductFilters; }
  inline bool SaaSProductFiltersHasBeenSet() const { return m_saaSProductFiltersHasBeenSet; }
  template <typename SaaSProductFiltersT = SaaSProductFilters>
  void SetSaaSProductFilters(SaaSProductFiltersT&& value) {
    m_saaSProductFiltersHasBeenSet = true;
    m_saaSProductFilters = std::forward<SaaSProductFiltersT>(value);
  }
  template <typename SaaSProductFiltersT = SaaSProductFilters>
  EntityTypeFilters& WithSaaSProductFilters(SaaSProductFiltersT&& value) {
    SetSaaSProductFilters(std::forward<SaaSProductFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter for AMI products.</p>
   */
  inline const AmiProductFilters& GetAmiProductFilters() const { return m_amiProductFilters; }
  inline bool AmiProductFiltersHasBeenSet() const { return m_amiProductFiltersHasBeenSet; }
  template <typename AmiProductFiltersT = AmiProductFilters>
  void SetAmiProductFilters(AmiProductFiltersT&& value) {
    m_amiProductFiltersHasBeenSet = true;
    m_amiProductFilters = std::forward<AmiProductFiltersT>(value);
  }
  template <typename AmiProductFiltersT = AmiProductFilters>
  EntityTypeFilters& WithAmiProductFilters(AmiProductFiltersT&& value) {
    SetAmiProductFilters(std::forward<AmiProductFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter for offers.</p>
   */
  inline const OfferFilters& GetOfferFilters() const { return m_offerFilters; }
  inline bool OfferFiltersHasBeenSet() const { return m_offerFiltersHasBeenSet; }
  template <typename OfferFiltersT = OfferFilters>
  void SetOfferFilters(OfferFiltersT&& value) {
    m_offerFiltersHasBeenSet = true;
    m_offerFilters = std::forward<OfferFiltersT>(value);
  }
  template <typename OfferFiltersT = OfferFilters>
  EntityTypeFilters& WithOfferFilters(OfferFiltersT&& value) {
    SetOfferFilters(std::forward<OfferFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter for principal offers.</p>
   */
  inline const PrincipalOfferFilters& GetPrincipalOfferFilters() const { return m_principalOfferFilters; }
  inline bool PrincipalOfferFiltersHasBeenSet() const { return m_principalOfferFiltersHasBeenSet; }
  template <typename PrincipalOfferFiltersT = PrincipalOfferFilters>
  void SetPrincipalOfferFilters(PrincipalOfferFiltersT&& value) {
    m_principalOfferFiltersHasBeenSet = true;
    m_principalOfferFilters = std::forward<PrincipalOfferFiltersT>(value);
  }
  template <typename PrincipalOfferFiltersT = PrincipalOfferFilters>
  EntityTypeFilters& WithPrincipalOfferFilters(PrincipalOfferFiltersT&& value) {
    SetPrincipalOfferFilters(std::forward<PrincipalOfferFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter for container products.</p>
   */
  inline const ContainerProductFilters& GetContainerProductFilters() const { return m_containerProductFilters; }
  inline bool ContainerProductFiltersHasBeenSet() const { return m_containerProductFiltersHasBeenSet; }
  template <typename ContainerProductFiltersT = ContainerProductFilters>
  void SetContainerProductFilters(ContainerProductFiltersT&& value) {
    m_containerProductFiltersHasBeenSet = true;
    m_containerProductFilters = std::forward<ContainerProductFiltersT>(value);
  }
  template <typename ContainerProductFiltersT = ContainerProductFilters>
  EntityTypeFilters& WithContainerProductFilters(ContainerProductFiltersT&& value) {
    SetContainerProductFilters(std::forward<ContainerProductFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter for Resale Authorizations.</p>
   */
  inline const ResaleAuthorizationFilters& GetResaleAuthorizationFilters() const { return m_resaleAuthorizationFilters; }
  inline bool ResaleAuthorizationFiltersHasBeenSet() const { return m_resaleAuthorizationFiltersHasBeenSet; }
  template <typename ResaleAuthorizationFiltersT = ResaleAuthorizationFilters>
  void SetResaleAuthorizationFilters(ResaleAuthorizationFiltersT&& value) {
    m_resaleAuthorizationFiltersHasBeenSet = true;
    m_resaleAuthorizationFilters = std::forward<ResaleAuthorizationFiltersT>(value);
  }
  template <typename ResaleAuthorizationFiltersT = ResaleAuthorizationFilters>
  EntityTypeFilters& WithResaleAuthorizationFilters(ResaleAuthorizationFiltersT&& value) {
    SetResaleAuthorizationFilters(std::forward<ResaleAuthorizationFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const MachineLearningProductFilters& GetMachineLearningProductFilters() const { return m_machineLearningProductFilters; }
  inline bool MachineLearningProductFiltersHasBeenSet() const { return m_machineLearningProductFiltersHasBeenSet; }
  template <typename MachineLearningProductFiltersT = MachineLearningProductFilters>
  void SetMachineLearningProductFilters(MachineLearningProductFiltersT&& value) {
    m_machineLearningProductFiltersHasBeenSet = true;
    m_machineLearningProductFilters = std::forward<MachineLearningProductFiltersT>(value);
  }
  template <typename MachineLearningProductFiltersT = MachineLearningProductFilters>
  EntityTypeFilters& WithMachineLearningProductFilters(MachineLearningProductFiltersT&& value) {
    SetMachineLearningProductFilters(std::forward<MachineLearningProductFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter for offer sets.</p>
   */
  inline const OfferSetFilters& GetOfferSetFilters() const { return m_offerSetFilters; }
  inline bool OfferSetFiltersHasBeenSet() const { return m_offerSetFiltersHasBeenSet; }
  template <typename OfferSetFiltersT = OfferSetFilters>
  void SetOfferSetFilters(OfferSetFiltersT&& value) {
    m_offerSetFiltersHasBeenSet = true;
    m_offerSetFilters = std::forward<OfferSetFiltersT>(value);
  }
  template <typename OfferSetFiltersT = OfferSetFilters>
  EntityTypeFilters& WithOfferSetFilters(OfferSetFiltersT&& value) {
    SetOfferSetFilters(std::forward<OfferSetFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter for express private offer configurations.</p>
   */
  inline const ExpressPrivateOfferConfigurationFilters& GetExpressPrivateOfferConfigurationFilters() const {
    return m_expressPrivateOfferConfigurationFilters;
  }
  inline bool ExpressPrivateOfferConfigurationFiltersHasBeenSet() const { return m_expressPrivateOfferConfigurationFiltersHasBeenSet; }
  template <typename ExpressPrivateOfferConfigurationFiltersT = ExpressPrivateOfferConfigurationFilters>
  void SetExpressPrivateOfferConfigurationFilters(ExpressPrivateOfferConfigurationFiltersT&& value) {
    m_expressPrivateOfferConfigurationFiltersHasBeenSet = true;
    m_expressPrivateOfferConfigurationFilters = std::forward<ExpressPrivateOfferConfigurationFiltersT>(value);
  }
  template <typename ExpressPrivateOfferConfigurationFiltersT = ExpressPrivateOfferConfigurationFilters>
  EntityTypeFilters& WithExpressPrivateOfferConfigurationFilters(ExpressPrivateOfferConfigurationFiltersT&& value) {
    SetExpressPrivateOfferConfigurationFilters(std::forward<ExpressPrivateOfferConfigurationFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter for subsidiary authorizations.</p>
   */
  inline const SubsidiaryAuthorizationFilters& GetSubsidiaryAuthorizationFilters() const { return m_subsidiaryAuthorizationFilters; }
  inline bool SubsidiaryAuthorizationFiltersHasBeenSet() const { return m_subsidiaryAuthorizationFiltersHasBeenSet; }
  template <typename SubsidiaryAuthorizationFiltersT = SubsidiaryAuthorizationFilters>
  void SetSubsidiaryAuthorizationFilters(SubsidiaryAuthorizationFiltersT&& value) {
    m_subsidiaryAuthorizationFiltersHasBeenSet = true;
    m_subsidiaryAuthorizationFilters = std::forward<SubsidiaryAuthorizationFiltersT>(value);
  }
  template <typename SubsidiaryAuthorizationFiltersT = SubsidiaryAuthorizationFilters>
  EntityTypeFilters& WithSubsidiaryAuthorizationFilters(SubsidiaryAuthorizationFiltersT&& value) {
    SetSubsidiaryAuthorizationFilters(std::forward<SubsidiaryAuthorizationFiltersT>(value));
    return *this;
  }
  ///@}
 private:
  DataProductFilters m_dataProductFilters;

  SaaSProductFilters m_saaSProductFilters;

  AmiProductFilters m_amiProductFilters;

  OfferFilters m_offerFilters;

  PrincipalOfferFilters m_principalOfferFilters;

  ContainerProductFilters m_containerProductFilters;

  ResaleAuthorizationFilters m_resaleAuthorizationFilters;

  MachineLearningProductFilters m_machineLearningProductFilters;

  OfferSetFilters m_offerSetFilters;

  ExpressPrivateOfferConfigurationFilters m_expressPrivateOfferConfigurationFilters;

  SubsidiaryAuthorizationFilters m_subsidiaryAuthorizationFilters;
  bool m_dataProductFiltersHasBeenSet = false;
  bool m_saaSProductFiltersHasBeenSet = false;
  bool m_amiProductFiltersHasBeenSet = false;
  bool m_offerFiltersHasBeenSet = false;
  bool m_principalOfferFiltersHasBeenSet = false;
  bool m_containerProductFiltersHasBeenSet = false;
  bool m_resaleAuthorizationFiltersHasBeenSet = false;
  bool m_machineLearningProductFiltersHasBeenSet = false;
  bool m_offerSetFiltersHasBeenSet = false;
  bool m_expressPrivateOfferConfigurationFiltersHasBeenSet = false;
  bool m_subsidiaryAuthorizationFiltersHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
