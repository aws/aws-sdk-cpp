/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/IntelligenceNotificationTargetType.h>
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
 * <p>This data type is part of Observations, which is in preview release for
 * Amazon CloudWatch Omni and is subject to change.</p> <p>A destination for
 * Intelligence notifications.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/IntelligenceNotificationTarget">AWS
 * API Reference</a></p>
 */
class IntelligenceNotificationTarget {
 public:
  AWS_CLOUDWATCHOMNI_API IntelligenceNotificationTarget() = default;
  AWS_CLOUDWATCHOMNI_API IntelligenceNotificationTarget(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API IntelligenceNotificationTarget& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The kind of destination.</p>
   */
  inline IntelligenceNotificationTargetType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(IntelligenceNotificationTargetType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline IntelligenceNotificationTarget& WithType(IntelligenceNotificationTargetType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For slack and pagerduty, the ARN of the connected integration, as returned by
   * ListIntegrations, in the account and Region of the configuration. This is the
   * integration ARN, not a channel or service ARN. For sns, the ARN of a standard
   * SNS topic in the same partition and Region, in any account. At most 1011
   * characters, the AWS-wide ARN limit.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  IntelligenceNotificationTarget& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Target-specific metadata. The accepted keys depend on type, and any other key
   * is rejected with ValidationException.</p> <ul> <li>slack: channel (required),
   * the Slack channel name, and channelId (optional), the Slack channel identifier.
   * When a target is added, the service resolves the channel name to its identifier
   * and stores it as channelId, and notifications are posted to that identifier, so
   * renaming the channel does not break the target. A channel the integration's app
   * cannot see is rejected. A channelId sent with a new target must identify the
   * named channel. No other key is accepted.</li> <li>pagerduty: service_name
   * (required), the exact, case-sensitive name of the PagerDuty service or event
   * orchestration to page, and the optional keys serviceId (the PagerDuty service
   * identifier), class, group, and component. No other key is accepted.</li>
   * <li>sns: absent or empty. No key is accepted.</li> </ul>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetMetadata() const { return m_metadata; }
  inline bool MetadataHasBeenSet() const { return m_metadataHasBeenSet; }
  template <typename MetadataT = Aws::Map<Aws::String, Aws::String>>
  void SetMetadata(MetadataT&& value) {
    m_metadataHasBeenSet = true;
    m_metadata = std::forward<MetadataT>(value);
  }
  template <typename MetadataT = Aws::Map<Aws::String, Aws::String>>
  IntelligenceNotificationTarget& WithMetadata(MetadataT&& value) {
    SetMetadata(std::forward<MetadataT>(value));
    return *this;
  }
  template <typename MetadataKeyT = Aws::String, typename MetadataValueT = Aws::String>
  IntelligenceNotificationTarget& AddMetadata(MetadataKeyT&& key, MetadataValueT&& value) {
    m_metadataHasBeenSet = true;
    m_metadata.emplace(std::forward<MetadataKeyT>(key), std::forward<MetadataValueT>(value));
    return *this;
  }
  ///@}
 private:
  IntelligenceNotificationTargetType m_type{IntelligenceNotificationTargetType::NOT_SET};

  Aws::String m_arn;

  Aws::Map<Aws::String, Aws::String> m_metadata;
  bool m_typeHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_metadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
