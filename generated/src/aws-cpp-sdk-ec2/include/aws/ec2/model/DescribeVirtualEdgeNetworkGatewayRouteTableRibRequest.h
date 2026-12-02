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
class DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest : public EC2Request {
 public:
  AWS_EC2_API DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DescribeVirtualEdgeNetworkGatewayRouteTableRib"; }

  AWS_EC2_API Aws::String SerializePayload() const override;

 protected:
  AWS_EC2_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The ID of the virtual edge network gateway route table.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayRouteTableId() const { return m_virtualEdgeNetworkGatewayRouteTableId; }
  inline bool VirtualEdgeNetworkGatewayRouteTableIdHasBeenSet() const { return m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet; }
  template <typename VirtualEdgeNetworkGatewayRouteTableIdT = Aws::String>
  void SetVirtualEdgeNetworkGatewayRouteTableId(VirtualEdgeNetworkGatewayRouteTableIdT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableId = std::forward<VirtualEdgeNetworkGatewayRouteTableIdT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableIdT = Aws::String>
  DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest& WithVirtualEdgeNetworkGatewayRouteTableId(
      VirtualEdgeNetworkGatewayRouteTableIdT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableId(std::forward<VirtualEdgeNetworkGatewayRouteTableIdT>(value));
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
  inline DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters. The following are the possible values:</p> <ul> <li> <p>
   * <code>announcement-target</code> – The highest target to which the route is
   * announced (<code>local</code> | <code>aws-global-network</code> |
   * <code>internet</code>).</p> </li> <li> <p> <code>border-scope</code> – The
   * border scope of the route (<code>region</code> | <code>continental</code> |
   * <code>global</code>).</p> </li> <li> <p> <code>filtered</code> – Indicates
   * whether the route is filtered out of the FIB (<code>true</code> |
   * <code>false</code>).</p> </li> <li> <p> <code>filtered-reason</code> – The
   * reason that the route is filtered out of the FIB
   * (<code>another-route-preferred</code> | <code>bogon-or-martian</code> |
   * <code>dampened</code> | <code>internal-error</code> |
   * <code>invalid-prepend-value</code> | <code>invalid-scope-community-value</code>
   * | <code>prefix-length-exceeded</code> | <code>prefix-limit-exceeded</code> |
   * <code>prefix-not-allowed</code> | <code>private-prefix-requires-community</code>
   * | <code>route-propagation-disabled</code> | <code>transit-violation</code>).</p>
   * </li> <li> <p> <code>internet-scope</code> – The internet scope of the route
   * (<code>city</code>).</p> </li> <li> <p> <code>ipv4-destination-cidr-block</code>
   * – The IPv4 destination CIDR block of the route.</p> </li> <li> <p>
   * <code>ipv6-destination-cidr-block</code> – The IPv6 destination CIDR block of
   * the route.</p> </li> <li> <p> <code>mtu</code> – The maximum transmission unit
   * (MTU) of the route.</p> </li> <li> <p> <code>origin</code> – The origin of the
   * route (<code>create-virtual-edge-network-gateway-route</code> |
   * <code>route-server-peer-endpoint-1</code> |
   * <code>route-server-peer-endpoint-2</code>).</p> </li> <li> <p>
   * <code>prepend-count</code> �� The number of AS path prepends for the route.</p>
   * </li> <li> <p> <code>route-preference</code> – The preference used to choose
   * between routes to the same destination, where a lower value wins.</p> </li> <li>
   * <p> <code>status</code> – The status of the route (<code>active</code> |
   * <code>mismatch</code>).</p> </li> <li> <p> <code>target-type</code> – The target
   * type of the route (<code>blackhole</code> | <code>internet</code> |
   * <code>subnet</code>).</p> </li> <li> <p> <code>target.ipv4-address</code> – The
   * IPv4 address of a route target.</p> </li> <li> <p>
   * <code>target.ipv6-address</code> – The IPv6 address of a route target.</p> </li>
   * <li> <p> <code>target.secondary-interface-id</code> – The ID of the secondary
   * interface of a route target.</p> </li> <li> <p>
   * <code>target.secondary-subnet-id</code> – The ID of the secondary subnet of a
   * route target.</p> </li> </ul>
   */
  inline const Aws::Vector<Filter>& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = Aws::Vector<Filter>>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = Aws::Vector<Filter>>
  DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  template <typename FiltersT = Filter>
  DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest& AddFilters(FiltersT&& value) {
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
  inline DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest& WithMaxResults(int value) {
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
  DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_virtualEdgeNetworkGatewayRouteTableId;

  bool m_dryRun{false};

  Aws::Vector<Filter> m_filters;

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
