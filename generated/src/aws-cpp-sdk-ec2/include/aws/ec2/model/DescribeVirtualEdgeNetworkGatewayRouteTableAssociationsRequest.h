/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2Request.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/Filter.h>

#include <utility>

namespace Aws {
namespace EC2 {
namespace Model {

/**
 */
class DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest : public EC2Request {
 public:
  AWS_EC2_API DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DescribeVirtualEdgeNetworkGatewayRouteTableAssociations"; }

  AWS_EC2_API Aws::String SerializePayload() const override;

 protected:
  AWS_EC2_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The IDs of the virtual edge network gateway route table associations.</p>
   */
  inline const Aws::Vector<Aws::String>& GetVirtualEdgeNetworkGatewayRouteTableAssociationIds() const {
    return m_virtualEdgeNetworkGatewayRouteTableAssociationIds;
  }
  inline bool VirtualEdgeNetworkGatewayRouteTableAssociationIdsHasBeenSet() const {
    return m_virtualEdgeNetworkGatewayRouteTableAssociationIdsHasBeenSet;
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableAssociationIdsT = Aws::Vector<Aws::String>>
  void SetVirtualEdgeNetworkGatewayRouteTableAssociationIds(VirtualEdgeNetworkGatewayRouteTableAssociationIdsT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableAssociationIdsHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableAssociationIds = std::forward<VirtualEdgeNetworkGatewayRouteTableAssociationIdsT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableAssociationIdsT = Aws::Vector<Aws::String>>
  DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest& WithVirtualEdgeNetworkGatewayRouteTableAssociationIds(
      VirtualEdgeNetworkGatewayRouteTableAssociationIdsT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableAssociationIds(std::forward<VirtualEdgeNetworkGatewayRouteTableAssociationIdsT>(value));
    return *this;
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableAssociationIdsT = Aws::String>
  DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest& AddVirtualEdgeNetworkGatewayRouteTableAssociationIds(
      VirtualEdgeNetworkGatewayRouteTableAssociationIdsT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableAssociationIdsHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableAssociationIds.emplace_back(
        std::forward<VirtualEdgeNetworkGatewayRouteTableAssociationIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Checks whether you have the required permissions for the action, without
   * actually making the request, and provides an error response. If you have the
   * required permissions, the error response is <code>DryRunOperation</code>.
   * Otherwise, it is <code>UnauthorizedOperation</code>.</p>
   */
  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters. The following are the possible values:</p> <ul> <li> <p>
   * <code>bgp-options.route-filter.max-prefix-length</code> – The maximum prefix
   * length in the route filter of the association.</p> </li> <li> <p>
   * <code>bgp-options.route-propagation-enabled</code> – Indicates whether route
   * propagation is enabled for the association (<code>true</code> |
   * <code>false</code>).</p> </li> <li> <p> <code>owner-id</code> – The ID of the
   * Amazon Web Services account that owns the association.</p> </li> <li> <p>
   * <code>secondary-subnet-id</code> – The ID of the secondary subnet.</p> </li>
   * <li> <p> <code>state</code> – The state of the association
   * (<code>create-in-progress</code> | <code>create-complete</code> |
   * <code>create-failed</code> | <code>update-in-progress</code> |
   * <code>update-complete</code> | <code>update-failed</code> |
   * <code>delete-in-progress</code> | <code>delete-complete</code> |
   * <code>delete-failed</code>).</p> </li> <li> <p> <code>tag</code>:&lt;key&gt; -
   * The key/value combination of a tag assigned to the resource. Use the tag key in
   * the filter name and the tag value as the filter value. For example, to find all
   * resources that have a tag with the key <code>Owner</code> and the value
   * <code>TeamA</code>, specify <code>tag:Owner</code> for the filter name and
   * <code>TeamA</code> for the filter value.</p> </li> <li> <p> <code>tag-key</code>
   * – The key of a tag assigned to the resource. Use this filter to find all
   * resources assigned a tag with a specific key, regardless of the tag value.</p>
   * </li> <li> <p>
   * <code>virtual-edge-network-gateway-route-table-association-arn</code> – The ARN
   * of the association.</p> </li> <li> <p>
   * <code>virtual-edge-network-gateway-route-table-association-id</code> – The ID of
   * the association.</p> </li> <li> <p>
   * <code>virtual-edge-network-gateway-route-table-id</code> – The ID of the virtual
   * edge network gateway route table.</p> </li> </ul>
   */
  inline const Aws::Vector<Filter>& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = Aws::Vector<Filter>>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = Aws::Vector<Filter>>
  DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  template <typename FiltersT = Filter>
  DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest& AddFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters.emplace_back(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of results to return with a single call. To retrieve the
   * remaining results, make another call with the returned <code>nextToken</code>
   * value.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token for the next page of results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_virtualEdgeNetworkGatewayRouteTableAssociationIds;

  bool m_dryRun{false};

  Aws::Vector<Filter> m_filters;

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_virtualEdgeNetworkGatewayRouteTableAssociationIdsHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
