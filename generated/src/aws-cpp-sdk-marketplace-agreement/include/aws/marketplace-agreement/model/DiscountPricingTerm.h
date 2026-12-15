/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/marketplace-agreement/AgreementService_EXPORTS.h>
#include <aws/marketplace-agreement/model/DiscountRule.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace AgreementService {
namespace Model {

/**
 * <p>The discounts of a <code>PrincipalPurchaseAgreement</code>. Each discount
 * rule applies percentage discounts to dimensions of one or more products. The
 * discount applies to the price of the offer that the buyer buys each product
 * through (the base offer). If no rule covers a dimension, its price isn't
 * discounted.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/DiscountPricingTerm">AWS
 * API Reference</a></p>
 */
class DiscountPricingTerm {
 public:
  AWS_AGREEMENTSERVICE_API DiscountPricingTerm() = default;
  AWS_AGREEMENTSERVICE_API DiscountPricingTerm(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_AGREEMENTSERVICE_API DiscountPricingTerm& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_AGREEMENTSERVICE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Type of the term.</p>
   */
  inline const Aws::String& GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  template <typename TypeT = Aws::String>
  void SetType(TypeT&& value) {
    m_typeHasBeenSet = true;
    m_type = std::forward<TypeT>(value);
  }
  template <typename TypeT = Aws::String>
  DiscountPricingTerm& WithType(TypeT&& value) {
    SetType(std::forward<TypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier for the term.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  DiscountPricingTerm& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The discount rules of the term. If more than one rule covers the same product
   * and dimension pair, the largest discount percentage among them applies.</p>
   */
  inline const Aws::Vector<DiscountRule>& GetDiscounts() const { return m_discounts; }
  inline bool DiscountsHasBeenSet() const { return m_discountsHasBeenSet; }
  template <typename DiscountsT = Aws::Vector<DiscountRule>>
  void SetDiscounts(DiscountsT&& value) {
    m_discountsHasBeenSet = true;
    m_discounts = std::forward<DiscountsT>(value);
  }
  template <typename DiscountsT = Aws::Vector<DiscountRule>>
  DiscountPricingTerm& WithDiscounts(DiscountsT&& value) {
    SetDiscounts(std::forward<DiscountsT>(value));
    return *this;
  }
  template <typename DiscountsT = DiscountRule>
  DiscountPricingTerm& AddDiscounts(DiscountsT&& value) {
    m_discountsHasBeenSet = true;
    m_discounts.emplace_back(std::forward<DiscountsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_type;

  Aws::String m_id;

  Aws::Vector<DiscountRule> m_discounts;
  bool m_typeHasBeenSet = false;
  bool m_idHasBeenSet = false;
  bool m_discountsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgreementService
}  // namespace Aws
