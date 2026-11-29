/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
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
 * <p>This data type is part of Observations, which is in preview release for
 * Amazon CloudWatch Omni and is subject to change.</p> <p>Fields specific to a log
 * anomaly's evidence window.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/LogEvidenceDetails">AWS
 * API Reference</a></p>
 */
class LogEvidenceDetails {
 public:
  AWS_CLOUDWATCHOMNI_API LogEvidenceDetails() = default;
  AWS_CLOUDWATCHOMNI_API LogEvidenceDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API LogEvidenceDetails& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The class of HTTP status code a status-code anomaly counted: &quot;1xx&quot;
   * through &quot;5xx&quot;. Open-ended — treat an unrecognized value as opaque
   * rather than failing.</p>
   */
  inline const Aws::String& GetStatusClass() const { return m_statusClass; }
  inline bool StatusClassHasBeenSet() const { return m_statusClassHasBeenSet; }
  template <typename StatusClassT = Aws::String>
  void SetStatusClass(StatusClassT&& value) {
    m_statusClassHasBeenSet = true;
    m_statusClass = std::forward<StatusClassT>(value);
  }
  template <typename StatusClassT = Aws::String>
  LogEvidenceDetails& WithStatusClass(StatusClassT&& value) {
    SetStatusClass(std::forward<StatusClassT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the log field the status codes were read from.</p>
   */
  inline const Aws::String& GetStatusCodeField() const { return m_statusCodeField; }
  inline bool StatusCodeFieldHasBeenSet() const { return m_statusCodeFieldHasBeenSet; }
  template <typename StatusCodeFieldT = Aws::String>
  void SetStatusCodeField(StatusCodeFieldT&& value) {
    m_statusCodeFieldHasBeenSet = true;
    m_statusCodeField = std::forward<StatusCodeFieldT>(value);
  }
  template <typename StatusCodeFieldT = Aws::String>
  LogEvidenceDetails& WithStatusCodeField(StatusCodeFieldT&& value) {
    SetStatusCodeField(std::forward<StatusCodeFieldT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_statusClass;

  Aws::String m_statusCodeField;
  bool m_statusClassHasBeenSet = false;
  bool m_statusCodeFieldHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
