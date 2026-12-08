/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/EnablementStatus.h>
#include <aws/resiliencehubv2/model/ScoreThresholds.h>
#include <aws/resiliencehubv2/model/ScoringConfigurationScope.h>
#include <aws/resiliencehubv2/model/ScoringConfigurationSource.h>
#include <aws/resiliencehubv2/model/ScoringSignals.h>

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
 * <p>Contains the resilience scoring configuration of an account.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ScoringConfiguration">AWS
 * API Reference</a></p>
 */
class ScoringConfiguration {
 public:
  AWS_RESILIENCEHUBV2_API ScoringConfiguration() = default;
  AWS_RESILIENCEHUBV2_API ScoringConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API ScoringConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The enablement status of scoring for the account.</p>
   */
  inline EnablementStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(EnablementStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ScoringConfiguration& WithStatus(EnablementStatus value) {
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
  inline ScoringConfiguration& WithScope(ScoringConfigurationScope value) {
    SetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source of the active scoring configuration.</p>
   */
  inline ScoringConfigurationSource GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  inline void SetSource(ScoringConfigurationSource value) {
    m_sourceHasBeenSet = true;
    m_source = value;
  }
  inline ScoringConfiguration& WithSource(ScoringConfigurationSource value) {
    SetSource(value);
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
  ScoringConfiguration& WithSignals(SignalsT&& value) {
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
  ScoringConfiguration& WithScoreThresholds(ScoreThresholdsT&& value) {
    SetScoreThresholds(std::forward<ScoreThresholdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the configuration was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  ScoringConfiguration& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  EnablementStatus m_status{EnablementStatus::NOT_SET};

  ScoringConfigurationScope m_scope{ScoringConfigurationScope::NOT_SET};

  ScoringConfigurationSource m_source{ScoringConfigurationSource::NOT_SET};

  ScoringSignals m_signals;

  ScoreThresholds m_scoreThresholds;

  Aws::Utils::DateTime m_updatedAt{};
  bool m_statusHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_signalsHasBeenSet = false;
  bool m_scoreThresholdsHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
