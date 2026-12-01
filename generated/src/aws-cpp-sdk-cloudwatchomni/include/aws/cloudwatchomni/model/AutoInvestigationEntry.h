/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/ObservationSeverity.h>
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
 * Amazon CloudWatch Omni and is subject to change.</p> <p>One
 * automatic-investigation entry: the integration that investigates observations,
 * and the lowest severity it investigates. An entry covers the entire
 * account.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/AutoInvestigationEntry">AWS
 * API Reference</a></p>
 */
class AutoInvestigationEntry {
 public:
  AWS_CLOUDWATCHOMNI_API AutoInvestigationEntry() = default;
  AWS_CLOUDWATCHOMNI_API AutoInvestigationEntry(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API AutoInvestigationEntry& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ARN of an active AWS DevOps Agent integration in the account and Region
   * of the configuration. At most 1011 characters, the AWS-wide ARN limit.</p>
   */
  inline const Aws::String& GetIntegrationArn() const { return m_integrationArn; }
  inline bool IntegrationArnHasBeenSet() const { return m_integrationArnHasBeenSet; }
  template <typename IntegrationArnT = Aws::String>
  void SetIntegrationArn(IntegrationArnT&& value) {
    m_integrationArnHasBeenSet = true;
    m_integrationArn = std::forward<IntegrationArnT>(value);
  }
  template <typename IntegrationArnT = Aws::String>
  AutoInvestigationEntry& WithIntegrationArn(IntegrationArnT&& value) {
    SetIntegrationArn(std::forward<IntegrationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lowest observation severity that starts an investigation. An
   * investigation starts only for an observation whose severity, ranked LOW below
   * MEDIUM below HIGH, is at or above this value. In a PutIntelligenceConfiguration
   * request, an entry for the stored entry's integration sent without this member
   * keeps the stored value. A new entry, or an entry for another integration, sent
   * without it gets HIGH, so only HIGH observations start an investigation.
   * GetIntelligenceConfiguration and the PutIntelligenceConfiguration output always
   * show the value in effect, HIGH for an entry stored without one.</p>
   */
  inline ObservationSeverity GetMinimumSeverity() const { return m_minimumSeverity; }
  inline bool MinimumSeverityHasBeenSet() const { return m_minimumSeverityHasBeenSet; }
  inline void SetMinimumSeverity(ObservationSeverity value) {
    m_minimumSeverityHasBeenSet = true;
    m_minimumSeverity = value;
  }
  inline AutoInvestigationEntry& WithMinimumSeverity(ObservationSeverity value) {
    SetMinimumSeverity(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_integrationArn;

  ObservationSeverity m_minimumSeverity{ObservationSeverity::NOT_SET};
  bool m_integrationArnHasBeenSet = false;
  bool m_minimumSeverityHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
