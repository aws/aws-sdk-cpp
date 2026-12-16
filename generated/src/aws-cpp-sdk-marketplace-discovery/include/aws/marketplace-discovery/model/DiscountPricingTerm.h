/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/DiscountRule.h>
#include <aws/marketplace-discovery/model/TermType.h>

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
 * <p>Defines a discount pricing term.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/DiscountPricingTerm">AWS
 * API Reference</a></p>
 */
class DiscountPricingTerm {
 public:
  AWS_MARKETPLACEDISCOVERY_API DiscountPricingTerm() = default;
  AWS_MARKETPLACEDISCOVERY_API DiscountPricingTerm(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API DiscountPricingTerm& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The unique identifier of the term.</p>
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
   * <p>The category of the term.</p>
   */
  inline TermType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(TermType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline DiscountPricingTerm& WithType(TermType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The discount rules for this term.</p>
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
  Aws::String m_id;

  TermType m_type{TermType::NOT_SET};

  Aws::Vector<DiscountRule> m_discounts;
  bool m_idHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_discountsHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
