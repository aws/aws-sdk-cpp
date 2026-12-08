/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/ScoreBand.h>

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
 * <p>Contains the resilience score of a service, without its
 * signals.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ResilienceScoreSummary">AWS
 * API Reference</a></p>
 */
class ResilienceScoreSummary {
 public:
  AWS_RESILIENCEHUBV2_API ResilienceScoreSummary() = default;
  AWS_RESILIENCEHUBV2_API ResilienceScoreSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API ResilienceScoreSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  inline ResilienceScoreSummary& WithScore(double value) {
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
  inline ResilienceScoreSummary& WithBand(ScoreBand value) {
    SetBand(value);
    return *this;
  }
  ///@}
 private:
  double m_score{0.0};

  ScoreBand m_band{ScoreBand::NOT_SET};
  bool m_scoreHasBeenSet = false;
  bool m_bandHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
