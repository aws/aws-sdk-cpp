/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/auth/AWSAuthSigner.h>
#include <aws/core/auth/AWSCredentialsProviderChain.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/client/RetryStrategy.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DNS.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/logging/ErrorMacros.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/threading/Executor.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/EC2Client.h>
#include <aws/ec2/EC2EndpointProvider.h>
#include <aws/ec2/EC2ErrorMarshaller.h>
#include <aws/ec2/model/DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsRequest.h>
#include <aws/ec2/model/DescribeLocalGatewayRouteTableVpcAssociationsRequest.h>
#include <aws/ec2/model/DescribeLocalGatewayRouteTablesRequest.h>
#include <aws/ec2/model/DescribeLocalGatewayVirtualInterfaceGroupsRequest.h>
#include <aws/ec2/model/DescribeLocalGatewayVirtualInterfacesRequest.h>
#include <aws/ec2/model/DescribeLocalGatewaysRequest.h>
#include <aws/ec2/model/DescribeLockedSnapshotsRequest.h>
#include <aws/ec2/model/DescribeMacHostsRequest.h>
#include <aws/ec2/model/DescribeMacModificationTasksRequest.h>
#include <aws/ec2/model/DescribeManagedPrefixListsRequest.h>
#include <aws/ec2/model/DescribeMetricCategoriesRequest.h>
#include <aws/ec2/model/DescribeMovingAddressesRequest.h>
#include <aws/ec2/model/DescribeNatGatewaysRequest.h>
#include <aws/ec2/model/DescribeNetworkAclsRequest.h>
#include <aws/ec2/model/DescribeNetworkInsightsAccessScopeAnalysesRequest.h>
#include <aws/ec2/model/DescribeNetworkInsightsAccessScopesRequest.h>
#include <aws/ec2/model/DescribeNetworkInsightsAnalysesRequest.h>
#include <aws/ec2/model/DescribeNetworkInsightsPathsRequest.h>
#include <aws/ec2/model/DescribeNetworkInterfaceAttributeRequest.h>
#include <aws/ec2/model/DescribeNetworkInterfacePermissionsRequest.h>
#include <aws/ec2/model/DescribeNetworkInterfacesRequest.h>
#include <aws/ec2/model/DescribeNetworkingFlexCostAllocationPoliciesRequest.h>
#include <aws/ec2/model/DescribeNetworkingFlexCostAllocationPolicyAssociationsRequest.h>
#include <aws/ec2/model/DescribeOutpostLagsRequest.h>
#include <aws/ec2/model/DescribePlacementGroupsRequest.h>
#include <aws/ec2/model/DescribePrefixListsRequest.h>
#include <aws/ec2/model/DescribePrincipalIdFormatRequest.h>
#include <aws/ec2/model/DescribePublicIpv4PoolsRequest.h>
#include <aws/ec2/model/DescribeRegionsRequest.h>
#include <aws/ec2/model/DescribeReplaceRootVolumeTasksRequest.h>
#include <aws/ec2/model/DescribeReservedInstancesListingsRequest.h>
#include <aws/ec2/model/DescribeReservedInstancesModificationsRequest.h>
#include <aws/ec2/model/DescribeReservedInstancesOfferingsRequest.h>
#include <aws/ec2/model/DescribeReservedInstancesRequest.h>
#include <aws/ec2/model/DescribeRouteServerEndpointsRequest.h>
#include <aws/ec2/model/DescribeRouteServerPeersRequest.h>
#include <aws/ec2/model/DescribeRouteServersRequest.h>
#include <aws/ec2/model/DescribeRouteTablesRequest.h>
#include <aws/ec2/model/DescribeScheduledInstanceAvailabilityRequest.h>
#include <aws/ec2/model/DescribeScheduledInstancesRequest.h>
#include <aws/ec2/model/DescribeSecondaryInterfacesRequest.h>
#include <aws/ec2/model/DescribeSecondaryNetworkAclAssociationsRequest.h>
#include <aws/ec2/model/DescribeSecondaryNetworkAclEntriesRequest.h>
#include <aws/ec2/model/DescribeSecondaryNetworkAclsRequest.h>
#include <aws/ec2/model/DescribeSecondaryNetworksRequest.h>
#include <aws/ec2/model/DescribeSecondarySubnetsRequest.h>
#include <aws/ec2/model/DescribeSecurityGroupReferencesRequest.h>
#include <aws/ec2/model/DescribeSecurityGroupRulesRequest.h>
#include <aws/ec2/model/DescribeSecurityGroupVpcAssociationsRequest.h>
#include <aws/ec2/model/DescribeSecurityGroupsRequest.h>
#include <aws/ec2/model/DescribeServiceLinkVirtualInterfacesRequest.h>
#include <aws/ec2/model/DescribeSnapshotAttributeRequest.h>
#include <aws/ec2/model/DescribeSnapshotTierStatusRequest.h>
#include <aws/ec2/model/DescribeSnapshotsRequest.h>
#include <aws/ec2/model/DescribeSpotDatafeedSubscriptionRequest.h>
#include <aws/ec2/model/DescribeSpotFleetInstancesRequest.h>
#include <aws/ec2/model/DescribeSpotFleetRequestHistoryRequest.h>
#include <aws/ec2/model/DescribeSpotFleetRequestsRequest.h>
#include <aws/ec2/model/DescribeSpotInstanceRequestsRequest.h>
#include <aws/ec2/model/DescribeSpotPriceHistoryRequest.h>
#include <aws/ec2/model/DescribeStaleSecurityGroupsRequest.h>
#include <aws/ec2/model/DescribeStoreImageTasksRequest.h>
#include <aws/ec2/model/DescribeSubnetsRequest.h>
#include <aws/ec2/model/DescribeTagsRequest.h>
#include <aws/ec2/model/DescribeTrafficMirrorFilterRulesRequest.h>
#include <aws/ec2/model/DescribeTrafficMirrorFiltersRequest.h>
#include <aws/ec2/model/DescribeTrafficMirrorSessionsRequest.h>
#include <aws/ec2/model/DescribeTrafficMirrorTargetsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayAttachmentsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayConnectPeersRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayConnectsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayMeteringPoliciesRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayMulticastDomainsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayNetworkFunctionAttachmentsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayPeeringAttachmentsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayPolicyTablesRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayRouteTableAnnouncementsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayRouteTablesRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayVpcAttachmentsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewaysRequest.h>
#include <aws/ec2/model/DescribeTrunkInterfaceAssociationsRequest.h>
#include <aws/ec2/model/DescribeVerifiedAccessEndpointsRequest.h>
#include <aws/ec2/model/DescribeVerifiedAccessGroupsRequest.h>
#include <aws/ec2/model/DescribeVerifiedAccessInstanceLoggingConfigurationsRequest.h>
#include <aws/ec2/model/DescribeVerifiedAccessInstancesRequest.h>
#include <aws/ec2/model/DescribeVerifiedAccessTrustProvidersRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRouteTableFibRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRouteTablesRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRoutesRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewaysRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkRouteServerPeersRequest.h>
#include <aws/ec2/model/DescribeVolumeAttributeRequest.h>
#include <aws/ec2/model/DescribeVolumeStatusRequest.h>
#include <aws/ec2/model/DescribeVolumesModificationsRequest.h>
#include <aws/ec2/model/DescribeVolumesRequest.h>
#include <aws/ec2/model/DescribeVpcAttributeRequest.h>
#include <aws/ec2/model/DescribeVpcBlockPublicAccessExclusionsRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::EC2;
using namespace Aws::EC2::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Xml;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsOutcome
EC2Client::DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociations(
    const DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsOutcome(std::move(result.GetError()));
}

