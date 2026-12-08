/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/ScoreBand.h>
#include <aws/resiliencehubv2/model/ScoreSignal.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace resiliencehubv2 {
namespace Model {

/**
 * <p>Contains the resilience score of a service and the signals behind
 * it.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ResilienceScore">AWS
 * API Reference</a></p>
 */
class ResilienceScore {
 public:
  AWS_RESILIENCEHUBV2_API ResilienceScore() = default;
  AWS_RESILIENCEHUBV2_API ResilienceScore(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API ResilienceScore& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The resilience score of the service, from 0 to 100.</p>
   */
  inline double GetScore() const { return m_score; }
  inline bool ScoreHasBeenSet() const { return m_scoreHasBeenSet; }
  inline void SetScore(double value) {
    m_scoreHasBeenSet = true;
    m_score = value;
  }
  inline ResilienceScore& WithScore(double value) {
    SetScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The band that the resilience score falls into.</p>
   */
  inline ScoreBand GetBand() const { return m_band; }
  inline bool BandHasBeenSet() const { return m_bandHasBeenSet; }
  inline void SetBand(ScoreBand value) {
    m_bandHasBeenSet = true;
    m_band = value;
  }
  inline ResilienceScore& WithBand(ScoreBand value) {
    SetBand(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The signals that make up the resilience score.</p>
   */
  inline const Aws::Vector<ScoreSignal>& GetSignals() const { return m_signals; }
  inline bool SignalsHasBeenSet() const { return m_signalsHasBeenSet; }
  template <typename SignalsT = Aws::Vector<ScoreSignal>>
  void SetSignals(SignalsT&& value) {
    m_signalsHasBeenSet = true;
    m_signals = std::forward<SignalsT>(value);
  }
  template <typename SignalsT = Aws::Vector<ScoreSignal>>
  ResilienceScore& WithSignals(SignalsT&& value) {
    SetSignals(std::forward<SignalsT>(value));
    return *this;
  }
  template <typename SignalsT = ScoreSignal>
  ResilienceScore& AddSignals(SignalsT&& value) {
    m_signalsHasBeenSet = true;
    m_signals.emplace_back(std::forward<SignalsT>(value));
    return *this;
  }
  ///@}
 private:
  double m_score{0.0};

  ScoreBand m_band{ScoreBand::NOT_SET};

  Aws::Vector<ScoreSignal> m_signals;
  bool m_scoreHasBeenSet = false;
  bool m_bandHasBeenSet = false;
  bool m_signalsHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
