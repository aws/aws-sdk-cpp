/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/UsageSpread.h>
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
 * <p>One type of customer. Usage and value per use are relative to an ordinary
 * user of the app, and independent of each other: a heavy user can be worth less
 * per use.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CustomerType">AWS
 * API Reference</a></p>
 */
class CustomerType {
 public:
  AWS_APPMONETIZATION_API CustomerType() = default;
  AWS_APPMONETIZATION_API CustomerType(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API CustomerType& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Short name of the customer type, for example <code>solo devs</code>.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CustomerType& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Share of users of this type. Shares are relative: they are scaled to sum to
   * 100.</p>
   */
  inline double GetShare() const { return m_share; }
  inline bool ShareHasBeenSet() const { return m_shareHasBeenSet; }
  inline void SetShare(double value) {
    m_shareHasBeenSet = true;
    m_share = value;
  }
  inline CustomerType& WithShare(double value) {
    SetShare(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Uses per month as a multiple of each action's
   * <code>typicalMonthlyUsage</code> (2 = twice as many).</p>
   */
  inline double GetUsageMultiplier() const { return m_usageMultiplier; }
  inline bool UsageMultiplierHasBeenSet() const { return m_usageMultiplierHasBeenSet; }
  inline void SetUsageMultiplier(double value) {
    m_usageMultiplierHasBeenSet = true;
    m_usageMultiplier = value;
  }
  inline CustomerType& WithUsageMultiplier(double value) {
    SetUsageMultiplier(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Value of one use as a multiple of an ordinary user's (0.5 = half, 2 =
   * twice).</p>
   */
  inline double GetValuePerUseMultiplier() const { return m_valuePerUseMultiplier; }
  inline bool ValuePerUseMultiplierHasBeenSet() const { return m_valuePerUseMultiplierHasBeenSet; }
  inline void SetValuePerUseMultiplier(double value) {
    m_valuePerUseMultiplierHasBeenSet = true;
    m_valuePerUseMultiplier = value;
  }
  inline CustomerType& WithValuePerUseMultiplier(double value) {
    SetValuePerUseMultiplier(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How similar customers of this type are in how much they use the app. Absent:
   * the segment's default.</p>
   */
  inline UsageSpread GetUsageSpread() const { return m_usageSpread; }
  inline bool UsageSpreadHasBeenSet() const { return m_usageSpreadHasBeenSet; }
  inline void SetUsageSpread(UsageSpread value) {
    m_usageSpreadHasBeenSet = true;
    m_usageSpread = value;
  }
  inline CustomerType& WithUsageSpread(UsageSpread value) {
    SetUsageSpread(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How much each characteristic in <code>features</code> matters to this type,
   * when it differs from the shared <code>features.weights</code>. Absent:
   * <code>features.weights</code> (equal weights when that is absent too). Used only
   * when a comparable or an outside option in <code>alternatives</code> is scored by
   * <code>features</code>; sent otherwise, it is rejected.</p>
   */
  inline const Aws::Map<Aws::String, double>& GetFeatureWeights() const { return m_featureWeights; }
  inline bool FeatureWeightsHasBeenSet() const { return m_featureWeightsHasBeenSet; }
  template <typename FeatureWeightsT = Aws::Map<Aws::String, double>>
  void SetFeatureWeights(FeatureWeightsT&& value) {
    m_featureWeightsHasBeenSet = true;
    m_featureWeights = std::forward<FeatureWeightsT>(value);
  }
  template <typename FeatureWeightsT = Aws::Map<Aws::String, double>>
  CustomerType& WithFeatureWeights(FeatureWeightsT&& value) {
    SetFeatureWeights(std::forward<FeatureWeightsT>(value));
    return *this;
  }
  inline CustomerType& AddFeatureWeights(Aws::String key, double value) {
    m_featureWeightsHasBeenSet = true;
    m_featureWeights.emplace(key, value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  double m_share{0.0};

  double m_usageMultiplier{0.0};

  double m_valuePerUseMultiplier{0.0};

  UsageSpread m_usageSpread{UsageSpread::NOT_SET};

  Aws::Map<Aws::String, double> m_featureWeights;
  bool m_nameHasBeenSet = false;
  bool m_shareHasBeenSet = false;
  bool m_usageMultiplierHasBeenSet = false;
  bool m_valuePerUseMultiplierHasBeenSet = false;
  bool m_usageSpreadHasBeenSet = false;
  bool m_featureWeightsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
