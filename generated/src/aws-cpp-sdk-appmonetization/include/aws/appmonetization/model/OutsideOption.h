/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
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
 * <p>Something customers do today without any product, such as doing the task by
 * hand. Give <code>quality</code> or <code>features</code>: one of them is
 * required.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/OutsideOption">AWS
 * API Reference</a></p>
 */
class OutsideOption {
 public:
  AWS_APPMONETIZATION_API OutsideOption() = default;
  AWS_APPMONETIZATION_API OutsideOption(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API OutsideOption& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Short name, for example <code>write it by hand</code>.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  OutsideOption& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What it costs a typical customer per month, in USD, for example the hours
   * they spend on it times what an hour of their time is worth. Give the full cost:
   * when an action's value is above 0, it is weighed at the value share (see
   * <code>valueShare</code>), the same as the hours it stands for.</p>
   */
  inline double GetMonthlyCost() const { return m_monthlyCost; }
  inline bool MonthlyCostHasBeenSet() const { return m_monthlyCostHasBeenSet; }
  inline void SetMonthlyCost(double value) {
    m_monthlyCostHasBeenSet = true;
    m_monthlyCost = value;
  }
  inline OutsideOption& WithMonthlyCost(double value) {
    SetMonthlyCost(value);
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
  inline OutsideOption& WithQuality(double value) {
    SetQuality(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Its scores on the characteristics in <code>features</code>, instead of
   * <code>quality</code>.</p>
   */
  inline const Aws::Map<Aws::String, double>& GetFeatures() const { return m_features; }
  inline bool FeaturesHasBeenSet() const { return m_featuresHasBeenSet; }
  template <typename FeaturesT = Aws::Map<Aws::String, double>>
  void SetFeatures(FeaturesT&& value) {
    m_featuresHasBeenSet = true;
    m_features = std::forward<FeaturesT>(value);
  }
  template <typename FeaturesT = Aws::Map<Aws::String, double>>
  OutsideOption& WithFeatures(FeaturesT&& value) {
    SetFeatures(std::forward<FeaturesT>(value));
    return *this;
  }
  inline OutsideOption& AddFeatures(Aws::String key, double value) {
    m_featuresHasBeenSet = true;
    m_features.emplace(key, value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  double m_monthlyCost{0.0};

  double m_quality{0.0};

  Aws::Map<Aws::String, double> m_features;
  bool m_nameHasBeenSet = false;
  bool m_monthlyCostHasBeenSet = false;
  bool m_qualityHasBeenSet = false;
  bool m_featuresHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
