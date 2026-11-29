/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/OveragePolicy.h>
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
 * <p>Included units of one action in a plan.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/RecommendedQuota">AWS
 * API Reference</a></p>
 */
class RecommendedQuota {
 public:
  AWS_APPMONETIZATION_API RecommendedQuota() = default;
  AWS_APPMONETIZATION_API RecommendedQuota(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API RecommendedQuota& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const Aws::String& GetActionName() const { return m_actionName; }
  inline bool ActionNameHasBeenSet() const { return m_actionNameHasBeenSet; }
  template <typename ActionNameT = Aws::String>
  void SetActionName(ActionNameT&& value) {
    m_actionNameHasBeenSet = true;
    m_actionName = std::forward<ActionNameT>(value);
  }
  template <typename ActionNameT = Aws::String>
  RecommendedQuota& WithActionName(ActionNameT&& value) {
    SetActionName(std::forward<ActionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of units included.</p>
   */
  inline long long GetIncludedQuantity() const { return m_includedQuantity; }
  inline bool IncludedQuantityHasBeenSet() const { return m_includedQuantityHasBeenSet; }
  inline void SetIncludedQuantity(long long value) {
    m_includedQuantityHasBeenSet = true;
    m_includedQuantity = value;
  }
  inline RecommendedQuota& WithIncludedQuantity(long long value) {
    SetIncludedQuantity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What happens to usage past the included units.</p>
   */
  inline OveragePolicy GetOveragePolicy() const { return m_overagePolicy; }
  inline bool OveragePolicyHasBeenSet() const { return m_overagePolicyHasBeenSet; }
  inline void SetOveragePolicy(OveragePolicy value) {
    m_overagePolicyHasBeenSet = true;
    m_overagePolicy = value;
  }
  inline RecommendedQuota& WithOveragePolicy(OveragePolicy value) {
    SetOveragePolicy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Price per unit past the included quantity. With APPLY_FIXED_OVERAGE only.
   * Overage is not capped.</p>
   */
  inline const Price& GetOveragePrice() const { return m_overagePrice; }
  inline bool OveragePriceHasBeenSet() const { return m_overagePriceHasBeenSet; }
  template <typename OveragePriceT = Price>
  void SetOveragePrice(OveragePriceT&& value) {
    m_overagePriceHasBeenSet = true;
    m_overagePrice = std::forward<OveragePriceT>(value);
  }
  template <typename OveragePriceT = Price>
  RecommendedQuota& WithOveragePrice(OveragePriceT&& value) {
    SetOveragePrice(std::forward<OveragePriceT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_actionName;

  long long m_includedQuantity{0};

  OveragePolicy m_overagePolicy{OveragePolicy::NOT_SET};

  Price m_overagePrice;
  bool m_actionNameHasBeenSet = false;
  bool m_includedQuantityHasBeenSet = false;
  bool m_overagePolicyHasBeenSet = false;
  bool m_overagePriceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
