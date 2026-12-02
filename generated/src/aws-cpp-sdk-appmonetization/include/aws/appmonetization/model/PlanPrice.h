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
 * <p>A price to evaluate for one recommended plan, or for one action's rate on the
 * pay-as-you-go plan.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PlanPrice">AWS
 * API Reference</a></p>
 */
class PlanPrice {
 public:
  AWS_APPMONETIZATION_API PlanPrice() = default;
  AWS_APPMONETIZATION_API PlanPrice(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API PlanPrice& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Plan code as returned in <code>plans</code>, for example <code>pro</code>.
   * Each plan code appears once.</p>
   */
  inline const Aws::String& GetPlanCode() const { return m_planCode; }
  inline bool PlanCodeHasBeenSet() const { return m_planCodeHasBeenSet; }
  template <typename PlanCodeT = Aws::String>
  void SetPlanCode(PlanCodeT&& value) {
    m_planCodeHasBeenSet = true;
    m_planCode = std::forward<PlanCodeT>(value);
  }
  template <typename PlanCodeT = Aws::String>
  PlanPrice& WithPlanCode(PlanCodeT&& value) {
    SetPlanCode(std::forward<PlanCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>With <code>pay_as_you_go</code> only: the action this rate is for, one of
   * <code>actions[].name</code>; the other actions keep their recommended rates.
   * Absent on <code>pay_as_you_go</code>: one rate for every charged action,
   * accepted only when <code>pricingModel</code> is PER_USE.</p>
   */
  inline const Aws::String& GetActionName() const { return m_actionName; }
  inline bool ActionNameHasBeenSet() const { return m_actionNameHasBeenSet; }
  template <typename ActionNameT = Aws::String>
  void SetActionName(ActionNameT&& value) {
    m_actionNameHasBeenSet = true;
    m_actionName = std::forward<ActionNameT>(value);
  }
  template <typename ActionNameT = Aws::String>
  PlanPrice& WithActionName(ActionNameT&& value) {
    SetActionName(std::forward<ActionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Price per billing cycle, or per use for <code>pay_as_you_go</code> (at least
   * 0.01). A whole number of cents. USD only: another currencyCode is rejected.</p>
   */
  inline const Price& GetPrice() const { return m_price; }
  inline bool PriceHasBeenSet() const { return m_priceHasBeenSet; }
  template <typename PriceT = Price>
  void SetPrice(PriceT&& value) {
    m_priceHasBeenSet = true;
    m_price = std::forward<PriceT>(value);
  }
  template <typename PriceT = Price>
  PlanPrice& WithPrice(PriceT&& value) {
    SetPrice(std::forward<PriceT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_planCode;

  Aws::String m_actionName;

  Price m_price;
  bool m_planCodeHasBeenSet = false;
  bool m_actionNameHasBeenSet = false;
  bool m_priceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
