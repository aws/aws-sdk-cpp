/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/ModelComparison.h>
#include <aws/appmonetization/model/PricingModel.h>
#include <aws/appmonetization/model/PricingModelCaveat.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>How the recommendation compares with other pricing models.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PricingAnalysis">AWS
 * API Reference</a></p>
 */
class PricingAnalysis {
 public:
  AWS_APPMONETIZATION_API PricingAnalysis() = default;
  AWS_APPMONETIZATION_API PricingAnalysis(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API PricingAnalysis& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Modeled outcome of each pricing model compared, under the same modeled
   * demand.</p>
   */
  inline const Aws::Vector<ModelComparison>& GetModelComparison() const { return m_modelComparison; }
  inline bool ModelComparisonHasBeenSet() const { return m_modelComparisonHasBeenSet; }
  template <typename ModelComparisonT = Aws::Vector<ModelComparison>>
  void SetModelComparison(ModelComparisonT&& value) {
    m_modelComparisonHasBeenSet = true;
    m_modelComparison = std::forward<ModelComparisonT>(value);
  }
  template <typename ModelComparisonT = Aws::Vector<ModelComparison>>
  PricingAnalysis& WithModelComparison(ModelComparisonT&& value) {
    SetModelComparison(std::forward<ModelComparisonT>(value));
    return *this;
  }
  template <typename ModelComparisonT = ModelComparison>
  PricingAnalysis& AddModelComparison(ModelComparisonT&& value) {
    m_modelComparisonHasBeenSet = true;
    m_modelComparison.emplace_back(std::forward<ModelComparisonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Caveats on the comparison of pricing models by modeled profit. Empty when
   * none applies or none was checked (see <code>PricingModelCaveat</code>).</p>
   */
  inline const Aws::Vector<PricingModelCaveat>& GetPricingModelCaveats() const { return m_pricingModelCaveats; }
  inline bool PricingModelCaveatsHasBeenSet() const { return m_pricingModelCaveatsHasBeenSet; }
  template <typename PricingModelCaveatsT = Aws::Vector<PricingModelCaveat>>
  void SetPricingModelCaveats(PricingModelCaveatsT&& value) {
    m_pricingModelCaveatsHasBeenSet = true;
    m_pricingModelCaveats = std::forward<PricingModelCaveatsT>(value);
  }
  template <typename PricingModelCaveatsT = Aws::Vector<PricingModelCaveat>>
  PricingAnalysis& WithPricingModelCaveats(PricingModelCaveatsT&& value) {
    SetPricingModelCaveats(std::forward<PricingModelCaveatsT>(value));
    return *this;
  }
  inline PricingAnalysis& AddPricingModelCaveats(PricingModelCaveat value) {
    m_pricingModelCaveatsHasBeenSet = true;
    m_pricingModelCaveats.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pricing model the comparison would pick if every pricing model lost the
   * same share of buyers at checkout. Present when <code>pricingModelCaveats</code>
   * has CHECKOUT_DROP_OFF.</p>
   */
  inline PricingModel GetFrictionAlternative() const { return m_frictionAlternative; }
  inline bool FrictionAlternativeHasBeenSet() const { return m_frictionAlternativeHasBeenSet; }
  inline void SetFrictionAlternative(PricingModel value) {
    m_frictionAlternativeHasBeenSet = true;
    m_frictionAlternative = value;
  }
  inline PricingAnalysis& WithFrictionAlternative(PricingModel value) {
    SetFrictionAlternative(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<ModelComparison> m_modelComparison;

  Aws::Vector<PricingModelCaveat> m_pricingModelCaveats;

  PricingModel m_frictionAlternative{PricingModel::NOT_SET};
  bool m_modelComparisonHasBeenSet = false;
  bool m_pricingModelCaveatsHasBeenSet = false;
  bool m_frictionAlternativeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
