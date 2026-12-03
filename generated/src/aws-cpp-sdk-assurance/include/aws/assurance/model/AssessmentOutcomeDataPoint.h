/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/AssessmentOutcomeEntry.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>The compliance scores for one time bucket.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/AssessmentOutcomeDataPoint">AWS
 * API Reference</a></p>
 */
class AssessmentOutcomeDataPoint {
 public:
  AWS_ASSURANCE_API AssessmentOutcomeDataPoint() = default;
  AWS_ASSURANCE_API AssessmentOutcomeDataPoint(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API AssessmentOutcomeDataPoint& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The start of the bucket that the point covers. When the response is the most
   * recent score, this is the time of the assessment that produced the score.</p>
   */
  inline const Aws::Utils::DateTime& GetTimestamp() const { return m_timestamp; }
  inline bool TimestampHasBeenSet() const { return m_timestampHasBeenSet; }
  template <typename TimestampT = Aws::Utils::DateTime>
  void SetTimestamp(TimestampT&& value) {
    m_timestampHasBeenSet = true;
    m_timestamp = std::forward<TimestampT>(value);
  }
  template <typename TimestampT = Aws::Utils::DateTime>
  AssessmentOutcomeDataPoint& WithTimestamp(TimestampT&& value) {
    SetTimestamp(std::forward<TimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scores in the bucket. At <code>FRAMEWORK</code> aggregation, this list
   * contains one entry with no <code>controlId</code>. At <code>CONTROL</code>
   * aggregation, it contains one entry for each control that has a score in the
   * bucket, in ascending order of control ID. The list is never empty.</p>
   */
  inline const Aws::Vector<AssessmentOutcomeEntry>& GetOutcomes() const { return m_outcomes; }
  inline bool OutcomesHasBeenSet() const { return m_outcomesHasBeenSet; }
  template <typename OutcomesT = Aws::Vector<AssessmentOutcomeEntry>>
  void SetOutcomes(OutcomesT&& value) {
    m_outcomesHasBeenSet = true;
    m_outcomes = std::forward<OutcomesT>(value);
  }
  template <typename OutcomesT = Aws::Vector<AssessmentOutcomeEntry>>
  AssessmentOutcomeDataPoint& WithOutcomes(OutcomesT&& value) {
    SetOutcomes(std::forward<OutcomesT>(value));
    return *this;
  }
  template <typename OutcomesT = AssessmentOutcomeEntry>
  AssessmentOutcomeDataPoint& AddOutcomes(OutcomesT&& value) {
    m_outcomesHasBeenSet = true;
    m_outcomes.emplace_back(std::forward<OutcomesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_timestamp{};

  Aws::Vector<AssessmentOutcomeEntry> m_outcomes;
  bool m_timestampHasBeenSet = false;
  bool m_outcomesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
