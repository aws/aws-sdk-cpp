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
 * <p>This data type is part of Observations, which is in preview release for
 * Amazon CloudWatch Omni and is subject to change.</p> <p>Fields specific to a
 * trace anomaly's evidence window.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/TraceEvidenceDetails">AWS
 * API Reference</a></p>
 */
class TraceEvidenceDetails {
 public:
  AWS_CLOUDWATCHOMNI_API TraceEvidenceDetails() = default;
  AWS_CLOUDWATCHOMNI_API TraceEvidenceDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API TraceEvidenceDetails& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Failed calls in this window — the exact numerator behind an error-rate
   * measurement. Kept rather than derived because reconstructing it from a rounded
   * rate loses precision at high call volumes.</p>
   */
  inline int64_t GetErrorCount() const { return m_errorCount; }
  inline bool ErrorCountHasBeenSet() const { return m_errorCountHasBeenSet; }
  inline void SetErrorCount(int64_t value) {
    m_errorCountHasBeenSet = true;
    m_errorCount = value;
  }
  inline TraceEvidenceDetails& WithErrorCount(int64_t value) {
    SetErrorCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tools that also crossed their own threshold in this window. See
   * topContributors for what accounted for the excess.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAlarmedTools() const { return m_alarmedTools; }
  inline bool AlarmedToolsHasBeenSet() const { return m_alarmedToolsHasBeenSet; }
  template <typename AlarmedToolsT = Aws::Vector<Aws::String>>
  void SetAlarmedTools(AlarmedToolsT&& value) {
    m_alarmedToolsHasBeenSet = true;
    m_alarmedTools = std::forward<AlarmedToolsT>(value);
  }
  template <typename AlarmedToolsT = Aws::Vector<Aws::String>>
  TraceEvidenceDetails& WithAlarmedTools(AlarmedToolsT&& value) {
    SetAlarmedTools(std::forward<AlarmedToolsT>(value));
    return *this;
  }
  template <typename AlarmedToolsT = Aws::String>
  TraceEvidenceDetails& AddAlarmedTools(AlarmedToolsT&& value) {
    m_alarmedToolsHasBeenSet = true;
    m_alarmedTools.emplace_back(std::forward<AlarmedToolsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tools that also alarmed beyond those listed in alarmedTools.</p>
   */
  inline int64_t GetAlarmedToolsOmitted() const { return m_alarmedToolsOmitted; }
  inline bool AlarmedToolsOmittedHasBeenSet() const { return m_alarmedToolsOmittedHasBeenSet; }
  inline void SetAlarmedToolsOmitted(int64_t value) {
    m_alarmedToolsOmittedHasBeenSet = true;
    m_alarmedToolsOmitted = value;
  }
  inline TraceEvidenceDetails& WithAlarmedToolsOmitted(int64_t value) {
    SetAlarmedToolsOmitted(value);
    return *this;
  }
  ///@}
 private:
  int64_t m_errorCount{0};

  Aws::Vector<Aws::String> m_alarmedTools;

  int64_t m_alarmedToolsOmitted{0};
  bool m_errorCountHasBeenSet = false;
  bool m_alarmedToolsHasBeenSet = false;
  bool m_alarmedToolsOmittedHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
