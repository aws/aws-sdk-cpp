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
#include <aws/networkmanager/model/DryRunChangeState.h>
#include <aws/networkmanager/model/RouteState.h>
#include <aws/networkmanager/model/RouteType.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace NetworkManager {
namespace Model {

/**
 */
class ListCoreNetworkDryRunRoutesRequest : public NetworkManagerRequest {
 public:
  AWS_NETWORKMANAGER_API ListCoreNetworkDryRunRoutesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListCoreNetworkDryRunRoutes"; }

  AWS_NETWORKMANAGER_API Aws::String SerializePayload() const override;

  AWS_NETWORKMANAGER_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ID of the core network.</p>
   */
  inline const Aws::String& GetCoreNetworkId() const { return m_coreNetworkId; }
  inline bool CoreNetworkIdHasBeenSet() const { return m_coreNetworkIdHasBeenSet; }
  template <typename CoreNetworkIdT = Aws::String>
  void SetCoreNetworkId(CoreNetworkIdT&& value) {
    m_coreNetworkIdHasBeenSet = true;
    m_coreNetworkId = std::forward<CoreNetworkIdT>(value);
  }
  template <typename CoreNetworkIdT = Aws::String>
  ListCoreNetworkDryRunRoutesRequest& WithCoreNetworkId(CoreNetworkIdT&& value) {
    SetCoreNetworkId(std::forward<CoreNetworkIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The edge location to return routes for.</p>
   */
  inline const Aws::String& GetEdgeLocation() const { return m_edgeLocation; }
  inline bool EdgeLocationHasBeenSet() const { return m_edgeLocationHasBeenSet; }
  template <typename EdgeLocationT = Aws::String>
  void SetEdgeLocation(EdgeLocationT&& value) {
    m_edgeLocationHasBeenSet = true;
    m_edgeLocation = std::forward<EdgeLocationT>(value);
  }
  template <typename EdgeLocationT = Aws::String>
  ListCoreNetworkDryRunRoutesRequest& WithEdgeLocation(EdgeLocationT&& value) {
    SetEdgeLocation(std::forward<EdgeLocationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the segment to return routes for. You must specify either
   * <code>SegmentName</code> or <code>NetworkFunctionGroupName</code>, but not
   * both.</p>
   */
  inline const Aws::String& GetSegmentName() const { return m_segmentName; }
  inline bool SegmentNameHasBeenSet() const { return m_segmentNameHasBeenSet; }
  template <typename SegmentNameT = Aws::String>
  void SetSegmentName(SegmentNameT&& value) {
    m_segmentNameHasBeenSet = true;
    m_segmentName = std::forward<SegmentNameT>(value);
  }
  template <typename SegmentNameT = Aws::String>
  ListCoreNetworkDryRunRoutesRequest& WithSegmentName(SegmentNameT&& value) {
    SetSegmentName(std::forward<SegmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the network function group to return routes for. You must specify
   * either <code>SegmentName</code> or <code>NetworkFunctionGroupName</code>, but
   * not both.</p>
   */
  inline const Aws::String& GetNetworkFunctionGroupName() const { return m_networkFunctionGroupName; }
  inline bool NetworkFunctionGroupNameHasBeenSet() const { return m_networkFunctionGroupNameHasBeenSet; }
  template <typename NetworkFunctionGroupNameT = Aws::String>
  void SetNetworkFunctionGroupName(NetworkFunctionGroupNameT&& value) {
    m_networkFunctionGroupNameHasBeenSet = true;
    m_networkFunctionGroupName = std::forward<NetworkFunctionGroupNameT>(value);
  }
  template <typename NetworkFunctionGroupNameT = Aws::String>
  ListCoreNetworkDryRunRoutesRequest& WithNetworkFunctionGroupName(NetworkFunctionGroupNameT&& value) {
    SetNetworkFunctionGroupName(std::forward<NetworkFunctionGroupNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the policy version that the dry run was started for.</p>
   */
  inline int GetPolicyVersionId() const { return m_policyVersionId; }
  inline bool PolicyVersionIdHasBeenSet() const { return m_policyVersionIdHasBeenSet; }
  inline void SetPolicyVersionId(int value) {
    m_policyVersionIdHasBeenSet = true;
    m_policyVersionId = value;
  }
  inline ListCoreNetworkDryRunRoutesRequest& WithPolicyVersionId(int value) {
    SetPolicyVersionId(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Classless Inter-Domain Routing (CIDR) blocks that the routes must exactly
   * match. You can specify up to 10 values.</p>
   */
  inline const Aws::Vector<Aws::String>& GetExactCidrMatches() const { return m_exactCidrMatches; }
  inline bool ExactCidrMatchesHasBeenSet() const { return m_exactCidrMatchesHasBeenSet; }
  template <typename ExactCidrMatchesT = Aws::Vector<Aws::String>>
  void SetExactCidrMatches(ExactCidrMatchesT&& value) {
    m_exactCidrMatchesHasBeenSet = true;
    m_exactCidrMatches = std::forward<ExactCidrMatchesT>(value);
  }
  template <typename ExactCidrMatchesT = Aws::Vector<Aws::String>>
  ListCoreNetworkDryRunRoutesRequest& WithExactCidrMatches(ExactCidrMatchesT&& value) {
    SetExactCidrMatches(std::forward<ExactCidrMatchesT>(value));
    return *this;
  }
  template <typename ExactCidrMatchesT = Aws::String>
  ListCoreNetworkDryRunRoutesRequest& AddExactCidrMatches(ExactCidrMatchesT&& value) {
    m_exactCidrMatchesHasBeenSet = true;
    m_exactCidrMatches.emplace_back(std::forward<ExactCidrMatchesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The CIDR blocks for which to return the most specific route (longest prefix
   * match). You can specify up to 10 values.</p>
   */
  inline const Aws::Vector<Aws::String>& GetLongestPrefixMatches() const { return m_longestPrefixMatches; }
  inline bool LongestPrefixMatchesHasBeenSet() const { return m_longestPrefixMatchesHasBeenSet; }
  template <typename LongestPrefixMatchesT = Aws::Vector<Aws::String>>
  void SetLongestPrefixMatches(LongestPrefixMatchesT&& value) {
    m_longestPrefixMatchesHasBeenSet = true;
    m_longestPrefixMatches = std::forward<LongestPrefixMatchesT>(value);
  }
  template <typename LongestPrefixMatchesT = Aws::Vector<Aws::String>>
  ListCoreNetworkDryRunRoutesRequest& WithLongestPrefixMatches(LongestPrefixMatchesT&& value) {
    SetLongestPrefixMatches(std::forward<LongestPrefixMatchesT>(value));
    return *this;
  }
  template <typename LongestPrefixMatchesT = Aws::String>
  ListCoreNetworkDryRunRoutesRequest& AddLongestPrefixMatches(LongestPrefixMatchesT&& value) {
    m_longestPrefixMatchesHasBeenSet = true;
    m_longestPrefixMatches.emplace_back(std::forward<LongestPrefixMatchesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The CIDR blocks that the CIDR blocks of the routes must be subnets of. You
   * can specify up to 10 values.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSubnetOfMatches() const { return m_subnetOfMatches; }
  inline bool SubnetOfMatchesHasBeenSet() const { return m_subnetOfMatchesHasBeenSet; }
  template <typename SubnetOfMatchesT = Aws::Vector<Aws::String>>
  void SetSubnetOfMatches(SubnetOfMatchesT&& value) {
    m_subnetOfMatchesHasBeenSet = true;
    m_subnetOfMatches = std::forward<SubnetOfMatchesT>(value);
  }
  template <typename SubnetOfMatchesT = Aws::Vector<Aws::String>>
  ListCoreNetworkDryRunRoutesRequest& WithSubnetOfMatches(SubnetOfMatchesT&& value) {
    SetSubnetOfMatches(std::forward<SubnetOfMatchesT>(value));
    return *this;
  }
  template <typename SubnetOfMatchesT = Aws::String>
  ListCoreNetworkDryRunRoutesRequest& AddSubnetOfMatches(SubnetOfMatchesT&& value) {
    m_subnetOfMatchesHasBeenSet = true;
    m_subnetOfMatches.emplace_back(std::forward<SubnetOfMatchesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The CIDR blocks that the CIDR blocks of the routes must encompass. For
   * example, if you specify 10.24.34.0/23, the results include 10.24.34.0/22. You
   * can specify up to 10 values.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSupernetOfMatches() const { return m_supernetOfMatches; }
  inline bool SupernetOfMatchesHasBeenSet() const { return m_supernetOfMatchesHasBeenSet; }
  template <typename SupernetOfMatchesT = Aws::Vector<Aws::String>>
  void SetSupernetOfMatches(SupernetOfMatchesT&& value) {
    m_supernetOfMatchesHasBeenSet = true;
    m_supernetOfMatches = std::forward<SupernetOfMatchesT>(value);
  }
  template <typename SupernetOfMatchesT = Aws::Vector<Aws::String>>
  ListCoreNetworkDryRunRoutesRequest& WithSupernetOfMatches(SupernetOfMatchesT&& value) {
    SetSupernetOfMatches(std::forward<SupernetOfMatchesT>(value));
    return *this;
  }
  template <typename SupernetOfMatchesT = Aws::String>
  ListCoreNetworkDryRunRoutesRequest& AddSupernetOfMatches(SupernetOfMatchesT&& value) {
    m_supernetOfMatchesHasBeenSet = true;
    m_supernetOfMatches.emplace_back(std::forward<SupernetOfMatchesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of the prefix lists that the routes must belong to. You can specify
   * up to 10 values.</p>
   */
  inline const Aws::Vector<Aws::String>& GetPrefixListIds() const { return m_prefixListIds; }
  inline bool PrefixListIdsHasBeenSet() const { return m_prefixListIdsHasBeenSet; }
  template <typename PrefixListIdsT = Aws::Vector<Aws::String>>
  void SetPrefixListIds(PrefixListIdsT&& value) {
    m_prefixListIdsHasBeenSet = true;
    m_prefixListIds = std::forward<PrefixListIdsT>(value);
  }
  template <typename PrefixListIdsT = Aws::Vector<Aws::String>>
  ListCoreNetworkDryRunRoutesRequest& WithPrefixListIds(PrefixListIdsT&& value) {
    SetPrefixListIds(std::forward<PrefixListIdsT>(value));
    return *this;
  }
  template <typename PrefixListIdsT = Aws::String>
  ListCoreNetworkDryRunRoutesRequest& AddPrefixListIds(PrefixListIdsT&& value) {
    m_prefixListIdsHasBeenSet = true;
    m_prefixListIds.emplace_back(std::forward<PrefixListIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The states of the routes to return. You can specify up to 10 values.</p>
   */
  inline const Aws::Vector<RouteState>& GetStates() const { return m_states; }
  inline bool StatesHasBeenSet() const { return m_statesHasBeenSet; }
  template <typename StatesT = Aws::Vector<RouteState>>
  void SetStates(StatesT&& value) {
    m_statesHasBeenSet = true;
    m_states = std::forward<StatesT>(value);
  }
  template <typename StatesT = Aws::Vector<RouteState>>
  ListCoreNetworkDryRunRoutesRequest& WithStates(StatesT&& value) {
    SetStates(std::forward<StatesT>(value));
    return *this;
  }
  inline ListCoreNetworkDryRunRoutesRequest& AddStates(RouteState value) {
    m_statesHasBeenSet = true;
    m_states.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The types of the routes to return. You can specify up to 10 values.</p>
   */
  inline const Aws::Vector<RouteType>& GetTypes() const { return m_types; }
  inline bool TypesHasBeenSet() const { return m_typesHasBeenSet; }
  template <typename TypesT = Aws::Vector<RouteType>>
  void SetTypes(TypesT&& value) {
    m_typesHasBeenSet = true;
    m_types = std::forward<TypesT>(value);
  }
  template <typename TypesT = Aws::Vector<RouteType>>
  ListCoreNetworkDryRunRoutesRequest& WithTypes(TypesT&& value) {
    SetTypes(std::forward<TypesT>(value));
    return *this;
  }
  inline ListCoreNetworkDryRunRoutesRequest& AddTypes(RouteType value) {
    m_typesHasBeenSet = true;
    m_types.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filters the routes by destination. Possible values:
   * <code>TRANSIT_GATEWAY_ATTACHMENT_ID</code>, <code>RESOURCE_ID</code>, or
   * <code>RESOURCE_TYPE</code>. You can specify up to 20 filters, with up to 20
   * values for each filter.</p>
   */
  inline const Aws::Map<Aws::String, Aws::Vector<Aws::String>>& GetDestinationFilters() const { return m_destinationFilters; }
  inline bool DestinationFiltersHasBeenSet() const { return m_destinationFiltersHasBeenSet; }
  template <typename DestinationFiltersT = Aws::Map<Aws::String, Aws::Vector<Aws::String>>>
  void SetDestinationFilters(DestinationFiltersT&& value) {
    m_destinationFiltersHasBeenSet = true;
    m_destinationFilters = std::forward<DestinationFiltersT>(value);
  }
  template <typename DestinationFiltersT = Aws::Map<Aws::String, Aws::Vector<Aws::String>>>
  ListCoreNetworkDryRunRoutesRequest& WithDestinationFilters(DestinationFiltersT&& value) {
    SetDestinationFilters(std::forward<DestinationFiltersT>(value));
    return *this;
  }
  template <typename DestinationFiltersKeyT = Aws::String, typename DestinationFiltersValueT = Aws::Vector<Aws::String>>
  ListCoreNetworkDryRunRoutesRequest& AddDestinationFilters(DestinationFiltersKeyT&& key, DestinationFiltersValueT&& value) {
    m_destinationFiltersHasBeenSet = true;
    m_destinationFilters.emplace(std::forward<DestinationFiltersKeyT>(key), std::forward<DestinationFiltersValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The change states that the routes must have. For a description of each change
   * state, see <code>NetworkRoute$DryRunChangeState</code>.</p>
   */
  inline const Aws::Vector<DryRunChangeState>& GetDryRunChangeStates() const { return m_dryRunChangeStates; }
  inline bool DryRunChangeStatesHasBeenSet() const { return m_dryRunChangeStatesHasBeenSet; }
  template <typename DryRunChangeStatesT = Aws::Vector<DryRunChangeState>>
  void SetDryRunChangeStates(DryRunChangeStatesT&& value) {
    m_dryRunChangeStatesHasBeenSet = true;
    m_dryRunChangeStates = std::forward<DryRunChangeStatesT>(value);
  }
  template <typename DryRunChangeStatesT = Aws::Vector<DryRunChangeState>>
  ListCoreNetworkDryRunRoutesRequest& WithDryRunChangeStates(DryRunChangeStatesT&& value) {
    SetDryRunChangeStates(std::forward<DryRunChangeStatesT>(value));
    return *this;
  }
  inline ListCoreNetworkDryRunRoutesRequest& AddDryRunChangeStates(DryRunChangeState value) {
    m_dryRunChangeStatesHasBeenSet = true;
    m_dryRunChangeStates.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to return only overlapping routes.</p>
   */
  inline bool GetIsOverlappingRoute() const { return m_isOverlappingRoute; }
  inline bool IsOverlappingRouteHasBeenSet() const { return m_isOverlappingRouteHasBeenSet; }
  inline void SetIsOverlappingRoute(bool value) {
    m_isOverlappingRouteHasBeenSet = true;
    m_isOverlappingRoute = value;
  }
  inline ListCoreNetworkDryRunRoutesRequest& WithIsOverlappingRoute(bool value) {
    SetIsOverlappingRoute(value);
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
  inline ListCoreNetworkDryRunRoutesRequest& WithMaxResults(int value) {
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
  ListCoreNetworkDryRunRoutesRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_coreNetworkId;

  Aws::String m_edgeLocation;

  Aws::String m_segmentName;

  Aws::String m_networkFunctionGroupName;

  int m_policyVersionId{0};

  Aws::Vector<Aws::String> m_exactCidrMatches;

  Aws::Vector<Aws::String> m_longestPrefixMatches;

  Aws::Vector<Aws::String> m_subnetOfMatches;

  Aws::Vector<Aws::String> m_supernetOfMatches;

  Aws::Vector<Aws::String> m_prefixListIds;

  Aws::Vector<RouteState> m_states;

  Aws::Vector<RouteType> m_types;

  Aws::Map<Aws::String, Aws::Vector<Aws::String>> m_destinationFilters;

  Aws::Vector<DryRunChangeState> m_dryRunChangeStates;

  bool m_isOverlappingRoute{false};

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_coreNetworkIdHasBeenSet = false;
  bool m_edgeLocationHasBeenSet = false;
  bool m_segmentNameHasBeenSet = false;
  bool m_networkFunctionGroupNameHasBeenSet = false;
  bool m_policyVersionIdHasBeenSet = false;
  bool m_exactCidrMatchesHasBeenSet = false;
  bool m_longestPrefixMatchesHasBeenSet = false;
  bool m_subnetOfMatchesHasBeenSet = false;
  bool m_supernetOfMatchesHasBeenSet = false;
  bool m_prefixListIdsHasBeenSet = false;
  bool m_statesHasBeenSet = false;
  bool m_typesHasBeenSet = false;
  bool m_destinationFiltersHasBeenSet = false;
  bool m_dryRunChangeStatesHasBeenSet = false;
  bool m_isOverlappingRouteHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
