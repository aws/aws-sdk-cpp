/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/ObservationSeverity.h>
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
 * Amazon CloudWatch Omni and is subject to change.</p> <p>The routing filter of a
 * notification target, a list of services and a minimum severity. An observation
 * reaches the target only when the service list is empty or absent or the
 * observation names a listed service, and the minimum is absent or the
 * observation's severity is at or above it. An absent filter, or a filter with
 * neither member set, places no restriction on the target. Any other member is
 * rejected.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/IntelligenceNotificationFilter">AWS
 * API Reference</a></p>
 */
class IntelligenceNotificationFilter {
 public:
  AWS_CLOUDWATCHOMNI_API IntelligenceNotificationFilter() = default;
  AWS_CLOUDWATCHOMNI_API IntelligenceNotificationFilter(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API IntelligenceNotificationFilter& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The services whose observations reach this target. The observation reaches
   * the target when any of its affected service names equals a listed name, ignoring
   * case. An observation can name several services, and one match is enough. An
   * observation with no affected services matches no list. Empty or absent means all
   * services. Each name is 1 to 256 characters with no leading or trailing
   * whitespace, and two names that differ only in case are rejected as duplicates.
   * Names are stored as given and are not checked against the account's
   * services.</p>
   */
  inline const Aws::Vector<Aws::String>& GetServices() const { return m_services; }
  inline bool ServicesHasBeenSet() const { return m_servicesHasBeenSet; }
  template <typename ServicesT = Aws::Vector<Aws::String>>
  void SetServices(ServicesT&& value) {
    m_servicesHasBeenSet = true;
    m_services = std::forward<ServicesT>(value);
  }
  template <typename ServicesT = Aws::Vector<Aws::String>>
  IntelligenceNotificationFilter& WithServices(ServicesT&& value) {
    SetServices(std::forward<ServicesT>(value));
    return *this;
  }
  template <typename ServicesT = Aws::String>
  IntelligenceNotificationFilter& AddServices(ServicesT&& value) {
    m_servicesHasBeenSet = true;
    m_services.emplace_back(std::forward<ServicesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lowest severity that reaches this target. The observation reaches the
   * target when its severity, ranked LOW below MEDIUM below HIGH, is at or above
   * this value. Absent means all severities. LOW has the same effect as absent.</p>
   */
  inline ObservationSeverity GetMinimumSeverity() const { return m_minimumSeverity; }
  inline bool MinimumSeverityHasBeenSet() const { return m_minimumSeverityHasBeenSet; }
  inline void SetMinimumSeverity(ObservationSeverity value) {
    m_minimumSeverityHasBeenSet = true;
    m_minimumSeverity = value;
  }
  inline IntelligenceNotificationFilter& WithMinimumSeverity(ObservationSeverity value) {
    SetMinimumSeverity(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_services;

  ObservationSeverity m_minimumSeverity{ObservationSeverity::NOT_SET};
  bool m_servicesHasBeenSet = false;
  bool m_minimumSeverityHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
