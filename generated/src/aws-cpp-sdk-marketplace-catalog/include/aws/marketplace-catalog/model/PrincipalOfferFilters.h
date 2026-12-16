/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/marketplace-catalog/MarketplaceCatalog_EXPORTS.h>
#include <aws/marketplace-catalog/model/PrincipalOfferAcceptanceStrategyFilter.h>
#include <aws/marketplace-catalog/model/PrincipalOfferAvailabilityEndDateFilter.h>
#include <aws/marketplace-catalog/model/PrincipalOfferBuyerAccountsFilter.h>
#include <aws/marketplace-catalog/model/PrincipalOfferEntityIdFilter.h>
#include <aws/marketplace-catalog/model/PrincipalOfferLastModifiedDateFilter.h>
#include <aws/marketplace-catalog/model/PrincipalOfferNameFilter.h>
#include <aws/marketplace-catalog/model/PrincipalOfferReleaseDateFilter.h>
#include <aws/marketplace-catalog/model/PrincipalOfferStateFilter.h>
#include <aws/marketplace-catalog/model/PrincipalOfferTargetAgreementIdFilter.h>
#include <aws/marketplace-catalog/model/PrincipalOfferTargetAgreementIntentFilter.h>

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
 * <p>Object containing all the filter fields for principal offers entity. Client
 * can add only one wildcard filter and a maximum of 8 filters in a single
 * <code>ListEntities</code> request.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-catalog-2018-09-17/PrincipalOfferFilters">AWS
 * API Reference</a></p>
 */
