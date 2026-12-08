/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/resiliencehubv2/Resiliencehubv2Request.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/EnablementStatus.h>
#include <aws/resiliencehubv2/model/ScoreThresholds.h>
#include <aws/resiliencehubv2/model/ScoringConfigurationScope.h>
#include <aws/resiliencehubv2/model/ScoringSignals.h>

#include <utility>

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

/**
 */
class PutScoringConfigurationRequest : public Resiliencehubv2Request {
 public:
  AWS_RESILIENCEHUBV2_API PutScoringConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutScoringConfiguration"; }

  AWS_RESILIENCEHUBV2_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The enablement status of scoring for your account.</p>
   */
  inline EnablementStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(EnablementStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline PutScoringConfigurationRequest& WithStatus(EnablementStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope of the scoring configuration.</p>
   */
  inline ScoringConfigurationScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(ScoringConfigurationScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline PutScoringConfigurationRequest& WithScope(ScoringConfigurationScope value) {
    SetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The settings of the signals that contribute to the resilience score.</p>
   */
  inline const ScoringSignals& GetSignals() const { return m_signals; }
  inline bool SignalsHasBeenSet() const { return m_signalsHasBeenSet; }
  template <typename SignalsT = ScoringSignals>
  void SetSignals(SignalsT&& value) {
    m_signalsHasBeenSet = true;
    m_signals = std::forward<SignalsT>(value);
  }
  template <typename SignalsT = ScoringSignals>
  PutScoringConfigurationRequest& WithSignals(SignalsT&& value) {
    SetSignals(std::forward<SignalsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The score thresholds that define the score bands.</p>
   */
  inline const ScoreThresholds& GetScoreThresholds() const { return m_scoreThresholds; }
  inline bool ScoreThresholdsHasBeenSet() const { return m_scoreThresholdsHasBeenSet; }
  template <typename ScoreThresholdsT = ScoreThresholds>
  void SetScoreThresholds(ScoreThresholdsT&& value) {
    m_scoreThresholdsHasBeenSet = true;
    m_scoreThresholds = std::forward<ScoreThresholdsT>(value);
  }
  template <typename ScoreThresholdsT = ScoreThresholds>
  PutScoringConfigurationRequest& WithScoreThresholds(ScoreThresholdsT&& value) {
    SetScoreThresholds(std::forward<ScoreThresholdsT>(value));
    return *this;
  }
  ///@}
 private:
  EnablementStatus m_status{EnablementStatus::NOT_SET};

  ScoringConfigurationScope m_scope{ScoringConfigurationScope::NOT_SET};

  ScoringSignals m_signals;

  ScoreThresholds m_scoreThresholds;
  bool m_statusHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_signalsHasBeenSet = false;
  bool m_scoreThresholdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
