/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManagerRequest.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

#include <utility>

namespace Aws {
namespace NetworkManager {
namespace Model {

/**
 */
class GetSseConnectRoutesRequest : public NetworkManagerRequest {
 public:
  AWS_NETWORKMANAGER_API GetSseConnectRoutesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetSseConnectRoutes"; }

  AWS_NETWORKMANAGER_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the SSE connect.</p>
   */
  inline const Aws::String& GetSseConnectId() const { return m_sseConnectId; }
  inline bool SseConnectIdHasBeenSet() const { return m_sseConnectIdHasBeenSet; }
  template <typename SseConnectIdT = Aws::String>
  void SetSseConnectId(SseConnectIdT&& value) {
    m_sseConnectIdHasBeenSet = true;
    m_sseConnectId = std::forward<SseConnectIdT>(value);
  }
  template <typename SseConnectIdT = Aws::String>
  GetSseConnectRoutesRequest& WithSseConnectId(SseConnectIdT&& value) {
    SetSseConnectId(std::forward<SseConnectIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Region to return routes for. The Region must be one of the Regions of the
   * SSE connect or a Region where the SSE connect has an attachment.</p>
   */
  inline const Aws::String& GetRegionName() const { return m_regionName; }
  inline bool RegionNameHasBeenSet() const { return m_regionNameHasBeenSet; }
  template <typename RegionNameT = Aws::String>
  void SetRegionName(RegionNameT&& value) {
    m_regionNameHasBeenSet = true;
    m_regionName = std::forward<RegionNameT>(value);
  }
  template <typename RegionNameT = Aws::String>
  GetSseConnectRoutesRequest& WithRegionName(RegionNameT&& value) {
    SetRegionName(std::forward<RegionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of results to return.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline GetSseConnectRoutesRequest& WithMaxResults(int value) {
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
  GetSseConnectRoutesRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filters the routes by route destination. A route matches a filter if any of
   * its destinations has one of the filter values. If you specify more than one
   * filter, a route must match all of them. The following filters are supported:</p>
   * <ul> <li> <p> <code>sse-connect-transit-gateway-attachment-id</code> – The ID of
   * an SSE connect transit gateway attachment.</p> </li> <li> <p>
   * <code>sse-connect-core-network-attachment-id</code> – The ID of an SSE connect
   * core network attachment.</p> </li> <li> <p> <code>sse-region</code> – The Region
   * of the SSE provider destination.</p> </li> <li> <p> <code>sse-vendor</code> –
   * The SSE provider of the destination.</p> </li> <li> <p>
   * <code>sse-route-type</code> – The type of SSE provider route,
   * <code>DEFAULT</code> or <code>SNAT</code>.</p> </li> </ul>
   */
  inline const Aws::Map<Aws::String, Aws::Vector<Aws::String>>& GetDestinationFilters() const { return m_destinationFilters; }
  inline bool DestinationFiltersHasBeenSet() const { return m_destinationFiltersHasBeenSet; }
  template <typename DestinationFiltersT = Aws::Map<Aws::String, Aws::Vector<Aws::String>>>
  void SetDestinationFilters(DestinationFiltersT&& value) {
    m_destinationFiltersHasBeenSet = true;
    m_destinationFilters = std::forward<DestinationFiltersT>(value);
  }
  template <typename DestinationFiltersT = Aws::Map<Aws::String, Aws::Vector<Aws::String>>>
  GetSseConnectRoutesRequest& WithDestinationFilters(DestinationFiltersT&& value) {
    SetDestinationFilters(std::forward<DestinationFiltersT>(value));
    return *this;
  }
  template <typename DestinationFiltersKeyT = Aws::String, typename DestinationFiltersValueT = Aws::Vector<Aws::String>>
  GetSseConnectRoutesRequest& AddDestinationFilters(DestinationFiltersKeyT&& key, DestinationFiltersValueT&& value) {
    m_destinationFiltersHasBeenSet = true;
    m_destinationFilters.emplace(std::forward<DestinationFiltersKeyT>(key), std::forward<DestinationFiltersValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Returns only the routes whose destination CIDR block exactly matches one of
   * these CIDR blocks.</p>
   */
  inline const Aws::Vector<Aws::String>& GetExactCidrMatches() const { return m_exactCidrMatches; }
  inline bool ExactCidrMatchesHasBeenSet() const { return m_exactCidrMatchesHasBeenSet; }
  template <typename ExactCidrMatchesT = Aws::Vector<Aws::String>>
  void SetExactCidrMatches(ExactCidrMatchesT&& value) {
    m_exactCidrMatchesHasBeenSet = true;
    m_exactCidrMatches = std::forward<ExactCidrMatchesT>(value);
  }
  template <typename ExactCidrMatchesT = Aws::Vector<Aws::String>>
  GetSseConnectRoutesRequest& WithExactCidrMatches(ExactCidrMatchesT&& value) {
    SetExactCidrMatches(std::forward<ExactCidrMatchesT>(value));
    return *this;
  }
  template <typename ExactCidrMatchesT = Aws::String>
  GetSseConnectRoutesRequest& AddExactCidrMatches(ExactCidrMatchesT&& value) {
    m_exactCidrMatchesHasBeenSet = true;
    m_exactCidrMatches.emplace_back(std::forward<ExactCidrMatchesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sseConnectId;

  Aws::String m_regionName;

  int m_maxResults{0};

  Aws::String m_nextToken;

  Aws::Map<Aws::String, Aws::Vector<Aws::String>> m_destinationFilters;

  Aws::Vector<Aws::String> m_exactCidrMatches;
  bool m_sseConnectIdHasBeenSet = false;
  bool m_regionNameHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_destinationFiltersHasBeenSet = false;
  bool m_exactCidrMatchesHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
