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
 * <p>This app's scores on the characteristics customers decide on, and the weight
 * of each.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/FeatureScores">AWS
 * API Reference</a></p>
 */
class FeatureScores {
 public:
  AWS_APPMONETIZATION_API FeatureScores() = default;
  AWS_APPMONETIZATION_API FeatureScores(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API FeatureScores& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>This app's score on each characteristic, from 0 to 1 against the best in
   * class.</p>
   */
  inline const Aws::Map<Aws::String, double>& GetAppScores() const { return m_appScores; }
  inline bool AppScoresHasBeenSet() const { return m_appScoresHasBeenSet; }
  template <typename AppScoresT = Aws::Map<Aws::String, double>>
  void SetAppScores(AppScoresT&& value) {
    m_appScoresHasBeenSet = true;
    m_appScores = std::forward<AppScoresT>(value);
  }
  template <typename AppScoresT = Aws::Map<Aws::String, double>>
  FeatureScores& WithAppScores(AppScoresT&& value) {
    SetAppScores(std::forward<AppScoresT>(value));
    return *this;
  }
  inline FeatureScores& AddAppScores(Aws::String key, double value) {
    m_appScoresHasBeenSet = true;
    m_appScores.emplace(key, value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How much each characteristic matters, shared by every customer type that has
   * no <code>featureWeights</code> of its own; they also rank the comparables when
   * more than 5 are usable. Weights are relative. Absent: equal weights.</p>
   */
  inline const Aws::Map<Aws::String, double>& GetWeights() const { return m_weights; }
  inline bool WeightsHasBeenSet() const { return m_weightsHasBeenSet; }
  template <typename WeightsT = Aws::Map<Aws::String, double>>
  void SetWeights(WeightsT&& value) {
    m_weightsHasBeenSet = true;
    m_weights = std::forward<WeightsT>(value);
  }
  template <typename WeightsT = Aws::Map<Aws::String, double>>
  FeatureScores& WithWeights(WeightsT&& value) {
    SetWeights(std::forward<WeightsT>(value));
    return *this;
  }
  inline FeatureScores& AddWeights(Aws::String key, double value) {
    m_weightsHasBeenSet = true;
    m_weights.emplace(key, value);
    return *this;
  }
  ///@}
 private:
  Aws::Map<Aws::String, double> m_appScores;

  Aws::Map<Aws::String, double> m_weights;
  bool m_appScoresHasBeenSet = false;
  bool m_weightsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
