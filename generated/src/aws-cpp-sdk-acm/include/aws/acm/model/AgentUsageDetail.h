/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AgentAutomationDetail.h>
#include <aws/acm/model/AgentDiscoveryDetail.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>Detail about a usage that a provider reported. Exactly one member is
 * set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/AgentUsageDetail">AWS
 * API Reference</a></p>
 */
class AgentUsageDetail {
 public:
  AWS_ACM_API AgentUsageDetail() = default;
  AWS_ACM_API AgentUsageDetail(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API AgentUsageDetail& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A usage the provider observed while it scanned a host for served
   * certificates.</p>
   */
  inline const AgentDiscoveryDetail& GetDiscovery() const { return m_discovery; }
  inline bool DiscoveryHasBeenSet() const { return m_discoveryHasBeenSet; }
  template <typename DiscoveryT = AgentDiscoveryDetail>
  void SetDiscovery(DiscoveryT&& value) {
    m_discoveryHasBeenSet = true;
    m_discovery = std::forward<DiscoveryT>(value);
  }
  template <typename DiscoveryT = AgentDiscoveryDetail>
  AgentUsageDetail& WithDiscovery(DiscoveryT&& value) {
    SetDiscovery(std::forward<DiscoveryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A usage the provider reported while it renewed one configured
   * certificate.</p>
   */
  inline const AgentAutomationDetail& GetAutomation() const { return m_automation; }
  inline bool AutomationHasBeenSet() const { return m_automationHasBeenSet; }
  template <typename AutomationT = AgentAutomationDetail>
  void SetAutomation(AutomationT&& value) {
    m_automationHasBeenSet = true;
    m_automation = std::forward<AutomationT>(value);
  }
  template <typename AutomationT = AgentAutomationDetail>
  AgentUsageDetail& WithAutomation(AutomationT&& value) {
    SetAutomation(std::forward<AutomationT>(value));
    return *this;
  }
  ///@}
 private:
  AgentDiscoveryDetail m_discovery;

  AgentAutomationDetail m_automation;
  bool m_discoveryHasBeenSet = false;
  bool m_automationHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