DescribeLocalGatewayRouteTableVpcAssociationsOutcome EC2Client::DescribeLocalGatewayRouteTableVpcAssociations(
    const DescribeLocalGatewayRouteTableVpcAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeLocalGatewayRouteTableVpcAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeLocalGatewayRouteTableVpcAssociationsOutcome(std::move(result.GetError()));
}

DescribeLocalGatewayRouteTablesOutcome EC2Client::DescribeLocalGatewayRouteTables(
    const DescribeLocalGatewayRouteTablesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeLocalGatewayRouteTablesOutcome(result.GetResultWithOwnership())
                            : DescribeLocalGatewayRouteTablesOutcome(std::move(result.GetError()));
}

DescribeLocalGatewayVirtualInterfaceGroupsOutcome EC2Client::DescribeLocalGatewayVirtualInterfaceGroups(
    const DescribeLocalGatewayVirtualInterfaceGroupsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeLocalGatewayVirtualInterfaceGroupsOutcome(result.GetResultWithOwnership())
                            : DescribeLocalGatewayVirtualInterfaceGroupsOutcome(std::move(result.GetError()));
}

DescribeLocalGatewayVirtualInterfacesOutcome EC2Client::DescribeLocalGatewayVirtualInterfaces(
    const DescribeLocalGatewayVirtualInterfacesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeLocalGatewayVirtualInterfacesOutcome(result.GetResultWithOwnership())
                            : DescribeLocalGatewayVirtualInterfacesOutcome(std::move(result.GetError()));
}

DescribeLocalGatewaysOutcome EC2Client::DescribeLocalGateways(const DescribeLocalGatewaysRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeLocalGatewaysOutcome(result.GetResultWithOwnership())
                            : DescribeLocalGatewaysOutcome(std::move(result.GetError()));
}

