/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/network-firewall/NetworkFirewall_EXPORTS.h>
#include <aws/network-firewall/model/ContainerAttribute.h>
#include <aws/network-firewall/model/ContainerAttributeFilterGroup.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace NetworkFirewall {
namespace Model {

/**
 * <p>Contains the monitoring configuration for a single cluster in a container
 * association. Specifies the cluster ARN and either optional attribute filters or
 * optional attribute filter groups to narrow which containers are
 * tracked.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/network-firewall-2020-11-12/ContainerMonitoringConfiguration">AWS
 * API Reference</a></p>
 */
class ContainerMonitoringConfiguration {
 public:
  AWS_NETWORKFIREWALL_API ContainerMonitoringConfiguration() = default;
  AWS_NETWORKFIREWALL_API ContainerMonitoringConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_NETWORKFIREWALL_API ContainerMonitoringConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_NETWORKFIREWALL_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ARN of the Amazon ECS or Amazon EKS cluster to monitor. The cluster must
   * be in the same Region and account as the container association.</p>
   */
  inline const Aws::String& GetClusterArn() const { return m_clusterArn; }
  inline bool ClusterArnHasBeenSet() const { return m_clusterArnHasBeenSet; }
  template <typename ClusterArnT = Aws::String>
  void SetClusterArn(ClusterArnT&& value) {
    m_clusterArnHasBeenSet = true;
    m_clusterArn = std::forward<ClusterArnT>(value);
  }
  template <typename ClusterArnT = Aws::String>
  ContainerMonitoringConfiguration& WithClusterArn(ClusterArnT&& value) {
    SetClusterArn(std::forward<ClusterArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies key-value pairs that filter which containers Network Firewall
   * tracks. Network Firewall tracks a container only if it matches every filter in
   * the list. You can specify either <code>AttributeFilters</code> or
   * <code>AttributeFilterGroups</code>, but not both. For Amazon EKS, you can filter
   * by namespace and Kubernetes labels. For Amazon ECS, you can filter by container
   * instance attributes (EC2 launch type only).</p> <p>Attribute values can contain
   * wildcard patterns, for example <code>payments-*</code>. Attribute keys must
   * match exactly.</p>
   */
  inline const Aws::Vector<ContainerAttribute>& GetAttributeFilters() const { return m_attributeFilters; }
  inline bool AttributeFiltersHasBeenSet() const { return m_attributeFiltersHasBeenSet; }
  template <typename AttributeFiltersT = Aws::Vector<ContainerAttribute>>
  void SetAttributeFilters(AttributeFiltersT&& value) {
    m_attributeFiltersHasBeenSet = true;
    m_attributeFilters = std::forward<AttributeFiltersT>(value);
  }
  template <typename AttributeFiltersT = Aws::Vector<ContainerAttribute>>
  ContainerMonitoringConfiguration& WithAttributeFilters(AttributeFiltersT&& value) {
    SetAttributeFilters(std::forward<AttributeFiltersT>(value));
    return *this;
  }
  template <typename AttributeFiltersT = ContainerAttribute>
  ContainerMonitoringConfiguration& AddAttributeFilters(AttributeFiltersT&& value) {
    m_attributeFiltersHasBeenSet = true;
    m_attributeFilters.emplace_back(std::forward<AttributeFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies groups of key-value filters that select which containers Network
   * Firewall tracks. Network Firewall tracks a container if it matches every filter
   * in at least one group. You can specify up to 10 groups. You can specify either
   * <code>AttributeFilters</code> or <code>AttributeFilterGroups</code>, but not
   * both. For Amazon EKS, you can filter by namespace and Kubernetes labels. For
   * Amazon ECS, you can filter by container instance attributes (EC2 launch type
   * only).</p> <p>Attribute values can contain wildcard patterns, for example
   * <code>payments-*</code>. Attribute keys must match exactly.</p>
   */
  inline const Aws::Vector<ContainerAttributeFilterGroup>& GetAttributeFilterGroups() const { return m_attributeFilterGroups; }
  inline bool AttributeFilterGroupsHasBeenSet() const { return m_attributeFilterGroupsHasBeenSet; }
  template <typename AttributeFilterGroupsT = Aws::Vector<ContainerAttributeFilterGroup>>
  void SetAttributeFilterGroups(AttributeFilterGroupsT&& value) {
    m_attributeFilterGroupsHasBeenSet = true;
    m_attributeFilterGroups = std::forward<AttributeFilterGroupsT>(value);
  }
  template <typename AttributeFilterGroupsT = Aws::Vector<ContainerAttributeFilterGroup>>
  ContainerMonitoringConfiguration& WithAttributeFilterGroups(AttributeFilterGroupsT&& value) {
    SetAttributeFilterGroups(std::forward<AttributeFilterGroupsT>(value));
    return *this;
  }
  template <typename AttributeFilterGroupsT = ContainerAttributeFilterGroup>
  ContainerMonitoringConfiguration& AddAttributeFilterGroups(AttributeFilterGroupsT&& value) {
    m_attributeFilterGroupsHasBeenSet = true;
    m_attributeFilterGroups.emplace_back(std::forward<AttributeFilterGroupsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clusterArn;

  Aws::Vector<ContainerAttribute> m_attributeFilters;

  Aws::Vector<ContainerAttributeFilterGroup> m_attributeFilterGroups;
  bool m_clusterArnHasBeenSet = false;
  bool m_attributeFiltersHasBeenSet = false;
  bool m_attributeFilterGroupsHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkFirewall
}  // namespace Aws
