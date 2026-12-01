/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/ComparableMechanism.h>
#include <aws/appmonetization/model/Price.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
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
 * <p>A comparable app, read from its public pricing page. Give
 * <code>quality</code> or <code>features</code>: one of them is
 * required.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/Comparable">AWS
 * API Reference</a></p>
 */
class Comparable {
 public:
  AWS_APPMONETIZATION_API Comparable() = default;
  AWS_APPMONETIZATION_API Comparable(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Comparable& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Short name of the comparable app. Absent: the host of <code>url</code>,
   * lowercased, without a leading <code>www.</code>; when two comparables get the
   * same name, the later ones get <code>(2)</code>, <code>(3)</code>.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  Comparable& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The public pricing page the price was read from.</p>
   */
  inline const Aws::String& GetUrl() const { return m_url; }
  inline bool UrlHasBeenSet() const { return m_urlHasBeenSet; }
  template <typename UrlT = Aws::String>
  void SetUrl(UrlT&& value) {
    m_urlHasBeenSet = true;
    m_url = std::forward<UrlT>(value);
  }
  template <typename UrlT = Aws::String>
  Comparable& WithUrl(UrlT&& value) {
    SetUrl(std::forward<UrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the comparable charges.</p>
   */
  inline ComparableMechanism GetMechanism() const { return m_mechanism; }
  inline bool MechanismHasBeenSet() const { return m_mechanismHasBeenSet; }
  inline void SetMechanism(ComparableMechanism value) {
    m_mechanismHasBeenSet = true;
    m_mechanism = value;
  }
  inline Comparable& WithMechanism(ComparableMechanism value) {
    SetMechanism(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Its price: per month for PAID_SUB, per use for PER_REQUEST, 0 for FREE_CAPPED
   * and FREEMIUM, the one-time price for ONE_TIME. USD only: another currencyCode is
   * rejected.</p>
   */
  inline const Price& GetPrice() const { return m_price; }
  inline bool PriceHasBeenSet() const { return m_priceHasBeenSet; }
  template <typename PriceT = Price>
  void SetPrice(PriceT&& value) {
    m_priceHasBeenSet = true;
    m_price = std::forward<PriceT>(value);
  }
  template <typename PriceT = Price>
  Comparable& WithPrice(PriceT&& value) {
    SetPrice(std::forward<PriceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Monthly usage cap of the free tier, for FREE_CAPPED and FREEMIUM. A free tier
   * without a cap is not used.</p>
   */
  inline double GetCap() const { return m_cap; }
  inline bool CapHasBeenSet() const { return m_capHasBeenSet; }
  inline void SetCap(double value) {
    m_capHasBeenSet = true;
    m_cap = value;
  }
  inline Comparable& WithCap(double value) {
    SetCap(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For PAID_SUB: units of this app's billable action the plan includes per
   * month. With <code>overageRate</code>, a customer pays the plan price plus
   * overage at their own usage; without it, the plan stops at this allowance.
   * Absent: the plan price covers any usage.</p>
   */
  inline double GetIncludedUnits() const { return m_includedUnits; }
  inline bool IncludedUnitsHasBeenSet() const { return m_includedUnitsHasBeenSet; }
  inline void SetIncludedUnits(double value) {
    m_includedUnitsHasBeenSet = true;
    m_includedUnits = value;
  }
  inline Comparable& WithIncludedUnits(double value) {
    SetIncludedUnits(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For PAID_SUB with <code>includedUnits</code>: price per unit past the
   * allowance, in USD. Absent: the plan stops at <code>includedUnits</code> (no
   * overage).</p>
   */
  inline double GetOverageRate() const { return m_overageRate; }
  inline bool OverageRateHasBeenSet() const { return m_overageRateHasBeenSet; }
  inline void SetOverageRate(double value) {
    m_overageRateHasBeenSet = true;
    m_overageRate = value;
  }
  inline Comparable& WithOverageRate(double value) {
    SetOverageRate(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How good it is compared with this app, where this app is 1.</p>
   */
  inline double GetQuality() const { return m_quality; }
  inline bool QualityHasBeenSet() const { return m_qualityHasBeenSet; }
  inline void SetQuality(double value) {
    m_qualityHasBeenSet = true;
    m_quality = value;
  }
  inline Comparable& WithQuality(double value) {
    SetQuality(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Its scores on the characteristics in <code>features</code>, instead of
   * <code>quality</code>. Required when <code>quality</code> is absent.</p>
   */
  inline const Aws::Map<Aws::String, double>& GetFeatures() const { return m_features; }
  inline bool FeaturesHasBeenSet() const { return m_featuresHasBeenSet; }
  template <typename FeaturesT = Aws::Map<Aws::String, double>>
  void SetFeatures(FeaturesT&& value) {
    m_featuresHasBeenSet = true;
    m_features = std::forward<FeaturesT>(value);
  }
  template <typename FeaturesT = Aws::Map<Aws::String, double>>
  Comparable& WithFeatures(FeaturesT&& value) {
    SetFeatures(std::forward<FeaturesT>(value));
    return *this;
  }
  inline Comparable& AddFeatures(Aws::String key, double value) {
    m_featuresHasBeenSet = true;
    m_features.emplace(key, value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_url;

  ComparableMechanism m_mechanism{ComparableMechanism::NOT_SET};

  Price m_price;

  double m_cap{0.0};

  double m_includedUnits{0.0};

  double m_overageRate{0.0};

  double m_quality{0.0};

  Aws::Map<Aws::String, double> m_features;
  bool m_nameHasBeenSet = false;
  bool m_urlHasBeenSet = false;
  bool m_mechanismHasBeenSet = false;
  bool m_priceHasBeenSet = false;
  bool m_capHasBeenSet = false;
  bool m_includedUnitsHasBeenSet = false;
  bool m_overageRateHasBeenSet = false;
  bool m_qualityHasBeenSet = false;
  bool m_featuresHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