DescribeLockedSnapshotsOutcome EC2Client::DescribeLockedSnapshots(const DescribeLockedSnapshotsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeLockedSnapshotsOutcome(result.GetResultWithOwnership())
                            : DescribeLockedSnapshotsOutcome(std::move(result.GetError()));
}

DescribeMacHostsOutcome EC2Client::DescribeMacHosts(const DescribeMacHostsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeMacHostsOutcome(result.GetResultWithOwnership())
                            : DescribeMacHostsOutcome(std::move(result.GetError()));
}

DescribeMacModificationTasksOutcome EC2Client::DescribeMacModificationTasks(const DescribeMacModificationTasksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeMacModificationTasksOutcome(result.GetResultWithOwnership())
                            : DescribeMacModificationTasksOutcome(std::move(result.GetError()));
}

DescribeManagedPrefixListsOutcome EC2Client::DescribeManagedPrefixLists(const DescribeManagedPrefixListsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeManagedPrefixListsOutcome(result.GetResultWithOwnership())
                            : DescribeManagedPrefixListsOutcome(std::move(result.GetError()));
}

DescribeMetricCategoriesOutcome EC2Client::DescribeMetricCategories(const DescribeMetricCategoriesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeMetricCategoriesOutcome(result.GetResultWithOwnership())
                            : DescribeMetricCategoriesOutcome(std::move(result.GetError()));
}

DescribeMovingAddressesOutcome EC2Client::DescribeMovingAddresses(const DescribeMovingAddressesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeMovingAddressesOutcome(result.GetResultWithOwnership())
                            : DescribeMovingAddressesOutcome(std::move(result.GetError()));
}

DescribeNatGatewaysOutcome EC2Client::DescribeNatGateways(const DescribeNatGatewaysRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeNatGatewaysOutcome(result.GetResultWithOwnership())
                            : DescribeNatGatewaysOutcome(std::move(result.GetError()));
}

DescribeNetworkAclsOutcome EC2Client::DescribeNetworkAcls(const DescribeNetworkAclsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeNetworkAclsOutcome(result.GetResultWithOwnership())
                            : DescribeNetworkAclsOutcome(std::move(result.GetError()));
}

DescribeNetworkInsightsAccessScopeAnalysesOutcome EC2Client::DescribeNetworkInsightsAccessScopeAnalyses(
    const DescribeNetworkInsightsAccessScopeAnalysesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeNetworkInsightsAccessScopeAnalysesOutcome(result.GetResultWithOwnership())
                            : DescribeNetworkInsightsAccessScopeAnalysesOutcome(std::move(result.GetError()));
}

DescribeNetworkInsightsAccessScopesOutcome EC2Client::DescribeNetworkInsightsAccessScopes(
    const DescribeNetworkInsightsAccessScopesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeNetworkInsightsAccessScopesOutcome(result.GetResultWithOwnership())
                            : DescribeNetworkInsightsAccessScopesOutcome(std::move(result.GetError()));
}

DescribeNetworkInsightsAnalysesOutcome EC2Client::DescribeNetworkInsightsAnalyses(
    const DescribeNetworkInsightsAnalysesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeNetworkInsightsAnalysesOutcome(result.GetResultWithOwnership())
                            : DescribeNetworkInsightsAnalysesOutcome(std::move(result.GetError()));
}

DescribeNetworkInsightsPathsOutcome EC2Client::DescribeNetworkInsightsPaths(const DescribeNetworkInsightsPathsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeNetworkInsightsPathsOutcome(result.GetResultWithOwnership())
                            : DescribeNetworkInsightsPathsOutcome(std::move(result.GetError()));
}

DescribeNetworkInterfaceAttributeOutcome EC2Client::DescribeNetworkInterfaceAttribute(
    const DescribeNetworkInterfaceAttributeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeNetworkInterfaceAttributeOutcome(result.GetResultWithOwnership())
                            : DescribeNetworkInterfaceAttributeOutcome(std::move(result.GetError()));
}

DescribeNetworkInterfacePermissionsOutcome EC2Client::DescribeNetworkInterfacePermissions(
    const DescribeNetworkInterfacePermissionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeNetworkInterfacePermissionsOutcome(result.GetResultWithOwnership())
                            : DescribeNetworkInterfacePermissionsOutcome(std::move(result.GetError()));
}

DescribeNetworkInterfacesOutcome EC2Client::DescribeNetworkInterfaces(const DescribeNetworkInterfacesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeNetworkInterfacesOutcome(result.GetResultWithOwnership())
                            : DescribeNetworkInterfacesOutcome(std::move(result.GetError()));
}

DescribeNetworkingFlexCostAllocationPoliciesOutcome EC2Client::DescribeNetworkingFlexCostAllocationPolicies(
    const DescribeNetworkingFlexCostAllocationPoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeNetworkingFlexCostAllocationPoliciesOutcome(result.GetResultWithOwnership())
                            : DescribeNetworkingFlexCostAllocationPoliciesOutcome(std::move(result.GetError()));
}