class PrincipalOfferFilters {
 public:
  AWS_MARKETPLACECATALOG_API PrincipalOfferFilters() = default;
  AWS_MARKETPLACECATALOG_API PrincipalOfferFilters(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACECATALOG_API PrincipalOfferFilters& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACECATALOG_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Allows filtering on <code>EntityId</code> of a principal offer.</p>
   */
  inline const PrincipalOfferEntityIdFilter& GetEntityId() const { return m_entityId; }
  inline bool EntityIdHasBeenSet() const { return m_entityIdHasBeenSet; }
  template <typename EntityIdT = PrincipalOfferEntityIdFilter>
  void SetEntityId(EntityIdT&& value) {
    m_entityIdHasBeenSet = true;
    m_entityId = std::forward<EntityIdT>(value);
  }
  template <typename EntityIdT = PrincipalOfferEntityIdFilter>
  PrincipalOfferFilters& WithEntityId(EntityIdT&& value) {
    SetEntityId(std::forward<EntityIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Allows filtering on the <code>Name</code> of a principal offer.</p>
   */
  inline const PrincipalOfferNameFilter& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = PrincipalOfferNameFilter>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = PrincipalOfferNameFilter>
  PrincipalOfferFilters& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Allows filtering on the <code>ReleaseDate</code> of a principal offer.</p>
   */
  inline const PrincipalOfferReleaseDateFilter& GetReleaseDate() const { return m_releaseDate; }
  inline bool ReleaseDateHasBeenSet() const { return m_releaseDateHasBeenSet; }
  template <typename ReleaseDateT = PrincipalOfferReleaseDateFilter>
  void SetReleaseDate(ReleaseDateT&& value) {
    m_releaseDateHasBeenSet = true;
    m_releaseDate = std::forward<ReleaseDateT>(value);
  }
  template <typename ReleaseDateT = PrincipalOfferReleaseDateFilter>
  PrincipalOfferFilters& WithReleaseDate(ReleaseDateT&& value) {
    SetReleaseDate(std::forward<ReleaseDateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Allows filtering on the <code>AvailabilityEndDate</code> of a principal
   * offer.</p>
   */
  inline const PrincipalOfferAvailabilityEndDateFilter& GetAvailabilityEndDate() const { return m_availabilityEndDate; }
  inline bool AvailabilityEndDateHasBeenSet() const { return m_availabilityEndDateHasBeenSet; }
  template <typename AvailabilityEndDateT = PrincipalOfferAvailabilityEndDateFilter>
  void SetAvailabilityEndDate(AvailabilityEndDateT&& value) {
    m_availabilityEndDateHasBeenSet = true;
    m_availabilityEndDate = std::forward<AvailabilityEndDateT>(value);
  }
  template <typename AvailabilityEndDateT = PrincipalOfferAvailabilityEndDateFilter>
  PrincipalOfferFilters& WithAvailabilityEndDate(AvailabilityEndDateT&& value) {
    SetAvailabilityEndDate(std::forward<AvailabilityEndDateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Allows filtering on the <code>BuyerAccounts</code> of a principal offer.</p>
   */
  inline const PrincipalOfferBuyerAccountsFilter& GetBuyerAccounts() const { return m_buyerAccounts; }
  inline bool BuyerAccountsHasBeenSet() const { return m_buyerAccountsHasBeenSet; }
  template <typename BuyerAccountsT = PrincipalOfferBuyerAccountsFilter>
  void SetBuyerAccounts(BuyerAccountsT&& value) {
    m_buyerAccountsHasBeenSet = true;
    m_buyerAccounts = std::forward<BuyerAccountsT>(value);
  }
  template <typename BuyerAccountsT = PrincipalOfferBuyerAccountsFilter>
  PrincipalOfferFilters& WithBuyerAccounts(BuyerAccountsT&& value) {
    SetBuyerAccounts(std::forward<BuyerAccountsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Allows filtering on the <code>State</code> of a principal offer.</p>
   */
  inline const PrincipalOfferStateFilter& GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  template <typename StateT = PrincipalOfferStateFilter>
  void SetState(StateT&& value) {
    m_stateHasBeenSet = true;
    m_state = std::forward<StateT>(value);
  }
  template <typename StateT = PrincipalOfferStateFilter>
  PrincipalOfferFilters& WithState(StateT&& value) {
    SetState(std::forward<StateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Allows filtering on the <code>LastModifiedDate</code> of a principal
   * offer.</p>
   */
  inline const PrincipalOfferLastModifiedDateFilter& GetLastModifiedDate() const { return m_lastModifiedDate; }
  inline bool LastModifiedDateHasBeenSet() const { return m_lastModifiedDateHasBeenSet; }
  template <typename LastModifiedDateT = PrincipalOfferLastModifiedDateFilter>
  void SetLastModifiedDate(LastModifiedDateT&& value) {
    m_lastModifiedDateHasBeenSet = true;
    m_lastModifiedDate = std::forward<LastModifiedDateT>(value);
  }
  template <typename LastModifiedDateT = PrincipalOfferLastModifiedDateFilter>
  PrincipalOfferFilters& WithLastModifiedDate(LastModifiedDateT&& value) {
    SetLastModifiedDate(std::forward<LastModifiedDateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Allows filtering on the <code>TargetAgreementId</code> of a principal
   * offer.</p>
   */
  inline const PrincipalOfferTargetAgreementIdFilter& GetTargetAgreementId() const { return m_targetAgreementId; }
  inline bool TargetAgreementIdHasBeenSet() const { return m_targetAgreementIdHasBeenSet; }
  template <typename TargetAgreementIdT = PrincipalOfferTargetAgreementIdFilter>
  void SetTargetAgreementId(TargetAgreementIdT&& value) {
    m_targetAgreementIdHasBeenSet = true;
    m_targetAgreementId = std::forward<TargetAgreementIdT>(value);
  }
  template <typename TargetAgreementIdT = PrincipalOfferTargetAgreementIdFilter>
  PrincipalOfferFilters& WithTargetAgreementId(TargetAgreementIdT&& value) {
    SetTargetAgreementId(std::forward<TargetAgreementIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Allows filtering on the <code>TargetAgreementIntent</code> of a principal
   * offer.</p>
   */
  inline const PrincipalOfferTargetAgreementIntentFilter& GetTargetAgreementIntent() const { return m_targetAgreementIntent; }
  inline bool TargetAgreementIntentHasBeenSet() const { return m_targetAgreementIntentHasBeenSet; }
  template <typename TargetAgreementIntentT = PrincipalOfferTargetAgreementIntentFilter>
  void SetTargetAgreementIntent(TargetAgreementIntentT&& value) {
    m_targetAgreementIntentHasBeenSet = true;
    m_targetAgreementIntent = std::forward<TargetAgreementIntentT>(value);
  }
  template <typename TargetAgreementIntentT = PrincipalOfferTargetAgreementIntentFilter>
  PrincipalOfferFilters& WithTargetAgreementIntent(TargetAgreementIntentT&& value) {
    SetTargetAgreementIntent(std::forward<TargetAgreementIntentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Allows filtering on the <code>AcceptanceStrategy</code> of a principal
   * offer.</p>
   */
  inline const PrincipalOfferAcceptanceStrategyFilter& GetAcceptanceStrategy() const { return m_acceptanceStrategy; }
  inline bool AcceptanceStrategyHasBeenSet() const { return m_acceptanceStrategyHasBeenSet; }
  template <typename AcceptanceStrategyT = PrincipalOfferAcceptanceStrategyFilter>
  void SetAcceptanceStrategy(AcceptanceStrategyT&& value) {
    m_acceptanceStrategyHasBeenSet = true;
    m_acceptanceStrategy = std::forward<AcceptanceStrategyT>(value);
  }
  template <typename AcceptanceStrategyT = PrincipalOfferAcceptanceStrategyFilter>
  PrincipalOfferFilters& WithAcceptanceStrategy(AcceptanceStrategyT&& value) {
    SetAcceptanceStrategy(std::forward<AcceptanceStrategyT>(value));
    return *this;
  }
  ///@}
 private:
  PrincipalOfferEntityIdFilter m_entityId;

  PrincipalOfferNameFilter m_name;

  PrincipalOfferReleaseDateFilter m_releaseDate;

  PrincipalOfferAvailabilityEndDateFilter m_availabilityEndDate;

  PrincipalOfferBuyerAccountsFilter m_buyerAccounts;

  PrincipalOfferStateFilter m_state;

  PrincipalOfferLastModifiedDateFilter m_lastModifiedDate;

  PrincipalOfferTargetAgreementIdFilter m_targetAgreementId;

  PrincipalOfferTargetAgreementIntentFilter m_targetAgreementIntent;

  PrincipalOfferAcceptanceStrategyFilter m_acceptanceStrategy;
  bool m_entityIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_releaseDateHasBeenSet = false;
  bool m_availabilityEndDateHasBeenSet = false;
  bool m_buyerAccountsHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_lastModifiedDateHasBeenSet = false;
  bool m_targetAgreementIdHasBeenSet = false;
  bool m_targetAgreementIntentHasBeenSet = false;
  bool m_acceptanceStrategyHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
