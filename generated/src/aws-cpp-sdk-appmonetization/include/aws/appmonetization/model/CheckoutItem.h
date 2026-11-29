/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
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
 * <p>A single line in a one-time purchase cart: the one-time price to buy and how
 * many units.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CheckoutItem">AWS
 * API Reference</a></p>
 */
class CheckoutItem {
 public:
  AWS_APPMONETIZATION_API CheckoutItem() = default;
  AWS_APPMONETIZATION_API CheckoutItem(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API CheckoutItem& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The id of the one-time price to buy.</p>
   */
  inline const Aws::String& GetOneTimePriceId() const { return m_oneTimePriceId; }
  inline bool OneTimePriceIdHasBeenSet() const { return m_oneTimePriceIdHasBeenSet; }
  template <typename OneTimePriceIdT = Aws::String>
  void SetOneTimePriceId(OneTimePriceIdT&& value) {
    m_oneTimePriceIdHasBeenSet = true;
    m_oneTimePriceId = std::forward<OneTimePriceIdT>(value);
  }
  template <typename OneTimePriceIdT = Aws::String>
  CheckoutItem& WithOneTimePriceId(OneTimePriceIdT&& value) {
    SetOneTimePriceId(std::forward<OneTimePriceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of units of the one-time price to buy.</p>
   */
  inline int GetQuantity() const { return m_quantity; }
  inline bool QuantityHasBeenSet() const { return m_quantityHasBeenSet; }
  inline void SetQuantity(int value) {
    m_quantityHasBeenSet = true;
    m_quantity = value;
  }
  inline CheckoutItem& WithQuantity(int value) {
    SetQuantity(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_oneTimePriceId;

  int m_quantity{0};
  bool m_oneTimePriceIdHasBeenSet = false;
  bool m_quantityHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