DescribeNetworkingFlexCostAllocationPolicyAssociationsOutcome EC2Client::DescribeNetworkingFlexCostAllocationPolicyAssociations(
    const DescribeNetworkingFlexCostAllocationPolicyAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeNetworkingFlexCostAllocationPolicyAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeNetworkingFlexCostAllocationPolicyAssociationsOutcome(std::move(result.GetError()));
}

DescribeOutpostLagsOutcome EC2Client::DescribeOutpostLags(const DescribeOutpostLagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeOutpostLagsOutcome(result.GetResultWithOwnership())
                            : DescribeOutpostLagsOutcome(std::move(result.GetError()));
}

DescribePlacementGroupsOutcome EC2Client::DescribePlacementGroups(const DescribePlacementGroupsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribePlacementGroupsOutcome(result.GetResultWithOwnership())
                            : DescribePlacementGroupsOutcome(std::move(result.GetError()));
}

DescribePrefixListsOutcome EC2Client::DescribePrefixLists(const DescribePrefixListsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribePrefixListsOutcome(result.GetResultWithOwnership())
                            : DescribePrefixListsOutcome(std::move(result.GetError()));
}

DescribePrincipalIdFormatOutcome EC2Client::DescribePrincipalIdFormat(const DescribePrincipalIdFormatRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribePrincipalIdFormatOutcome(result.GetResultWithOwnership())
                            : DescribePrincipalIdFormatOutcome(std::move(result.GetError()));
}

DescribePublicIpv4PoolsOutcome EC2Client::DescribePublicIpv4Pools(const DescribePublicIpv4PoolsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribePublicIpv4PoolsOutcome(result.GetResultWithOwnership())
                            : DescribePublicIpv4PoolsOutcome(std::move(result.GetError()));
}

DescribeRegionsOutcome EC2Client::DescribeRegions(const DescribeRegionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeRegionsOutcome(result.GetResultWithOwnership())
                            : DescribeRegionsOutcome(std::move(result.GetError()));
}

DescribeReplaceRootVolumeTasksOutcome EC2Client::DescribeReplaceRootVolumeTasks(
    const DescribeReplaceRootVolumeTasksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeReplaceRootVolumeTasksOutcome(result.GetResultWithOwnership())
                            : DescribeReplaceRootVolumeTasksOutcome(std::move(result.GetError()));
}

DescribeReservedInstancesOutcome EC2Client::DescribeReservedInstances(const DescribeReservedInstancesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeReservedInstancesOutcome(result.GetResultWithOwnership())
                            : DescribeReservedInstancesOutcome(std::move(result.GetError()));
}

DescribeReservedInstancesListingsOutcome EC2Client::DescribeReservedInstancesListings(
    const DescribeReservedInstancesListingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeReservedInstancesListingsOutcome(result.GetResultWithOwnership())
                            : DescribeReservedInstancesListingsOutcome(std::move(result.GetError()));
}

DescribeReservedInstancesModificationsOutcome EC2Client::DescribeReservedInstancesModifications(
    const DescribeReservedInstancesModificationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeReservedInstancesModificationsOutcome(result.GetResultWithOwnership())
                            : DescribeReservedInstancesModificationsOutcome(std::move(result.GetError()));
}

DescribeReservedInstancesOfferingsOutcome EC2Client::DescribeReservedInstancesOfferings(
    const DescribeReservedInstancesOfferingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeReservedInstancesOfferingsOutcome(result.GetResultWithOwnership())
                            : DescribeReservedInstancesOfferingsOutcome(std::move(result.GetError()));
}

DescribeRouteServerEndpointsOutcome EC2Client::DescribeRouteServerEndpoints(const DescribeRouteServerEndpointsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeRouteServerEndpointsOutcome(result.GetResultWithOwnership())
                            : DescribeRouteServerEndpointsOutcome(std::move(result.GetError()));
}

DescribeRouteServerPeersOutcome EC2Client::DescribeRouteServerPeers(const DescribeRouteServerPeersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeRouteServerPeersOutcome(result.GetResultWithOwnership())
                            : DescribeRouteServerPeersOutcome(std::move(result.GetError()));
}

DescribeRouteServersOutcome EC2Client::DescribeRouteServers(const DescribeRouteServersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeRouteServersOutcome(result.GetResultWithOwnership())
                            : DescribeRouteServersOutcome(std::move(result.GetError()));
}

DescribeRouteTablesOutcome EC2Client::DescribeRouteTables(const DescribeRouteTablesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeRouteTablesOutcome(result.GetResultWithOwnership())
                            : DescribeRouteTablesOutcome(std::move(result.GetError()));
}

