/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>A compliance score in a time bucket.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/AssessmentOutcomeEntry">AWS
 * API Reference</a></p>
 */
class AssessmentOutcomeEntry {
 public:
  AWS_ASSURANCE_API AssessmentOutcomeEntry() = default;
  AWS_ASSURANCE_API AssessmentOutcomeEntry(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API AssessmentOutcomeEntry& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The control this score is for. Absent at FRAMEWORK level, where the score
   * spans the framework rather than any one control.</p>
   */
  inline const Aws::String& GetControlId() const { return m_controlId; }
  inline bool ControlIdHasBeenSet() const { return m_controlIdHasBeenSet; }
  template <typename ControlIdT = Aws::String>
  void SetControlId(ControlIdT&& value) {
    m_controlIdHasBeenSet = true;
    m_controlId = std::forward<ControlIdT>(value);
  }
  template <typename ControlIdT = Aws::String>
  AssessmentOutcomeEntry& WithControlId(ControlIdT&& value) {
    SetControlId(std::forward<ControlIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The compliance score, from 0 to 100.</p>
   */
  inline double GetOutcomePercentage() const { return m_outcomePercentage; }
  inline bool OutcomePercentageHasBeenSet() const { return m_outcomePercentageHasBeenSet; }
  inline void SetOutcomePercentage(double value) {
    m_outcomePercentageHasBeenSet = true;
    m_outcomePercentage = value;
  }
  inline AssessmentOutcomeEntry& WithOutcomePercentage(double value) {
    SetOutcomePercentage(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_controlId;

  double m_outcomePercentage{0.0};
  bool m_controlIdHasBeenSet = false;
  bool m_outcomePercentageHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
