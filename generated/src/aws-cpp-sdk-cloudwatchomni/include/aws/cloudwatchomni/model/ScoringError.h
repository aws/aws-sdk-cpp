/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/ScoringErrorCode.h>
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
 * <p>Why an evaluator produced no result for a case.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ScoringError">AWS
 * API Reference</a></p>
 */
class ScoringError {
 public:
  AWS_CLOUDWATCHOMNI_API ScoringError() = default;
  AWS_CLOUDWATCHOMNI_API ScoringError(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ScoringError& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The reason the evaluator produced no result.</p>
   */
  inline ScoringErrorCode GetCode() const { return m_code; }
  inline bool CodeHasBeenSet() const { return m_codeHasBeenSet; }
  inline void SetCode(ScoringErrorCode value) {
    m_codeHasBeenSet = true;
    m_code = value;
  }
  inline ScoringError& WithCode(ScoringErrorCode value) {
    SetCode(value);
    return *this;
  }
  ///@}
 private:
  ScoringErrorCode m_code{ScoringErrorCode::NOT_SET};
  bool m_codeHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
