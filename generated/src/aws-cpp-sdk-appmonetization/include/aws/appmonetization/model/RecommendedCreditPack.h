/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/Price.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {

/**
 * <p>A one-time pack of units of one action.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/RecommendedCreditPack">AWS
 * API Reference</a></p>
 */
class RecommendedCreditPack {
 public:
  AWS_APPMONETIZATION_API RecommendedCreditPack() = default;
  AWS_APPMONETIZATION_API RecommendedCreditPack(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API RecommendedCreditPack& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Pack name shown to buyers.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  RecommendedCreditPack& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetActionName() const { return m_actionName; }
  inline bool ActionNameHasBeenSet() const { return m_actionNameHasBeenSet; }
  template <typename ActionNameT = Aws::String>
  void SetActionName(ActionNameT&& value) {
    m_actionNameHasBeenSet = true;
    m_actionName = std::forward<ActionNameT>(value);
  }
  template <typename ActionNameT = Aws::String>
  RecommendedCreditPack& WithActionName(ActionNameT&& value) {
    SetActionName(std::forward<ActionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Units in the pack.</p>
   */
  inline long long GetQuantity() const { return m_quantity; }
  inline bool QuantityHasBeenSet() const { return m_quantityHasBeenSet; }
  inline void SetQuantity(long long value) {
    m_quantityHasBeenSet = true;
    m_quantity = value;
  }
  inline RecommendedCreditPack& WithQuantity(long long value) {
    SetQuantity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pack price.</p>
   */
  inline const Price& GetPrice() const { return m_price; }
  inline bool PriceHasBeenSet() const { return m_priceHasBeenSet; }
  template <typename PriceT = Price>
  void SetPrice(PriceT&& value) {
    m_priceHasBeenSet = true;
    m_price = std::forward<PriceT>(value);
  }
  template <typename PriceT = Price>
  RecommendedCreditPack& WithPrice(PriceT&& value) {
    SetPrice(std::forward<PriceT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_actionName;

  long long m_quantity{0};

  Price m_price;
  bool m_nameHasBeenSet = false;
  bool m_actionNameHasBeenSet = false;
  bool m_quantityHasBeenSet = false;
  bool m_priceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
