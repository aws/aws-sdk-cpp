/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/ScoringError.h>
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
 * <p>One evaluator's result for a case: a score or label, or an
 * error.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/CaseEvaluatorResult">AWS
 * API Reference</a></p>
 */
class CaseEvaluatorResult {
 public:
  AWS_CLOUDWATCHOMNI_API CaseEvaluatorResult() = default;
  AWS_CLOUDWATCHOMNI_API CaseEvaluatorResult(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API CaseEvaluatorResult& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the evaluator that produced this result. Must be one of the run's
   * evaluators.</p>
   */
  inline const Aws::String& GetEvaluatorId() const { return m_evaluatorId; }
  inline bool EvaluatorIdHasBeenSet() const { return m_evaluatorIdHasBeenSet; }
  template <typename EvaluatorIdT = Aws::String>
  void SetEvaluatorId(EvaluatorIdT&& value) {
    m_evaluatorIdHasBeenSet = true;
    m_evaluatorId = std::forward<EvaluatorIdT>(value);
  }
  template <typename EvaluatorIdT = Aws::String>
  CaseEvaluatorResult& WithEvaluatorId(EvaluatorIdT&& value) {
    SetEvaluatorId(std::forward<EvaluatorIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The numeric score, a finite number from -1e9 to 1e9. The service keeps up to
   * 12 decimal places.</p>
   */
  inline double GetScore() const { return m_score; }
  inline bool ScoreHasBeenSet() const { return m_scoreHasBeenSet; }
  inline void SetScore(double value) {
    m_scoreHasBeenSet = true;
    m_score = value;
  }
  inline CaseEvaluatorResult& WithScore(double value) {
    SetScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The categorical label the evaluator assigned to the case.</p>
   */
  inline const Aws::String& GetLabel() const { return m_label; }
  inline bool LabelHasBeenSet() const { return m_labelHasBeenSet; }
  template <typename LabelT = Aws::String>
  void SetLabel(LabelT&& value) {
    m_labelHasBeenSet = true;
    m_label = std::forward<LabelT>(value);
  }
  template <typename LabelT = Aws::String>
  CaseEvaluatorResult& WithLabel(LabelT&& value) {
    SetLabel(std::forward<LabelT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evaluator's explanation of the result. Truncated above 4 KB, in which
   * case explanationTruncated is true.</p>
   */
  inline const Aws::String& GetExplanation() const { return m_explanation; }
  inline bool ExplanationHasBeenSet() const { return m_explanationHasBeenSet; }
  template <typename ExplanationT = Aws::String>
  void SetExplanation(ExplanationT&& value) {
    m_explanationHasBeenSet = true;
    m_explanation = std::forward<ExplanationT>(value);
  }
  template <typename ExplanationT = Aws::String>
  CaseEvaluatorResult& WithExplanation(ExplanationT&& value) {
    SetExplanation(std::forward<ExplanationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether explanation was truncated.</p>
   */
  inline bool GetExplanationTruncated() const { return m_explanationTruncated; }
  inline bool ExplanationTruncatedHasBeenSet() const { return m_explanationTruncatedHasBeenSet; }
  inline void SetExplanationTruncated(bool value) {
    m_explanationTruncatedHasBeenSet = true;
    m_explanationTruncated = value;
  }
  inline CaseEvaluatorResult& WithExplanationTruncated(bool value) {
    SetExplanationTruncated(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The error, when the evaluator produced no result for the case. Cannot be set
   * together with score or label.</p>
   */
  inline const ScoringError& GetError() const { return m_error; }
  inline bool ErrorHasBeenSet() const { return m_errorHasBeenSet; }
  template <typename ErrorT = ScoringError>
  void SetError(ErrorT&& value) {
    m_errorHasBeenSet = true;
    m_error = std::forward<ErrorT>(value);
  }
  template <typename ErrorT = ScoringError>
  CaseEvaluatorResult& WithError(ErrorT&& value) {
    SetError(std::forward<ErrorT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_evaluatorId;

  double m_score{0.0};

  Aws::String m_label;

  Aws::String m_explanation;

  bool m_explanationTruncated{false};

  ScoringError m_error;
  bool m_evaluatorIdHasBeenSet = false;
  bool m_scoreHasBeenSet = false;
  bool m_labelHasBeenSet = false;
  bool m_explanationHasBeenSet = false;
  bool m_explanationTruncatedHasBeenSet = false;
  bool m_errorHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