DescribeScheduledInstanceAvailabilityOutcome EC2Client::DescribeScheduledInstanceAvailability(
    const DescribeScheduledInstanceAvailabilityRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeScheduledInstanceAvailabilityOutcome(result.GetResultWithOwnership())
                            : DescribeScheduledInstanceAvailabilityOutcome(std::move(result.GetError()));
}

DescribeScheduledInstancesOutcome EC2Client::DescribeScheduledInstances(const DescribeScheduledInstancesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeScheduledInstancesOutcome(result.GetResultWithOwnership())
                            : DescribeScheduledInstancesOutcome(std::move(result.GetError()));
}

DescribeSecondaryInterfacesOutcome EC2Client::DescribeSecondaryInterfaces(const DescribeSecondaryInterfacesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSecondaryInterfacesOutcome(result.GetResultWithOwnership())
                            : DescribeSecondaryInterfacesOutcome(std::move(result.GetError()));
}

DescribeSecondaryNetworkAclAssociationsOutcome EC2Client::DescribeSecondaryNetworkAclAssociations(
    const DescribeSecondaryNetworkAclAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSecondaryNetworkAclAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeSecondaryNetworkAclAssociationsOutcome(std::move(result.GetError()));
}

DescribeSecondaryNetworkAclEntriesOutcome EC2Client::DescribeSecondaryNetworkAclEntries(
    const DescribeSecondaryNetworkAclEntriesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSecondaryNetworkAclEntriesOutcome(result.GetResultWithOwnership())
                            : DescribeSecondaryNetworkAclEntriesOutcome(std::move(result.GetError()));
}

DescribeSecondaryNetworkAclsOutcome EC2Client::DescribeSecondaryNetworkAcls(const DescribeSecondaryNetworkAclsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSecondaryNetworkAclsOutcome(result.GetResultWithOwnership())
                            : DescribeSecondaryNetworkAclsOutcome(std::move(result.GetError()));
}

DescribeSecondaryNetworksOutcome EC2Client::DescribeSecondaryNetworks(const DescribeSecondaryNetworksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSecondaryNetworksOutcome(result.GetResultWithOwnership())
                            : DescribeSecondaryNetworksOutcome(std::move(result.GetError()));
}

DescribeSecondarySubnetsOutcome EC2Client::DescribeSecondarySubnets(const DescribeSecondarySubnetsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSecondarySubnetsOutcome(result.GetResultWithOwnership())
                            : DescribeSecondarySubnetsOutcome(std::move(result.GetError()));
}

DescribeSecurityGroupReferencesOutcome EC2Client::DescribeSecurityGroupReferences(
    const DescribeSecurityGroupReferencesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSecurityGroupReferencesOutcome(result.GetResultWithOwnership())
                            : DescribeSecurityGroupReferencesOutcome(std::move(result.GetError()));
}

DescribeSecurityGroupRulesOutcome EC2Client::DescribeSecurityGroupRules(const DescribeSecurityGroupRulesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSecurityGroupRulesOutcome(result.GetResultWithOwnership())
                            : DescribeSecurityGroupRulesOutcome(std::move(result.GetError()));
}

DescribeSecurityGroupVpcAssociationsOutcome EC2Client::DescribeSecurityGroupVpcAssociations(
    const DescribeSecurityGroupVpcAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSecurityGroupVpcAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeSecurityGroupVpcAssociationsOutcome(std::move(result.GetError()));
}

DescribeSecurityGroupsOutcome EC2Client::DescribeSecurityGroups(const DescribeSecurityGroupsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSecurityGroupsOutcome(result.GetResultWithOwnership())
                            : DescribeSecurityGroupsOutcome(std::move(result.GetError()));
}

DescribeServiceLinkVirtualInterfacesOutcome EC2Client::DescribeServiceLinkVirtualInterfaces(
    const DescribeServiceLinkVirtualInterfacesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeServiceLinkVirtualInterfacesOutcome(result.GetResultWithOwnership())
                            : DescribeServiceLinkVirtualInterfacesOutcome(std::move(result.GetError()));
}

DescribeSnapshotAttributeOutcome EC2Client::DescribeSnapshotAttribute(const DescribeSnapshotAttributeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSnapshotAttributeOutcome(result.GetResultWithOwnership())
                            : DescribeSnapshotAttributeOutcome(std::move(result.GetError()));
}

DescribeSnapshotTierStatusOutcome EC2Client::DescribeSnapshotTierStatus(const DescribeSnapshotTierStatusRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSnapshotTierStatusOutcome(result.GetResultWithOwnership())
                            : DescribeSnapshotTierStatusOutcome(std::move(result.GetError()));
}

DescribeSnapshotsOutcome EC2Client::DescribeSnapshots(const DescribeSnapshotsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSnapshotsOutcome(result.GetResultWithOwnership())
                            : DescribeSnapshotsOutcome(std::move(result.GetError()));
}

