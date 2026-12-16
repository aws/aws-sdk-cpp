/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/observabilityadmin/ObservabilityAdmin_EXPORTS.h>
#include <aws/observabilityadmin/model/ResourceType.h>
#include <aws/observabilityadmin/model/TelemetryDestinationConfiguration.h>
#include <aws/observabilityadmin/model/TelemetrySourceType.h>
#include <aws/observabilityadmin/model/TelemetryType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ObservabilityAdmin {
namespace Model {

/**
 * <p> Defines how telemetry should be configured for specific Amazon Web Services
 * resources. </p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/observabilityadmin-2018-05-10/TelemetryRule">AWS
 * API Reference</a></p>
 */
class TelemetryRule {
 public:
  AWS_OBSERVABILITYADMIN_API TelemetryRule() = default;
  AWS_OBSERVABILITYADMIN_API TelemetryRule(Aws::Utils::Json::JsonView jsonValue);
  AWS_OBSERVABILITYADMIN_API TelemetryRule& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_OBSERVABILITYADMIN_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p> The type of Amazon Web Services resource to configure telemetry for (for
   * example, <code>AWS::EC2::VPC</code>, <code>AWS::EKS::Cluster</code>,
   * <code>AWS::ElasticLoadBalancingV2::LoadBalancer</code>,
   * <code>AWS::Bedrock::KnowledgeBase</code>,
   * <code>AWS::BedrockAgentCore::PaymentManager</code>,
   * <code>AWS::XRay::TransactionSearchConfig</code>,
   * <code>AWS::CloudWatchOmni</code>, <code>AWS::NetworkFirewall::Firewall</code>,
   * or <code>AWS::Config::ConfigurationRecorder</code>). </p>
   */
  inline ResourceType GetResourceType() const { return m_resourceType; }
  inline bool ResourceTypeHasBeenSet() const { return m_resourceTypeHasBeenSet; }
  inline void SetResourceType(ResourceType value) {
    m_resourceTypeHasBeenSet = true;
    m_resourceType = value;
  }
  inline TelemetryRule& WithResourceType(ResourceType value) {
    SetResourceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> The type of telemetry to collect (Logs, Metrics, Traces, or Insights). </p>
   */
  inline TelemetryType GetTelemetryType() const { return m_telemetryType; }
  inline bool TelemetryTypeHasBeenSet() const { return m_telemetryTypeHasBeenSet; }
  inline void SetTelemetryType(TelemetryType value) {
    m_telemetryTypeHasBeenSet = true;
    m_telemetryType = value;
  }
  inline TelemetryRule& WithTelemetryType(TelemetryType value) {
    SetTelemetryType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> The specific telemetry source types to configure for the resource, such as
   * VPC_FLOW_LOGS or EKS_AUDIT_LOGS. TelemetrySourceTypes must be correlated with
   * the specific resource type. </p>
   */
  inline const Aws::Vector<TelemetrySourceType>& GetTelemetrySourceTypes() const { return m_telemetrySourceTypes; }
  inline bool TelemetrySourceTypesHasBeenSet() const { return m_telemetrySourceTypesHasBeenSet; }
  template <typename TelemetrySourceTypesT = Aws::Vector<TelemetrySourceType>>
  void SetTelemetrySourceTypes(TelemetrySourceTypesT&& value) {
    m_telemetrySourceTypesHasBeenSet = true;
    m_telemetrySourceTypes = std::forward<TelemetrySourceTypesT>(value);
  }
  template <typename TelemetrySourceTypesT = Aws::Vector<TelemetrySourceType>>
  TelemetryRule& WithTelemetrySourceTypes(TelemetrySourceTypesT&& value) {
    SetTelemetrySourceTypes(std::forward<TelemetrySourceTypesT>(value));
    return *this;
  }
  inline TelemetryRule& AddTelemetrySourceTypes(TelemetrySourceType value) {
    m_telemetrySourceTypesHasBeenSet = true;
    m_telemetrySourceTypes.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> Configuration specifying where and how the telemetry data should be
   * delivered. </p>
   */
  inline const TelemetryDestinationConfiguration& GetDestinationConfiguration() const { return m_destinationConfiguration; }
  inline bool DestinationConfigurationHasBeenSet() const { return m_destinationConfigurationHasBeenSet; }
  template <typename DestinationConfigurationT = TelemetryDestinationConfiguration>
  void SetDestinationConfiguration(DestinationConfigurationT&& value) {
    m_destinationConfigurationHasBeenSet = true;
    m_destinationConfiguration = std::forward<DestinationConfigurationT>(value);
  }
  template <typename DestinationConfigurationT = TelemetryDestinationConfiguration>
  TelemetryRule& WithDestinationConfiguration(DestinationConfigurationT&& value) {
    SetDestinationConfiguration(std::forward<DestinationConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> The organizational scope to which the rule applies, specified using accounts
   * or organizational units. </p>
   */
  inline const Aws::String& GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  template <typename ScopeT = Aws::String>
  void SetScope(ScopeT&& value) {
    m_scopeHasBeenSet = true;
    m_scope = std::forward<ScopeT>(value);
  }
  template <typename ScopeT = Aws::String>
  TelemetryRule& WithScope(ScopeT&& value) {
    SetScope(std::forward<ScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> Criteria for selecting which resources the rule applies to, such as resource
   * tags. </p>
   */
  inline const Aws::String& GetSelectionCriteria() const { return m_selectionCriteria; }
  inline bool SelectionCriteriaHasBeenSet() const { return m_selectionCriteriaHasBeenSet; }
  template <typename SelectionCriteriaT = Aws::String>
  void SetSelectionCriteria(SelectionCriteriaT&& value) {
    m_selectionCriteriaHasBeenSet = true;
    m_selectionCriteria = std::forward<SelectionCriteriaT>(value);
  }
  template <typename SelectionCriteriaT = Aws::String>
  TelemetryRule& WithSelectionCriteria(SelectionCriteriaT&& value) {
    SetSelectionCriteria(std::forward<SelectionCriteriaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> If set to <code>true</code>, Amazon CloudWatch Observability Admin detects
   * and remediates configuration drift in telemetry resources that it manages. For
   * example, if a VPC flow log's format, traffic type, or aggregation interval no
   * longer matches the rule's destination configuration, the flow log is replaced
   * with one that matches. Only Observability Admin-managed resources are updated;
   * customer-created resources are never modified. Currently supported for
   * <code>AWS::EC2::VPC</code> resources (VPC flow logs). </p>
   */
  inline bool GetAllowFieldUpdates() const { return m_allowFieldUpdates; }
  inline bool AllowFieldUpdatesHasBeenSet() const { return m_allowFieldUpdatesHasBeenSet; }
  inline void SetAllowFieldUpdates(bool value) {
    m_allowFieldUpdatesHasBeenSet = true;
    m_allowFieldUpdates = value;
  }
  inline TelemetryRule& WithAllowFieldUpdates(bool value) {
    SetAllowFieldUpdates(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> An optional list of Amazon Web Services Regions where this telemetry rule
   * should be replicated. When specified, the rule is created in the home region and
   * automatically replicated to all listed regions. Mutually exclusive with
   * <code>AllRegions</code>. </p>
   */
  inline const Aws::Vector<Aws::String>& GetRegions() const { return m_regions; }
  inline bool RegionsHasBeenSet() const { return m_regionsHasBeenSet; }
  template <typename RegionsT = Aws::Vector<Aws::String>>
  void SetRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions = std::forward<RegionsT>(value);
  }
  template <typename RegionsT = Aws::Vector<Aws::String>>
  TelemetryRule& WithRegions(RegionsT&& value) {
    SetRegions(std::forward<RegionsT>(value));
    return *this;
  }
  template <typename RegionsT = Aws::String>
  TelemetryRule& AddRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions.emplace_back(std::forward<RegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> If set to <code>true</code>, the telemetry rule is replicated to all Amazon
   * Web Services Regions where Amazon CloudWatch Observability Admin is available in
   * the current partition. When new regions become available, the rule automatically
   * replicates to them. Mutually exclusive with <code>Regions</code>. </p>
   */
  inline bool GetAllRegions() const { return m_allRegions; }
  inline bool AllRegionsHasBeenSet() const { return m_allRegionsHasBeenSet; }
  inline void SetAllRegions(bool value) {
    m_allRegionsHasBeenSet = true;
    m_allRegions = value;
  }
  inline TelemetryRule& WithAllRegions(bool value) {
    SetAllRegions(value);
    return *this;
  }
  ///@}
 private:
  ResourceType m_resourceType{ResourceType::NOT_SET};

  TelemetryType m_telemetryType{TelemetryType::NOT_SET};

  Aws::Vector<TelemetrySourceType> m_telemetrySourceTypes;

  TelemetryDestinationConfiguration m_destinationConfiguration;

  Aws::String m_scope;

  Aws::String m_selectionCriteria;

  bool m_allowFieldUpdates{false};

  Aws::Vector<Aws::String> m_regions;

  bool m_allRegions{false};
  bool m_resourceTypeHasBeenSet = false;
  bool m_telemetryTypeHasBeenSet = false;
  bool m_telemetrySourceTypesHasBeenSet = false;
  bool m_destinationConfigurationHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_selectionCriteriaHasBeenSet = false;
  bool m_allowFieldUpdatesHasBeenSet = false;
  bool m_regionsHasBeenSet = false;
  bool m_allRegionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace ObservabilityAdmin
}  // namespace Aws
