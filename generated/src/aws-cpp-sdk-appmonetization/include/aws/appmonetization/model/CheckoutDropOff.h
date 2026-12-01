/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>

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
 * <p>Replacement checkout drop-off rates, by pricing model: the share of buyers
 * who start a checkout but don't finish. Each member replaces the service's
 * benchmark for that pricing model.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CheckoutDropOff">AWS
 * API Reference</a></p>
 */
class CheckoutDropOff {
 public:
  AWS_APPMONETIZATION_API CheckoutDropOff() = default;
  AWS_APPMONETIZATION_API CheckoutDropOff(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API CheckoutDropOff& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Share of buyers who start signing up for a Free plan but don't finish. In [0,
   * 1); 1 is rejected. Absent: the service's benchmark for that pricing model.</p>
   */
  inline double GetFreePlan() const { return m_freePlan; }
  inline bool FreePlanHasBeenSet() const { return m_freePlanHasBeenSet; }
  inline void SetFreePlan(double value) {
    m_freePlanHasBeenSet = true;
    m_freePlan = value;
  }
  inline CheckoutDropOff& WithFreePlan(double value) {
    SetFreePlan(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Share of buyers who start a checkout for a flat plan but don't finish. In [0,
   * 1); 1 is rejected. Absent: the service's benchmark for that pricing model.</p>
   */
  inline double GetFlat() const { return m_flat; }
  inline bool FlatHasBeenSet() const { return m_flatHasBeenSet; }
  inline void SetFlat(double value) {
    m_flatHasBeenSet = true;
    m_flat = value;
  }
  inline CheckoutDropOff& WithFlat(double value) {
    SetFlat(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Share of buyers who start a checkout for per-use pricing but don't finish. In
   * [0, 1); 1 is rejected. Absent: the service's benchmark for that pricing
   * model.</p>
   */
  inline double GetPerUse() const { return m_perUse; }
  inline bool PerUseHasBeenSet() const { return m_perUseHasBeenSet; }
  inline void SetPerUse(double value) {
    m_perUseHasBeenSet = true;
    m_perUse = value;
  }
  inline CheckoutDropOff& WithPerUse(double value) {
    SetPerUse(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Share of buyers who start a checkout for a tiered plan but don't finish. In
   * [0, 1); 1 is rejected. Absent: the service's benchmark for that pricing
   * model.</p>
   */
  inline double GetTiered() const { return m_tiered; }
  inline bool TieredHasBeenSet() const { return m_tieredHasBeenSet; }
  inline void SetTiered(double value) {
    m_tieredHasBeenSet = true;
    m_tiered = value;
  }
  inline CheckoutDropOff& WithTiered(double value) {
    SetTiered(value);
    return *this;
  }
  ///@}
 private:
  double m_freePlan{0.0};

  double m_flat{0.0};

  double m_perUse{0.0};

  double m_tiered{0.0};
  bool m_freePlanHasBeenSet = false;
  bool m_flatHasBeenSet = false;
  bool m_perUseHasBeenSet = false;
  bool m_tieredHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