DescribeSpotDatafeedSubscriptionOutcome EC2Client::DescribeSpotDatafeedSubscription(
    const DescribeSpotDatafeedSubscriptionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSpotDatafeedSubscriptionOutcome(result.GetResultWithOwnership())
                            : DescribeSpotDatafeedSubscriptionOutcome(std::move(result.GetError()));
}

DescribeSpotFleetInstancesOutcome EC2Client::DescribeSpotFleetInstances(const DescribeSpotFleetInstancesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSpotFleetInstancesOutcome(result.GetResultWithOwnership())
                            : DescribeSpotFleetInstancesOutcome(std::move(result.GetError()));
}

DescribeSpotFleetRequestHistoryOutcome EC2Client::DescribeSpotFleetRequestHistory(
    const DescribeSpotFleetRequestHistoryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSpotFleetRequestHistoryOutcome(result.GetResultWithOwnership())
                            : DescribeSpotFleetRequestHistoryOutcome(std::move(result.GetError()));
}

DescribeSpotFleetRequestsOutcome EC2Client::DescribeSpotFleetRequests(const DescribeSpotFleetRequestsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSpotFleetRequestsOutcome(result.GetResultWithOwnership())
                            : DescribeSpotFleetRequestsOutcome(std::move(result.GetError()));
}

DescribeSpotInstanceRequestsOutcome EC2Client::DescribeSpotInstanceRequests(const DescribeSpotInstanceRequestsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSpotInstanceRequestsOutcome(result.GetResultWithOwnership())
                            : DescribeSpotInstanceRequestsOutcome(std::move(result.GetError()));
}

DescribeSpotPriceHistoryOutcome EC2Client::DescribeSpotPriceHistory(const DescribeSpotPriceHistoryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSpotPriceHistoryOutcome(result.GetResultWithOwnership())
                            : DescribeSpotPriceHistoryOutcome(std::move(result.GetError()));
}

DescribeStaleSecurityGroupsOutcome EC2Client::DescribeStaleSecurityGroups(const DescribeStaleSecurityGroupsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeStaleSecurityGroupsOutcome(result.GetResultWithOwnership())
                            : DescribeStaleSecurityGroupsOutcome(std::move(result.GetError()));
}

DescribeStoreImageTasksOutcome EC2Client::DescribeStoreImageTasks(const DescribeStoreImageTasksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeStoreImageTasksOutcome(result.GetResultWithOwnership())
                            : DescribeStoreImageTasksOutcome(std::move(result.GetError()));
}

DescribeSubnetsOutcome EC2Client::DescribeSubnets(const DescribeSubnetsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeSubnetsOutcome(result.GetResultWithOwnership())
                            : DescribeSubnetsOutcome(std::move(result.GetError()));
}

DescribeTagsOutcome EC2Client::DescribeTags(const DescribeTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTagsOutcome(result.GetResultWithOwnership()) : DescribeTagsOutcome(std::move(result.GetError()));
}

DescribeTrafficMirrorFilterRulesOutcome EC2Client::DescribeTrafficMirrorFilterRules(
    const DescribeTrafficMirrorFilterRulesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTrafficMirrorFilterRulesOutcome(result.GetResultWithOwnership())
                            : DescribeTrafficMirrorFilterRulesOutcome(std::move(result.GetError()));
}

DescribeTrafficMirrorFiltersOutcome EC2Client::DescribeTrafficMirrorFilters(const DescribeTrafficMirrorFiltersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTrafficMirrorFiltersOutcome(result.GetResultWithOwnership())
                            : DescribeTrafficMirrorFiltersOutcome(std::move(result.GetError()));
}

DescribeTrafficMirrorSessionsOutcome EC2Client::DescribeTrafficMirrorSessions(const DescribeTrafficMirrorSessionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTrafficMirrorSessionsOutcome(result.GetResultWithOwnership())
                            : DescribeTrafficMirrorSessionsOutcome(std::move(result.GetError()));
}

DescribeTrafficMirrorTargetsOutcome EC2Client::DescribeTrafficMirrorTargets(const DescribeTrafficMirrorTargetsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTrafficMirrorTargetsOutcome(result.GetResultWithOwnership())
                            : DescribeTrafficMirrorTargetsOutcome(std::move(result.GetError()));
}

DescribeTransitGatewayAttachmentsOutcome EC2Client::DescribeTransitGatewayAttachments(
    const DescribeTransitGatewayAttachmentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewayAttachmentsOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewayAttachmentsOutcome(std::move(result.GetError()));
}

DescribeTransitGatewayConnectPeersOutcome EC2Client::DescribeTransitGatewayConnectPeers(
    const DescribeTransitGatewayConnectPeersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewayConnectPeersOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewayConnectPeersOutcome(std::move(result.GetError()));
}

