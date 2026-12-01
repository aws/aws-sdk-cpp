/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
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
 * <p>Statistics for one of the run's evaluators across the run's
 * cases.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/EvaluatorMetric">AWS
 * API Reference</a></p>
 */
class EvaluatorMetric {
 public:
  AWS_CLOUDWATCHOMNI_API EvaluatorMetric() = default;
  AWS_CLOUDWATCHOMNI_API EvaluatorMetric(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API EvaluatorMetric& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the evaluator.</p>
   */
  inline const Aws::String& GetEvaluatorId() const { return m_evaluatorId; }
  inline bool EvaluatorIdHasBeenSet() const { return m_evaluatorIdHasBeenSet; }
  template <typename EvaluatorIdT = Aws::String>
  void SetEvaluatorId(EvaluatorIdT&& value) {
    m_evaluatorIdHasBeenSet = true;
    m_evaluatorId = std::forward<EvaluatorIdT>(value);
  }
  template <typename EvaluatorIdT = Aws::String>
  EvaluatorMetric& WithEvaluatorId(EvaluatorIdT&& value) {
    SetEvaluatorId(std::forward<EvaluatorIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The average score across the scored cases, for a numeric evaluator.</p>
   */
  inline double GetAverage() const { return m_average; }
  inline bool AverageHasBeenSet() const { return m_averageHasBeenSet; }
  inline void SetAverage(double value) {
    m_averageHasBeenSet = true;
    m_average = value;
  }
  inline EvaluatorMetric& WithAverage(double value) {
    SetAverage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lowest score across the scored cases, for a numeric evaluator.</p>
   */
  inline double GetMin() const { return m_min; }
  inline bool MinHasBeenSet() const { return m_minHasBeenSet; }
  inline void SetMin(double value) {
    m_minHasBeenSet = true;
    m_min = value;
  }
  inline EvaluatorMetric& WithMin(double value) {
    SetMin(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The highest score across the scored cases, for a numeric evaluator.</p>
   */
  inline double GetMax() const { return m_max; }
  inline bool MaxHasBeenSet() const { return m_maxHasBeenSet; }
  inline void SetMax(double value) {
    m_maxHasBeenSet = true;
    m_max = value;
  }
  inline EvaluatorMetric& WithMax(double value) {
    SetMax(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases with each label, for a categorical evaluator.</p>
   */
  inline const Aws::Map<Aws::String, int64_t>& GetLabelCounts() const { return m_labelCounts; }
  inline bool LabelCountsHasBeenSet() const { return m_labelCountsHasBeenSet; }
  template <typename LabelCountsT = Aws::Map<Aws::String, int64_t>>
  void SetLabelCounts(LabelCountsT&& value) {
    m_labelCountsHasBeenSet = true;
    m_labelCounts = std::forward<LabelCountsT>(value);
  }
  template <typename LabelCountsT = Aws::Map<Aws::String, int64_t>>
  EvaluatorMetric& WithLabelCounts(LabelCountsT&& value) {
    SetLabelCounts(std::forward<LabelCountsT>(value));
    return *this;
  }
  inline EvaluatorMetric& AddLabelCounts(Aws::String key, int64_t value) {
    m_labelCountsHasBeenSet = true;
    m_labelCounts.emplace(key, value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases the evaluator scored.</p>
   */
  inline int64_t GetScoredCount() const { return m_scoredCount; }
  inline bool ScoredCountHasBeenSet() const { return m_scoredCountHasBeenSet; }
  inline void SetScoredCount(int64_t value) {
    m_scoredCountHasBeenSet = true;
    m_scoredCount = value;
  }
  inline EvaluatorMetric& WithScoredCount(int64_t value) {
    SetScoredCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases that met the rule's criterion for this evaluator. Runs
   * with a rule only.</p>
   */
  inline int64_t GetPassedCount() const { return m_passedCount; }
  inline bool PassedCountHasBeenSet() const { return m_passedCountHasBeenSet; }
  inline void SetPassedCount(int64_t value) {
    m_passedCountHasBeenSet = true;
    m_passedCount = value;
  }
  inline EvaluatorMetric& WithPassedCount(int64_t value) {
    SetPassedCount(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_evaluatorId;

  double m_average{0.0};

  double m_min{0.0};

  double m_max{0.0};

  Aws::Map<Aws::String, int64_t> m_labelCounts;

  int64_t m_scoredCount{0};

  int64_t m_passedCount{0};
  bool m_evaluatorIdHasBeenSet = false;
  bool m_averageHasBeenSet = false;
  bool m_minHasBeenSet = false;
  bool m_maxHasBeenSet = false;
  bool m_labelCountsHasBeenSet = false;
  bool m_scoredCountHasBeenSet = false;
  bool m_passedCountHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
