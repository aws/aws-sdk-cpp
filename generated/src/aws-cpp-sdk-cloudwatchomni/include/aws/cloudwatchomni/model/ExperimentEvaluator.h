/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/RatingScale.h>
#include <aws/cloudwatchomni/model/ScoreDirection.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>An evaluator that a run is scored with.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ExperimentEvaluator">AWS
 * API Reference</a></p>
 */
class ExperimentEvaluator {
 public:
  AWS_CLOUDWATCHOMNI_API ExperimentEvaluator() = default;
  AWS_CLOUDWATCHOMNI_API ExperimentEvaluator(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ExperimentEvaluator& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the evaluator, unique among the run's evaluators. The run's rule
   * and case results refer to the evaluator by this ID.</p>
   */
  inline const Aws::String& GetEvaluatorId() const { return m_evaluatorId; }
  inline bool EvaluatorIdHasBeenSet() const { return m_evaluatorIdHasBeenSet; }
  template <typename EvaluatorIdT = Aws::String>
  void SetEvaluatorId(EvaluatorIdT&& value) {
    m_evaluatorIdHasBeenSet = true;
    m_evaluatorId = std::forward<EvaluatorIdT>(value);
  }
  template <typename EvaluatorIdT = Aws::String>
  ExperimentEvaluator& WithEvaluatorId(EvaluatorIdT&& value) {
    SetEvaluatorId(std::forward<EvaluatorIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The kind of result the evaluator produces. Must be NUMERIC when the run's
   * rule has an evaluatorAverage gate on this evaluator. When set, a case
   * criterion's threshold must match it: minScore or maxScore for NUMERIC,
   * passLabels for CATEGORICAL.</p>
   */
  inline RatingScale GetRatingScale() const { return m_ratingScale; }
  inline bool RatingScaleHasBeenSet() const { return m_ratingScaleHasBeenSet; }
  inline void SetRatingScale(RatingScale value) {
    m_ratingScaleHasBeenSet = true;
    m_ratingScale = value;
  }
  inline ExperimentEvaluator& WithRatingScale(RatingScale value) {
    SetRatingScale(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether a higher or a lower score is better for the evaluator. The default is
   * HIGHER_IS_BETTER. A case criterion and an evaluatorAverage gate on this
   * evaluator must follow it: minScore and min for HIGHER_IS_BETTER, maxScore and
   * max for LOWER_IS_BETTER. When the run is compared with a control, a score that
   * moves the other way counts as a regression. Not valid when ratingScale is
   * CATEGORICAL.</p>
   */
  inline ScoreDirection GetScoreDirection() const { return m_scoreDirection; }
  inline bool ScoreDirectionHasBeenSet() const { return m_scoreDirectionHasBeenSet; }
  inline void SetScoreDirection(ScoreDirection value) {
    m_scoreDirectionHasBeenSet = true;
    m_scoreDirection = value;
  }
  inline ExperimentEvaluator& WithScoreDirection(ScoreDirection value) {
    SetScoreDirection(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_evaluatorId;

  RatingScale m_ratingScale{RatingScale::NOT_SET};

  ScoreDirection m_scoreDirection{ScoreDirection::NOT_SET};
  bool m_evaluatorIdHasBeenSet = false;
  bool m_ratingScaleHasBeenSet = false;
  bool m_scoreDirectionHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
