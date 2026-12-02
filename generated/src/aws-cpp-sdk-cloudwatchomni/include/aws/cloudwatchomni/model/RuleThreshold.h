/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
 * <p>The pass threshold for an evaluator. Specify exactly one of minScore, for a
 * numeric evaluator whose scoreDirection is HIGHER_IS_BETTER, maxScore, for a
 * numeric evaluator whose scoreDirection is LOWER_IS_BETTER, or passLabels, for a
 * categorical evaluator.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/RuleThreshold">AWS
 * API Reference</a></p>
 */
class RuleThreshold {
 public:
  AWS_CLOUDWATCHOMNI_API RuleThreshold() = default;
  AWS_CLOUDWATCHOMNI_API RuleThreshold(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API RuleThreshold& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The minimum passing score, for a numeric evaluator. A finite number from -1e9
   * to 1e9.</p>
   */
  inline double GetMinScore() const { return m_minScore; }
  inline bool MinScoreHasBeenSet() const { return m_minScoreHasBeenSet; }
  inline void SetMinScore(double value) {
    m_minScoreHasBeenSet = true;
    m_minScore = value;
  }
  inline RuleThreshold& WithMinScore(double value) {
    SetMinScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum passing score, for a numeric evaluator whose scoreDirection is
   * LOWER_IS_BETTER. A finite number from -1e9 to 1e9.</p>
   */
  inline double GetMaxScore() const { return m_maxScore; }
  inline bool MaxScoreHasBeenSet() const { return m_maxScoreHasBeenSet; }
  inline void SetMaxScore(double value) {
    m_maxScoreHasBeenSet = true;
    m_maxScore = value;
  }
  inline RuleThreshold& WithMaxScore(double value) {
    SetMaxScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The labels that pass, for a categorical evaluator. From 1 to 16 labels, each
   * up to 256 characters.</p>
   */
  inline const Aws::Vector<Aws::String>& GetPassLabels() const { return m_passLabels; }
  inline bool PassLabelsHasBeenSet() const { return m_passLabelsHasBeenSet; }
  template <typename PassLabelsT = Aws::Vector<Aws::String>>
  void SetPassLabels(PassLabelsT&& value) {
    m_passLabelsHasBeenSet = true;
    m_passLabels = std::forward<PassLabelsT>(value);
  }
  template <typename PassLabelsT = Aws::Vector<Aws::String>>
  RuleThreshold& WithPassLabels(PassLabelsT&& value) {
    SetPassLabels(std::forward<PassLabelsT>(value));
    return *this;
  }
  template <typename PassLabelsT = Aws::String>
  RuleThreshold& AddPassLabels(PassLabelsT&& value) {
    m_passLabelsHasBeenSet = true;
    m_passLabels.emplace_back(std::forward<PassLabelsT>(value));
    return *this;
  }
  ///@}
 private:
  double m_minScore{0.0};

  double m_maxScore{0.0};

  Aws::Vector<Aws::String> m_passLabels;
  bool m_minScoreHasBeenSet = false;
  bool m_maxScoreHasBeenSet = false;
  bool m_passLabelsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
