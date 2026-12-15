/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-catalog/MarketplaceCatalog_EXPORTS.h>
#include <aws/marketplace-catalog/model/PrincipalOfferAcceptanceStrategyString.h>
#include <aws/marketplace-catalog/model/PrincipalOfferStateString.h>
#include <aws/marketplace-catalog/model/PrincipalOfferTargetAgreementIntentString.h>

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
 * <p>Summarized information about a principal offer.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-catalog-2018-09-17/PrincipalOfferSummary">AWS
 * API Reference</a></p>
 */
class PrincipalOfferSummary {
 public:
  AWS_MARKETPLACECATALOG_API PrincipalOfferSummary() = default;
  AWS_MARKETPLACECATALOG_API PrincipalOfferSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACECATALOG_API PrincipalOfferSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACECATALOG_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the principal offer.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  PrincipalOfferSummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The release date of the principal offer.</p>
   */
  inline const Aws::String& GetReleaseDate() const { return m_releaseDate; }
  inline bool ReleaseDateHasBeenSet() const { return m_releaseDateHasBeenSet; }
  template <typename ReleaseDateT = Aws::String>
  void SetReleaseDate(ReleaseDateT&& value) {
    m_releaseDateHasBeenSet = true;
    m_releaseDate = std::forward<ReleaseDateT>(value);
  }
  template <typename ReleaseDateT = Aws::String>
  PrincipalOfferSummary& WithReleaseDate(ReleaseDateT&& value) {
    SetReleaseDate(std::forward<ReleaseDateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The availability end date of the principal offer.</p>
   */
  inline const Aws::String& GetAvailabilityEndDate() const { return m_availabilityEndDate; }
  inline bool AvailabilityEndDateHasBeenSet() const { return m_availabilityEndDateHasBeenSet; }
  template <typename AvailabilityEndDateT = Aws::String>
  void SetAvailabilityEndDate(AvailabilityEndDateT&& value) {
    m_availabilityEndDateHasBeenSet = true;
    m_availabilityEndDate = std::forward<AvailabilityEndDateT>(value);
  }
  template <typename AvailabilityEndDateT = Aws::String>
  PrincipalOfferSummary& WithAvailabilityEndDate(AvailabilityEndDateT&& value) {
    SetAvailabilityEndDate(std::forward<AvailabilityEndDateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The buyer accounts in the principal offer.</p>
   */
  inline const Aws::Vector<Aws::String>& GetBuyerAccounts() const { return m_buyerAccounts; }
  inline bool BuyerAccountsHasBeenSet() const { return m_buyerAccountsHasBeenSet; }
  template <typename BuyerAccountsT = Aws::Vector<Aws::String>>
  void SetBuyerAccounts(BuyerAccountsT&& value) {
    m_buyerAccountsHasBeenSet = true;
    m_buyerAccounts = std::forward<BuyerAccountsT>(value);
  }
  template <typename BuyerAccountsT = Aws::Vector<Aws::String>>
  PrincipalOfferSummary& WithBuyerAccounts(BuyerAccountsT&& value) {
    SetBuyerAccounts(std::forward<BuyerAccountsT>(value));
    return *this;
  }
  template <typename BuyerAccountsT = Aws::String>
  PrincipalOfferSummary& AddBuyerAccounts(BuyerAccountsT&& value) {
    m_buyerAccountsHasBeenSet = true;
    m_buyerAccounts.emplace_back(std::forward<BuyerAccountsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the principal offer.</p>
   */
  inline PrincipalOfferStateString GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(PrincipalOfferStateString value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline PrincipalOfferSummary& WithState(PrincipalOfferStateString value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The target agreement ID of the principal offer.</p>
   */
  inline const Aws::String& GetTargetAgreementId() const { return m_targetAgreementId; }
  inline bool TargetAgreementIdHasBeenSet() const { return m_targetAgreementIdHasBeenSet; }
  template <typename TargetAgreementIdT = Aws::String>
  void SetTargetAgreementId(TargetAgreementIdT&& value) {
    m_targetAgreementIdHasBeenSet = true;
    m_targetAgreementId = std::forward<TargetAgreementIdT>(value);
  }
  template <typename TargetAgreementIdT = Aws::String>
  PrincipalOfferSummary& WithTargetAgreementId(TargetAgreementIdT&& value) {
    SetTargetAgreementId(std::forward<TargetAgreementIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The target agreement intent of the principal offer.</p>
   */
  inline PrincipalOfferTargetAgreementIntentString GetTargetAgreementIntent() const { return m_targetAgreementIntent; }
  inline bool TargetAgreementIntentHasBeenSet() const { return m_targetAgreementIntentHasBeenSet; }
  inline void SetTargetAgreementIntent(PrincipalOfferTargetAgreementIntentString value) {
    m_targetAgreementIntentHasBeenSet = true;
    m_targetAgreementIntent = value;
  }
  inline PrincipalOfferSummary& WithTargetAgreementIntent(PrincipalOfferTargetAgreementIntentString value) {
    SetTargetAgreementIntent(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The acceptance strategy of the principal offer.</p>
   */
  inline PrincipalOfferAcceptanceStrategyString GetAcceptanceStrategy() const { return m_acceptanceStrategy; }
  inline bool AcceptanceStrategyHasBeenSet() const { return m_acceptanceStrategyHasBeenSet; }
  inline void SetAcceptanceStrategy(PrincipalOfferAcceptanceStrategyString value) {
    m_acceptanceStrategyHasBeenSet = true;
    m_acceptanceStrategy = value;
  }
  inline PrincipalOfferSummary& WithAcceptanceStrategy(PrincipalOfferAcceptanceStrategyString value) {
    SetAcceptanceStrategy(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_releaseDate;

  Aws::String m_availabilityEndDate;

  Aws::Vector<Aws::String> m_buyerAccounts;

  PrincipalOfferStateString m_state{PrincipalOfferStateString::NOT_SET};

  Aws::String m_targetAgreementId;

  PrincipalOfferTargetAgreementIntentString m_targetAgreementIntent{PrincipalOfferTargetAgreementIntentString::NOT_SET};

  PrincipalOfferAcceptanceStrategyString m_acceptanceStrategy{PrincipalOfferAcceptanceStrategyString::NOT_SET};
  bool m_nameHasBeenSet = false;
  bool m_releaseDateHasBeenSet = false;
  bool m_availabilityEndDateHasBeenSet = false;
  bool m_buyerAccountsHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_targetAgreementIdHasBeenSet = false;
  bool m_targetAgreementIntentHasBeenSet = false;
  bool m_acceptanceStrategyHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
