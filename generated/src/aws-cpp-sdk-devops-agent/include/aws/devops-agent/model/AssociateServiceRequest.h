/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/devops-agent/DevOpsAgentRequest.h>
#include <aws/devops-agent/DevOpsAgent_EXPORTS.h>
#include <aws/devops-agent/model/CapabilityConfiguration.h>
#include <aws/devops-agent/model/CapabilityType.h>
#include <aws/devops-agent/model/NotificationPolicy.h>
#include <aws/devops-agent/model/ServiceConfiguration.h>

#include <utility>

namespace Aws {
namespace DevOpsAgent {
namespace Model {

/**
 * <p>Input for creating a new service association within an
 * AgentSpace.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/devops-agent-2026-01-01/AssociateServiceInput">AWS
 * API Reference</a></p>
 */
class AssociateServiceRequest : public DevOpsAgentRequest {
 public:
  AWS_DEVOPSAGENT_API AssociateServiceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AssociateService"; }

  AWS_DEVOPSAGENT_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The unique identifier of the AgentSpace</p>
   */
  inline const Aws::String& GetAgentSpaceId() const { return m_agentSpaceId; }
  inline bool AgentSpaceIdHasBeenSet() const { return m_agentSpaceIdHasBeenSet; }
  template <typename AgentSpaceIdT = Aws::String>
  void SetAgentSpaceId(AgentSpaceIdT&& value) {
    m_agentSpaceIdHasBeenSet = true;
    m_agentSpaceId = std::forward<AgentSpaceIdT>(value);
  }
  template <typename AgentSpaceIdT = Aws::String>
  AssociateServiceRequest& WithAgentSpaceId(AgentSpaceIdT&& value) {
    SetAgentSpaceId(std::forward<AgentSpaceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the service.</p>
   */
  inline const Aws::String& GetServiceId() const { return m_serviceId; }
  inline bool ServiceIdHasBeenSet() const { return m_serviceIdHasBeenSet; }
  template <typename ServiceIdT = Aws::String>
  void SetServiceId(ServiceIdT&& value) {
    m_serviceIdHasBeenSet = true;
    m_serviceId = std::forward<ServiceIdT>(value);
  }
  template <typename ServiceIdT = Aws::String>
  AssociateServiceRequest& WithServiceId(ServiceIdT&& value) {
    SetServiceId(std::forward<ServiceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration that directs how AgentSpace interacts with the given
   * service.</p>
   */
  inline const ServiceConfiguration& GetConfiguration() const { return m_configuration; }
  inline bool ConfigurationHasBeenSet() const { return m_configurationHasBeenSet; }
  template <typename ConfigurationT = ServiceConfiguration>
  void SetConfiguration(ConfigurationT&& value) {
    m_configurationHasBeenSet = true;
    m_configuration = std::forward<ConfigurationT>(value);
  }
  template <typename ConfigurationT = ServiceConfiguration>
  AssociateServiceRequest& WithConfiguration(ConfigurationT&& value) {
    SetConfiguration(std::forward<ConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Enabled capabilities for this association.</p>
   */
  inline const Aws::Map<CapabilityType, CapabilityConfiguration>& GetCapabilities() const { return m_capabilities; }
  inline bool CapabilitiesHasBeenSet() const { return m_capabilitiesHasBeenSet; }
  template <typename CapabilitiesT = Aws::Map<CapabilityType, CapabilityConfiguration>>
  void SetCapabilities(CapabilitiesT&& value) {
    m_capabilitiesHasBeenSet = true;
    m_capabilities = std::forward<CapabilitiesT>(value);
  }
  template <typename CapabilitiesT = Aws::Map<CapabilityType, CapabilityConfiguration>>
  AssociateServiceRequest& WithCapabilities(CapabilitiesT&& value) {
    SetCapabilities(std::forward<CapabilitiesT>(value));
    return *this;
  }
  inline AssociateServiceRequest& AddCapabilities(CapabilityType key, CapabilityConfiguration value) {
    m_capabilitiesHasBeenSet = true;
    m_capabilities.emplace(key, value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The notification policy to set on the new association. If you omit it, the
   * association receives every notification.</p>
   */
  inline const NotificationPolicy& GetNotificationPolicy() const { return m_notificationPolicy; }
  inline bool NotificationPolicyHasBeenSet() const { return m_notificationPolicyHasBeenSet; }
  template <typename NotificationPolicyT = NotificationPolicy>
  void SetNotificationPolicy(NotificationPolicyT&& value) {
    m_notificationPolicyHasBeenSet = true;
    m_notificationPolicy = std::forward<NotificationPolicyT>(value);
  }
  template <typename NotificationPolicyT = NotificationPolicy>
  AssociateServiceRequest& WithNotificationPolicy(NotificationPolicyT&& value) {
    SetNotificationPolicy(std::forward<NotificationPolicyT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentSpaceId;

  Aws::String m_serviceId;

  ServiceConfiguration m_configuration;

  Aws::Map<CapabilityType, CapabilityConfiguration> m_capabilities;

  NotificationPolicy m_notificationPolicy;
  bool m_agentSpaceIdHasBeenSet = false;
  bool m_serviceIdHasBeenSet = false;
  bool m_configurationHasBeenSet = false;
  bool m_capabilitiesHasBeenSet = false;
  bool m_notificationPolicyHasBeenSet = false;
};

}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
