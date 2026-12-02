/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/EvaluatorCriterion.h>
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
 * <p>A condition a case must meet to pass.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/CaseCriterion">AWS
 * API Reference</a></p>
 */
class CaseCriterion {
 public:
  AWS_CLOUDWATCHOMNI_API CaseCriterion() = default;
  AWS_CLOUDWATCHOMNI_API CaseCriterion(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API CaseCriterion& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A condition on the case's result for one of the run's evaluators.</p>
   */
  inline const EvaluatorCriterion& GetEvaluator() const { return m_evaluator; }
  inline bool EvaluatorHasBeenSet() const { return m_evaluatorHasBeenSet; }
  template <typename EvaluatorT = EvaluatorCriterion>
  void SetEvaluator(EvaluatorT&& value) {
    m_evaluatorHasBeenSet = true;
    m_evaluator = std::forward<EvaluatorT>(value);
  }
  template <typename EvaluatorT = EvaluatorCriterion>
  CaseCriterion& WithEvaluator(EvaluatorT&& value) {
    SetEvaluator(std::forward<EvaluatorT>(value));
    return *this;
  }
  ///@}
 private:
  EvaluatorCriterion m_evaluator;
  bool m_evaluatorHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
