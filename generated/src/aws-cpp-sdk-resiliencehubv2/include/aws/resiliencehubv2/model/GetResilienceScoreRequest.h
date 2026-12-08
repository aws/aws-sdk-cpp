/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/resiliencehubv2/Resiliencehubv2Request.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/ScoreThresholds.h>
#include <aws/resiliencehubv2/model/ScoringSignals.h>

#include <utility>

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

/**
 */
class GetResilienceScoreRequest : public Resiliencehubv2Request {
 public:
  AWS_RESILIENCEHUBV2_API GetResilienceScoreRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetResilienceScore"; }

  AWS_RESILIENCEHUBV2_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ARN of the service to retrieve the score for.</p>
   */
  inline const Aws::String& GetServiceArn() const { return m_serviceArn; }
  inline bool ServiceArnHasBeenSet() const { return m_serviceArnHasBeenSet; }
  template <typename ServiceArnT = Aws::String>
  void SetServiceArn(ServiceArnT&& value) {
    m_serviceArnHasBeenSet = true;
    m_serviceArn = std::forward<ServiceArnT>(value);
  }
  template <typename ServiceArnT = Aws::String>
  GetResilienceScoreRequest& WithServiceArn(ServiceArnT&& value) {
    SetServiceArn(std::forward<ServiceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The signal settings of a proposed scoring configuration to preview.</p>
   */
  inline const ScoringSignals& GetSignals() const { return m_signals; }
  inline bool SignalsHasBeenSet() const { return m_signalsHasBeenSet; }
  template <typename SignalsT = ScoringSignals>
  void SetSignals(SignalsT&& value) {
    m_signalsHasBeenSet = true;
    m_signals = std::forward<SignalsT>(value);
  }
  template <typename SignalsT = ScoringSignals>
  GetResilienceScoreRequest& WithSignals(SignalsT&& value) {
    SetSignals(std::forward<SignalsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The score thresholds of a proposed scoring configuration to preview.</p>
   */
  inline const ScoreThresholds& GetScoreThresholds() const { return m_scoreThresholds; }
  inline bool ScoreThresholdsHasBeenSet() const { return m_scoreThresholdsHasBeenSet; }
  template <typename ScoreThresholdsT = ScoreThresholds>
  void SetScoreThresholds(ScoreThresholdsT&& value) {
    m_scoreThresholdsHasBeenSet = true;
    m_scoreThresholds = std::forward<ScoreThresholdsT>(value);
  }
  template <typename ScoreThresholdsT = ScoreThresholds>
  GetResilienceScoreRequest& WithScoreThresholds(ScoreThresholdsT&& value) {
    SetScoreThresholds(std::forward<ScoreThresholdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_serviceArn;

  ScoringSignals m_signals;

  ScoreThresholds m_scoreThresholds;
  bool m_serviceArnHasBeenSet = false;
  bool m_signalsHasBeenSet = false;
  bool m_scoreThresholdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
