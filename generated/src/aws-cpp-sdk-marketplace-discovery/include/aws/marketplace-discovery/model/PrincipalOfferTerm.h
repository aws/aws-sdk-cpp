/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/DiscountPricingTerm.h>
#include <aws/marketplace-discovery/model/LegalTerm.h>
#include <aws/marketplace-discovery/model/ValidityTerm.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MarketplaceDiscovery {
namespace Model {

/**
 * <p>A term attached to a principal offer. Each element contains exactly one term
 * type, such as a discount pricing term, validity term, or legal
 * term.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/PrincipalOfferTerm">AWS
 * API Reference</a></p>
 */
class PrincipalOfferTerm {
 public:
  AWS_MARKETPLACEDISCOVERY_API PrincipalOfferTerm() = default;
  AWS_MARKETPLACEDISCOVERY_API PrincipalOfferTerm(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API PrincipalOfferTerm& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A discount pricing term defining per-product, per-dimension discount
   * percentages.</p>
   */
  inline const DiscountPricingTerm& GetDiscountPricingTerm() const { return m_discountPricingTerm; }
  inline bool DiscountPricingTermHasBeenSet() const { return m_discountPricingTermHasBeenSet; }
  template <typename DiscountPricingTermT = DiscountPricingTerm>
  void SetDiscountPricingTerm(DiscountPricingTermT&& value) {
    m_discountPricingTermHasBeenSet = true;
    m_discountPricingTerm = std::forward<DiscountPricingTermT>(value);
  }
  template <typename DiscountPricingTermT = DiscountPricingTerm>
  PrincipalOfferTerm& WithDiscountPricingTerm(DiscountPricingTermT&& value) {
    SetDiscountPricingTerm(std::forward<DiscountPricingTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A validity term specifying the duration or date range of the agreement.</p>
   */
  inline const ValidityTerm& GetValidityTerm() const { return m_validityTerm; }
  inline bool ValidityTermHasBeenSet() const { return m_validityTermHasBeenSet; }
  template <typename ValidityTermT = ValidityTerm>
  void SetValidityTerm(ValidityTermT&& value) {
    m_validityTermHasBeenSet = true;
    m_validityTerm = std::forward<ValidityTermT>(value);
  }
  template <typename ValidityTermT = ValidityTerm>
  PrincipalOfferTerm& WithValidityTerm(ValidityTermT&& value) {
    SetValidityTerm(std::forward<ValidityTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A legal term containing documents proposed to you.</p>
   */
  inline const LegalTerm& GetLegalTerm() const { return m_legalTerm; }
  inline bool LegalTermHasBeenSet() const { return m_legalTermHasBeenSet; }
  template <typename LegalTermT = LegalTerm>
  void SetLegalTerm(LegalTermT&& value) {
    m_legalTermHasBeenSet = true;
    m_legalTerm = std::forward<LegalTermT>(value);
  }
  template <typename LegalTermT = LegalTerm>
  PrincipalOfferTerm& WithLegalTerm(LegalTermT&& value) {
    SetLegalTerm(std::forward<LegalTermT>(value));
    return *this;
  }
  ///@}
 private:
  DiscountPricingTerm m_discountPricingTerm;

  ValidityTerm m_validityTerm;

  LegalTerm m_legalTerm;
  bool m_discountPricingTermHasBeenSet = false;
  bool m_validityTermHasBeenSet = false;
  bool m_legalTermHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
