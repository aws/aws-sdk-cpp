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
class DescribeVirtualEdgeNetworkGatewayRoutesRequest : public EC2Request {
 public:
  AWS_EC2_API DescribeVirtualEdgeNetworkGatewayRoutesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DescribeVirtualEdgeNetworkGatewayRoutes"; }

  AWS_EC2_API Aws::String SerializePayload() const override;

 protected:
  AWS_EC2_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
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
  inline DescribeVirtualEdgeNetworkGatewayRoutesRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters. The following are the possible values:</p> <ul> <li> <p>
   * <code>ipv4-destination-cidr-block</code> – The IPv4 destination CIDR block of
   * the route.</p> </li> <li> <p> <code>ipv6-destination-cidr-block</code> – The
   * IPv6 destination CIDR block of the route.</p> </li> <li> <p> <code>mtu</code> –
   * The maximum transmission unit (MTU) of the route (<code>1500</code> |
   * <code>8500</code>).</p> </li> <li> <p> <code>owner-id</code> – The ID of the
   * Amazon Web Services account that owns the route.</p> </li> <li> <p>
   * <code>reachability-scope</code> – A reachability scope of the route
   * (<code>internet</code> | <code>aws-global-network</code>).</p> </li> <li> <p>
   * <code>route-preference</code> – The preference used to choose between routes to
   * the same destination, where a lower value wins.</p> </li> <li> <p>
   * <code>target-type</code> – The target type of the route (<code>blackhole</code>
   * | <code>internet</code> | <code>subnet</code>).</p> </li> <li> <p>
   * <code>target.ipv4-address</code> – The IPv4 address of a route target.</p> </li>
   * <li> <p> <code>target.ipv6-address</code> – The IPv6 address of a route
   * target.</p> </li> <li> <p> <code>target.secondary-interface-id</code> – The ID
   * of the secondary interface of a route target.</p> </li> <li> <p>
   * <code>target.secondary-subnet-id</code> – The ID of the secondary subnet of a
   * route target.</p> </li> <li> <p> <code>target.weight</code> – The weight of a
   * route target.</p> </li> <li> <p>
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
  DescribeVirtualEdgeNetworkGatewayRoutesRequest& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  template <typename FiltersT = Filter>
  DescribeVirtualEdgeNetworkGatewayRoutesRequest& AddFilters(FiltersT&& value) {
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
  inline DescribeVirtualEdgeNetworkGatewayRoutesRequest& WithMaxResults(int value) {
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
  DescribeVirtualEdgeNetworkGatewayRoutesRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_dryRun{false};

  Aws::Vector<Filter> m_filters;

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_dryRunHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