DescribeTransitGatewayConnectsOutcome EC2Client::DescribeTransitGatewayConnects(
    const DescribeTransitGatewayConnectsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewayConnectsOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewayConnectsOutcome(std::move(result.GetError()));
}

DescribeTransitGatewayMeteringPoliciesOutcome EC2Client::DescribeTransitGatewayMeteringPolicies(
    const DescribeTransitGatewayMeteringPoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewayMeteringPoliciesOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewayMeteringPoliciesOutcome(std::move(result.GetError()));
}

DescribeTransitGatewayMulticastDomainsOutcome EC2Client::DescribeTransitGatewayMulticastDomains(
    const DescribeTransitGatewayMulticastDomainsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewayMulticastDomainsOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewayMulticastDomainsOutcome(std::move(result.GetError()));
}

DescribeTransitGatewayNetworkFunctionAttachmentsOutcome EC2Client::DescribeTransitGatewayNetworkFunctionAttachments(
    const DescribeTransitGatewayNetworkFunctionAttachmentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewayNetworkFunctionAttachmentsOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewayNetworkFunctionAttachmentsOutcome(std::move(result.GetError()));
}

DescribeTransitGatewayPeeringAttachmentsOutcome EC2Client::DescribeTransitGatewayPeeringAttachments(
    const DescribeTransitGatewayPeeringAttachmentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewayPeeringAttachmentsOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewayPeeringAttachmentsOutcome(std::move(result.GetError()));
}

DescribeTransitGatewayPolicyTablesOutcome EC2Client::DescribeTransitGatewayPolicyTables(
    const DescribeTransitGatewayPolicyTablesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewayPolicyTablesOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewayPolicyTablesOutcome(std::move(result.GetError()));
}

DescribeTransitGatewayRouteTableAnnouncementsOutcome EC2Client::DescribeTransitGatewayRouteTableAnnouncements(
    const DescribeTransitGatewayRouteTableAnnouncementsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewayRouteTableAnnouncementsOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewayRouteTableAnnouncementsOutcome(std::move(result.GetError()));
}

DescribeTransitGatewayRouteTablesOutcome EC2Client::DescribeTransitGatewayRouteTables(
    const DescribeTransitGatewayRouteTablesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewayRouteTablesOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewayRouteTablesOutcome(std::move(result.GetError()));
}

DescribeTransitGatewayVpcAttachmentsOutcome EC2Client::DescribeTransitGatewayVpcAttachments(
    const DescribeTransitGatewayVpcAttachmentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewayVpcAttachmentsOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewayVpcAttachmentsOutcome(std::move(result.GetError()));
}

DescribeTransitGatewaysOutcome EC2Client::DescribeTransitGateways(const DescribeTransitGatewaysRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTransitGatewaysOutcome(result.GetResultWithOwnership())
                            : DescribeTransitGatewaysOutcome(std::move(result.GetError()));
}

DescribeTrunkInterfaceAssociationsOutcome EC2Client::DescribeTrunkInterfaceAssociations(
    const DescribeTrunkInterfaceAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeTrunkInterfaceAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeTrunkInterfaceAssociationsOutcome(std::move(result.GetError()));
}

DescribeVerifiedAccessEndpointsOutcome EC2Client::DescribeVerifiedAccessEndpoints(
    const DescribeVerifiedAccessEndpointsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVerifiedAccessEndpointsOutcome(result.GetResultWithOwnership())
                            : DescribeVerifiedAccessEndpointsOutcome(std::move(result.GetError()));
}

DescribeVerifiedAccessGroupsOutcome EC2Client::DescribeVerifiedAccessGroups(const DescribeVerifiedAccessGroupsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVerifiedAccessGroupsOutcome(result.GetResultWithOwnership())
                            : DescribeVerifiedAccessGroupsOutcome(std::move(result.GetError()));
}

DescribeVerifiedAccessInstanceLoggingConfigurationsOutcome EC2Client::DescribeVerifiedAccessInstanceLoggingConfigurations(
    const DescribeVerifiedAccessInstanceLoggingConfigurationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVerifiedAccessInstanceLoggingConfigurationsOutcome(result.GetResultWithOwnership())
                            : DescribeVerifiedAccessInstanceLoggingConfigurationsOutcome(std::move(result.GetError()));
}

DescribeVerifiedAccessInstancesOutcome EC2Client::DescribeVerifiedAccessInstances(
    const DescribeVerifiedAccessInstancesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVerifiedAccessInstancesOutcome(result.GetResultWithOwnership())
                            : DescribeVerifiedAccessInstancesOutcome(std::move(result.GetError()));
}

DescribeVerifiedAccessTrustProvidersOutcome EC2Client::DescribeVerifiedAccessTrustProviders(
    const DescribeVerifiedAccessTrustProvidersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVerifiedAccessTrustProvidersOutcome(result.GetResultWithOwnership())
                            : DescribeVerifiedAccessTrustProvidersOutcome(std::move(result.GetError()));
}

DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsOutcome EC2Client::DescribeVirtualEdgeNetworkGatewayAllowedAdvertisements(
    const DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsOutcome(result.GetResultWithOwnership())
                            : DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsOutcome(std::move(result.GetError()));
}

DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsOutcome EC2Client::DescribeVirtualEdgeNetworkGatewayRouteTableAssociations(
    const DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsOutcome(std::move(result.GetError()));
}

DescribeVirtualEdgeNetworkGatewayRouteTableFibOutcome EC2Client::DescribeVirtualEdgeNetworkGatewayRouteTableFib(
    const DescribeVirtualEdgeNetworkGatewayRouteTableFibRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVirtualEdgeNetworkGatewayRouteTableFibOutcome(result.GetResultWithOwnership())
                            : DescribeVirtualEdgeNetworkGatewayRouteTableFibOutcome(std::move(result.GetError()));
}

DescribeVirtualEdgeNetworkGatewayRouteTableRibOutcome EC2Client::DescribeVirtualEdgeNetworkGatewayRouteTableRib(
    const DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVirtualEdgeNetworkGatewayRouteTableRibOutcome(result.GetResultWithOwnership())
                            : DescribeVirtualEdgeNetworkGatewayRouteTableRibOutcome(std::move(result.GetError()));
}

DescribeVirtualEdgeNetworkGatewayRouteTablesOutcome EC2Client::DescribeVirtualEdgeNetworkGatewayRouteTables(
    const DescribeVirtualEdgeNetworkGatewayRouteTablesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVirtualEdgeNetworkGatewayRouteTablesOutcome(result.GetResultWithOwnership())
                            : DescribeVirtualEdgeNetworkGatewayRouteTablesOutcome(std::move(result.GetError()));
}

DescribeVirtualEdgeNetworkGatewayRoutesOutcome EC2Client::DescribeVirtualEdgeNetworkGatewayRoutes(
    const DescribeVirtualEdgeNetworkGatewayRoutesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVirtualEdgeNetworkGatewayRoutesOutcome(result.GetResultWithOwnership())
                            : DescribeVirtualEdgeNetworkGatewayRoutesOutcome(std::move(result.GetError()));
}

DescribeVirtualEdgeNetworkGatewaysOutcome EC2Client::DescribeVirtualEdgeNetworkGateways(
    const DescribeVirtualEdgeNetworkGatewaysRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVirtualEdgeNetworkGatewaysOutcome(result.GetResultWithOwnership())
                            : DescribeVirtualEdgeNetworkGatewaysOutcome(std::move(result.GetError()));
}

DescribeVirtualEdgeNetworkRouteServerPeersOutcome EC2Client::DescribeVirtualEdgeNetworkRouteServerPeers(
    const DescribeVirtualEdgeNetworkRouteServerPeersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVirtualEdgeNetworkRouteServerPeersOutcome(result.GetResultWithOwnership())
                            : DescribeVirtualEdgeNetworkRouteServerPeersOutcome(std::move(result.GetError()));
}

DescribeVolumeAttributeOutcome EC2Client::DescribeVolumeAttribute(const DescribeVolumeAttributeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVolumeAttributeOutcome(result.GetResultWithOwnership())
                            : DescribeVolumeAttributeOutcome(std::move(result.GetError()));
}

DescribeVolumeStatusOutcome EC2Client::DescribeVolumeStatus(const DescribeVolumeStatusRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVolumeStatusOutcome(result.GetResultWithOwnership())
                            : DescribeVolumeStatusOutcome(std::move(result.GetError()));
}

DescribeVolumesOutcome EC2Client::DescribeVolumes(const DescribeVolumesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVolumesOutcome(result.GetResultWithOwnership())
                            : DescribeVolumesOutcome(std::move(result.GetError()));
}

DescribeVolumesModificationsOutcome EC2Client::DescribeVolumesModifications(const DescribeVolumesModificationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVolumesModificationsOutcome(result.GetResultWithOwnership())
                            : DescribeVolumesModificationsOutcome(std::move(result.GetError()));
}

DescribeVpcAttributeOutcome EC2Client::DescribeVpcAttribute(const DescribeVpcAttributeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcAttributeOutcome(result.GetResultWithOwnership())
                            : DescribeVpcAttributeOutcome(std::move(result.GetError()));
}

DescribeVpcBlockPublicAccessExclusionsOutcome EC2Client::DescribeVpcBlockPublicAccessExclusions(
    const DescribeVpcBlockPublicAccessExclusionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcBlockPublicAccessExclusionsOutcome(result.GetResultWithOwnership())
                            : DescribeVpcBlockPublicAccessExclusionsOutcome(std::move(result.GetError()));
}
