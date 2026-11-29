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
#include <aws/ec2/model/DeleteEgressOnlyInternetGatewayRequest.h>
#include <aws/ec2/model/DeleteFleetsRequest.h>
#include <aws/ec2/model/DeleteFlowLogsRequest.h>
#include <aws/ec2/model/DeleteFpgaImageRequest.h>
#include <aws/ec2/model/DeleteImageUsageReportRequest.h>
#include <aws/ec2/model/DeleteInstanceConnectEndpointRequest.h>
#include <aws/ec2/model/DeleteInstanceEventWindowRequest.h>
#include <aws/ec2/model/DeleteInternetGatewayRequest.h>
#include <aws/ec2/model/DeleteIpamExternalResourceVerificationTokenRequest.h>
#include <aws/ec2/model/DeleteIpamInternetRegistryAssociationRequest.h>
#include <aws/ec2/model/DeleteIpamPolicyRequest.h>
#include <aws/ec2/model/DeleteIpamPoolRequest.h>
#include <aws/ec2/model/DeleteIpamPrefixListResolverRequest.h>
#include <aws/ec2/model/DeleteIpamPrefixListResolverTargetRequest.h>
#include <aws/ec2/model/DeleteIpamRequest.h>
#include <aws/ec2/model/DeleteIpamResourceDiscoveryRequest.h>
#include <aws/ec2/model/DeleteIpamRoutingPolicyRegistrationRequest.h>
#include <aws/ec2/model/DeleteIpamScopeRequest.h>
#include <aws/ec2/model/DeleteKeyPairRequest.h>
#include <aws/ec2/model/DeleteLaunchTemplateRequest.h>
#include <aws/ec2/model/DeleteLaunchTemplateVersionsRequest.h>
#include <aws/ec2/model/DeleteLocalGatewayRouteRequest.h>
#include <aws/ec2/model/DeleteLocalGatewayRouteTableRequest.h>
#include <aws/ec2/model/DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationRequest.h>
#include <aws/ec2/model/DeleteLocalGatewayRouteTableVpcAssociationRequest.h>
#include <aws/ec2/model/DeleteLocalGatewayVirtualInterfaceGroupRequest.h>
#include <aws/ec2/model/DeleteLocalGatewayVirtualInterfaceRequest.h>
#include <aws/ec2/model/DeleteManagedPrefixListRequest.h>
#include <aws/ec2/model/DeleteMetricCategoryRequest.h>
#include <aws/ec2/model/DeleteNatGatewayRequest.h>
#include <aws/ec2/model/DeleteNetworkAclEntryRequest.h>
#include <aws/ec2/model/DeleteNetworkAclRequest.h>
#include <aws/ec2/model/DeleteNetworkInsightsAccessScopeAnalysisRequest.h>
#include <aws/ec2/model/DeleteNetworkInsightsAccessScopeRequest.h>
#include <aws/ec2/model/DeleteNetworkInsightsAnalysisRequest.h>
#include <aws/ec2/model/DeleteNetworkInsightsPathRequest.h>
#include <aws/ec2/model/DeleteNetworkInterfacePermissionRequest.h>
#include <aws/ec2/model/DeleteNetworkInterfaceRequest.h>
#include <aws/ec2/model/DeleteNetworkingFlexCostAllocationPoliciesRequest.h>
#include <aws/ec2/model/DeletePlacementGroupRequest.h>
#include <aws/ec2/model/DeletePublicIpv4PoolRequest.h>
#include <aws/ec2/model/DeleteQueuedReservedInstancesRequest.h>
#include <aws/ec2/model/DeleteRouteRequest.h>
#include <aws/ec2/model/DeleteRouteServerEndpointRequest.h>
#include <aws/ec2/model/DeleteRouteServerPeerRequest.h>
#include <aws/ec2/model/DeleteRouteServerRequest.h>
#include <aws/ec2/model/DeleteRouteTableRequest.h>
#include <aws/ec2/model/DeleteSecondaryNetworkAclAssociationRequest.h>
#include <aws/ec2/model/DeleteSecondaryNetworkAclEntriesRequest.h>
#include <aws/ec2/model/DeleteSecondaryNetworkAclRequest.h>
#include <aws/ec2/model/DeleteSecondaryNetworkRequest.h>
#include <aws/ec2/model/DeleteSecondarySubnetRequest.h>
#include <aws/ec2/model/DeleteSecurityGroupRequest.h>
#include <aws/ec2/model/DeleteSnapshotRequest.h>
#include <aws/ec2/model/DeleteSpotDatafeedSubscriptionRequest.h>
#include <aws/ec2/model/DeleteSubnetCidrReservationRequest.h>
#include <aws/ec2/model/DeleteSubnetRequest.h>
#include <aws/ec2/model/DeleteTagsRequest.h>
#include <aws/ec2/model/DeleteTrafficMirrorFilterRequest.h>
#include <aws/ec2/model/DeleteTrafficMirrorFilterRuleRequest.h>
#include <aws/ec2/model/DeleteTrafficMirrorSessionRequest.h>
#include <aws/ec2/model/DeleteTrafficMirrorTargetRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayClientVpnAttachmentRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayConnectPeerRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayConnectRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayMeteringPolicyEntryRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayMeteringPolicyRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayMulticastDomainRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayNetworkFunctionAttachmentRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayPeeringAttachmentRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayPolicyTableEntryRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayPolicyTableRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayPrefixListReferenceRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayRouteRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayRouteTableAnnouncementRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayRouteTableRequest.h>
#include <aws/ec2/model/DeleteTransitGatewayVpcAttachmentRequest.h>
#include <aws/ec2/model/DeleteVerifiedAccessEndpointRequest.h>
#include <aws/ec2/model/DeleteVerifiedAccessGroupRequest.h>
#include <aws/ec2/model/DeleteVerifiedAccessInstanceRequest.h>
#include <aws/ec2/model/DeleteVerifiedAccessTrustProviderRequest.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementRequest.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayRequest.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayRouteTableAssociationRequest.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayRouteTableRequest.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayRoutesRequest.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkRouteServerPeerRequest.h>
#include <aws/ec2/model/DeleteVolumeRequest.h>
#include <aws/ec2/model/DeleteVpcBlockPublicAccessExclusionRequest.h>
#include <aws/ec2/model/DeleteVpcEncryptionControlRequest.h>
#include <aws/ec2/model/DeleteVpcEndpointConnectionNotificationsRequest.h>
#include <aws/ec2/model/DeleteVpcEndpointServiceConfigurationsRequest.h>
#include <aws/ec2/model/DeleteVpcEndpointsRequest.h>
#include <aws/ec2/model/DeleteVpcPeeringConnectionRequest.h>
#include <aws/ec2/model/DeleteVpcRequest.h>
#include <aws/ec2/model/DeleteVpnConcentratorRequest.h>
#include <aws/ec2/model/DeleteVpnConnectionRequest.h>
#include <aws/ec2/model/DeleteVpnConnectionRouteRequest.h>
#include <aws/ec2/model/DeleteVpnGatewayRequest.h>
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

DeleteEgressOnlyInternetGatewayOutcome EC2Client::DeleteEgressOnlyInternetGateway(
    const DeleteEgressOnlyInternetGatewayRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteEgressOnlyInternetGatewayOutcome(result.GetResultWithOwnership())
                            : DeleteEgressOnlyInternetGatewayOutcome(std::move(result.GetError()));
}

DeleteFleetsOutcome EC2Client::DeleteFleets(const DeleteFleetsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteFleetsOutcome(result.GetResultWithOwnership()) : DeleteFleetsOutcome(std::move(result.GetError()));
}

DeleteFlowLogsOutcome EC2Client::DeleteFlowLogs(const DeleteFlowLogsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteFlowLogsOutcome(result.GetResultWithOwnership()) : DeleteFlowLogsOutcome(std::move(result.GetError()));
}

DeleteFpgaImageOutcome EC2Client::DeleteFpgaImage(const DeleteFpgaImageRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteFpgaImageOutcome(result.GetResultWithOwnership())
                            : DeleteFpgaImageOutcome(std::move(result.GetError()));
}

DeleteImageUsageReportOutcome EC2Client::DeleteImageUsageReport(const DeleteImageUsageReportRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteImageUsageReportOutcome(result.GetResultWithOwnership())
                            : DeleteImageUsageReportOutcome(std::move(result.GetError()));
}

DeleteInstanceConnectEndpointOutcome EC2Client::DeleteInstanceConnectEndpoint(const DeleteInstanceConnectEndpointRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteInstanceConnectEndpointOutcome(result.GetResultWithOwnership())
                            : DeleteInstanceConnectEndpointOutcome(std::move(result.GetError()));
}

DeleteInstanceEventWindowOutcome EC2Client::DeleteInstanceEventWindow(const DeleteInstanceEventWindowRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteInstanceEventWindowOutcome(result.GetResultWithOwnership())
                            : DeleteInstanceEventWindowOutcome(std::move(result.GetError()));
}

DeleteInternetGatewayOutcome EC2Client::DeleteInternetGateway(const DeleteInternetGatewayRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteInternetGatewayOutcome(result.GetResultWithOwnership())
                            : DeleteInternetGatewayOutcome(std::move(result.GetError()));
}

DeleteIpamOutcome EC2Client::DeleteIpam(const DeleteIpamRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteIpamOutcome(result.GetResultWithOwnership()) : DeleteIpamOutcome(std::move(result.GetError()));
}

DeleteIpamExternalResourceVerificationTokenOutcome EC2Client::DeleteIpamExternalResourceVerificationToken(
    const DeleteIpamExternalResourceVerificationTokenRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteIpamExternalResourceVerificationTokenOutcome(result.GetResultWithOwnership())
                            : DeleteIpamExternalResourceVerificationTokenOutcome(std::move(result.GetError()));
}

DeleteIpamInternetRegistryAssociationOutcome EC2Client::DeleteIpamInternetRegistryAssociation(
    const DeleteIpamInternetRegistryAssociationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteIpamInternetRegistryAssociationOutcome(result.GetResultWithOwnership())
                            : DeleteIpamInternetRegistryAssociationOutcome(std::move(result.GetError()));
}

DeleteIpamPolicyOutcome EC2Client::DeleteIpamPolicy(const DeleteIpamPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteIpamPolicyOutcome(result.GetResultWithOwnership())
                            : DeleteIpamPolicyOutcome(std::move(result.GetError()));
}

DeleteIpamPoolOutcome EC2Client::DeleteIpamPool(const DeleteIpamPoolRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteIpamPoolOutcome(result.GetResultWithOwnership()) : DeleteIpamPoolOutcome(std::move(result.GetError()));
}

DeleteIpamPrefixListResolverOutcome EC2Client::DeleteIpamPrefixListResolver(const DeleteIpamPrefixListResolverRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteIpamPrefixListResolverOutcome(result.GetResultWithOwnership())
                            : DeleteIpamPrefixListResolverOutcome(std::move(result.GetError()));
}

DeleteIpamPrefixListResolverTargetOutcome EC2Client::DeleteIpamPrefixListResolverTarget(
    const DeleteIpamPrefixListResolverTargetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteIpamPrefixListResolverTargetOutcome(result.GetResultWithOwnership())
                            : DeleteIpamPrefixListResolverTargetOutcome(std::move(result.GetError()));
}

DeleteIpamResourceDiscoveryOutcome EC2Client::DeleteIpamResourceDiscovery(const DeleteIpamResourceDiscoveryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteIpamResourceDiscoveryOutcome(result.GetResultWithOwnership())
                            : DeleteIpamResourceDiscoveryOutcome(std::move(result.GetError()));
}

DeleteIpamRoutingPolicyRegistrationOutcome EC2Client::DeleteIpamRoutingPolicyRegistration(
    const DeleteIpamRoutingPolicyRegistrationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteIpamRoutingPolicyRegistrationOutcome(result.GetResultWithOwnership())
                            : DeleteIpamRoutingPolicyRegistrationOutcome(std::move(result.GetError()));
}

DeleteIpamScopeOutcome EC2Client::DeleteIpamScope(const DeleteIpamScopeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteIpamScopeOutcome(result.GetResultWithOwnership())
                            : DeleteIpamScopeOutcome(std::move(result.GetError()));
}

DeleteKeyPairOutcome EC2Client::DeleteKeyPair(const DeleteKeyPairRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteKeyPairOutcome(result.GetResultWithOwnership()) : DeleteKeyPairOutcome(std::move(result.GetError()));
}

DeleteLaunchTemplateOutcome EC2Client::DeleteLaunchTemplate(const DeleteLaunchTemplateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteLaunchTemplateOutcome(result.GetResultWithOwnership())
                            : DeleteLaunchTemplateOutcome(std::move(result.GetError()));
}

DeleteLaunchTemplateVersionsOutcome EC2Client::DeleteLaunchTemplateVersions(const DeleteLaunchTemplateVersionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteLaunchTemplateVersionsOutcome(result.GetResultWithOwnership())
                            : DeleteLaunchTemplateVersionsOutcome(std::move(result.GetError()));
}

DeleteLocalGatewayRouteOutcome EC2Client::DeleteLocalGatewayRoute(const DeleteLocalGatewayRouteRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteLocalGatewayRouteOutcome(result.GetResultWithOwnership())
                            : DeleteLocalGatewayRouteOutcome(std::move(result.GetError()));
}

DeleteLocalGatewayRouteTableOutcome EC2Client::DeleteLocalGatewayRouteTable(const DeleteLocalGatewayRouteTableRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteLocalGatewayRouteTableOutcome(result.GetResultWithOwnership())
                            : DeleteLocalGatewayRouteTableOutcome(std::move(result.GetError()));
}

DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationOutcome EC2Client::DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociation(
    const DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationOutcome(result.GetResultWithOwnership())
                            : DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationOutcome(std::move(result.GetError()));
}

DeleteLocalGatewayRouteTableVpcAssociationOutcome EC2Client::DeleteLocalGatewayRouteTableVpcAssociation(
    const DeleteLocalGatewayRouteTableVpcAssociationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteLocalGatewayRouteTableVpcAssociationOutcome(result.GetResultWithOwnership())
                            : DeleteLocalGatewayRouteTableVpcAssociationOutcome(std::move(result.GetError()));
}

DeleteLocalGatewayVirtualInterfaceOutcome EC2Client::DeleteLocalGatewayVirtualInterface(
    const DeleteLocalGatewayVirtualInterfaceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteLocalGatewayVirtualInterfaceOutcome(result.GetResultWithOwnership())
                            : DeleteLocalGatewayVirtualInterfaceOutcome(std::move(result.GetError()));
}

DeleteLocalGatewayVirtualInterfaceGroupOutcome EC2Client::DeleteLocalGatewayVirtualInterfaceGroup(
    const DeleteLocalGatewayVirtualInterfaceGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteLocalGatewayVirtualInterfaceGroupOutcome(result.GetResultWithOwnership())
                            : DeleteLocalGatewayVirtualInterfaceGroupOutcome(std::move(result.GetError()));
}

DeleteManagedPrefixListOutcome EC2Client::DeleteManagedPrefixList(const DeleteManagedPrefixListRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteManagedPrefixListOutcome(result.GetResultWithOwnership())
                            : DeleteManagedPrefixListOutcome(std::move(result.GetError()));
}

DeleteMetricCategoryOutcome EC2Client::DeleteMetricCategory(const DeleteMetricCategoryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteMetricCategoryOutcome(result.GetResultWithOwnership())
                            : DeleteMetricCategoryOutcome(std::move(result.GetError()));
}

DeleteNatGatewayOutcome EC2Client::DeleteNatGateway(const DeleteNatGatewayRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteNatGatewayOutcome(result.GetResultWithOwnership())
                            : DeleteNatGatewayOutcome(std::move(result.GetError()));
}

DeleteNetworkAclOutcome EC2Client::DeleteNetworkAcl(const DeleteNetworkAclRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteNetworkAclOutcome(result.GetResultWithOwnership())
                            : DeleteNetworkAclOutcome(std::move(result.GetError()));
}

DeleteNetworkAclEntryOutcome EC2Client::DeleteNetworkAclEntry(const DeleteNetworkAclEntryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteNetworkAclEntryOutcome(result.GetResultWithOwnership())
                            : DeleteNetworkAclEntryOutcome(std::move(result.GetError()));
}

DeleteNetworkInsightsAccessScopeOutcome EC2Client::DeleteNetworkInsightsAccessScope(
    const DeleteNetworkInsightsAccessScopeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteNetworkInsightsAccessScopeOutcome(result.GetResultWithOwnership())
                            : DeleteNetworkInsightsAccessScopeOutcome(std::move(result.GetError()));
}

DeleteNetworkInsightsAccessScopeAnalysisOutcome EC2Client::DeleteNetworkInsightsAccessScopeAnalysis(
    const DeleteNetworkInsightsAccessScopeAnalysisRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteNetworkInsightsAccessScopeAnalysisOutcome(result.GetResultWithOwnership())
                            : DeleteNetworkInsightsAccessScopeAnalysisOutcome(std::move(result.GetError()));
}

DeleteNetworkInsightsAnalysisOutcome EC2Client::DeleteNetworkInsightsAnalysis(const DeleteNetworkInsightsAnalysisRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteNetworkInsightsAnalysisOutcome(result.GetResultWithOwnership())
                            : DeleteNetworkInsightsAnalysisOutcome(std::move(result.GetError()));
}

DeleteNetworkInsightsPathOutcome EC2Client::DeleteNetworkInsightsPath(const DeleteNetworkInsightsPathRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteNetworkInsightsPathOutcome(result.GetResultWithOwnership())
                            : DeleteNetworkInsightsPathOutcome(std::move(result.GetError()));
}

DeleteNetworkInterfaceOutcome EC2Client::DeleteNetworkInterface(const DeleteNetworkInterfaceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteNetworkInterfaceOutcome(result.GetResultWithOwnership())
                            : DeleteNetworkInterfaceOutcome(std::move(result.GetError()));
}

DeleteNetworkInterfacePermissionOutcome EC2Client::DeleteNetworkInterfacePermission(
    const DeleteNetworkInterfacePermissionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteNetworkInterfacePermissionOutcome(result.GetResultWithOwnership())
                            : DeleteNetworkInterfacePermissionOutcome(std::move(result.GetError()));
}

DeleteNetworkingFlexCostAllocationPoliciesOutcome EC2Client::DeleteNetworkingFlexCostAllocationPolicies(
    const DeleteNetworkingFlexCostAllocationPoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteNetworkingFlexCostAllocationPoliciesOutcome(result.GetResultWithOwnership())
                            : DeleteNetworkingFlexCostAllocationPoliciesOutcome(std::move(result.GetError()));
}

DeletePlacementGroupOutcome EC2Client::DeletePlacementGroup(const DeletePlacementGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeletePlacementGroupOutcome(result.GetResultWithOwnership())
                            : DeletePlacementGroupOutcome(std::move(result.GetError()));
}

DeletePublicIpv4PoolOutcome EC2Client::DeletePublicIpv4Pool(const DeletePublicIpv4PoolRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeletePublicIpv4PoolOutcome(result.GetResultWithOwnership())
                            : DeletePublicIpv4PoolOutcome(std::move(result.GetError()));
}

DeleteQueuedReservedInstancesOutcome EC2Client::DeleteQueuedReservedInstances(const DeleteQueuedReservedInstancesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteQueuedReservedInstancesOutcome(result.GetResultWithOwnership())
                            : DeleteQueuedReservedInstancesOutcome(std::move(result.GetError()));
}

DeleteRouteOutcome EC2Client::DeleteRoute(const DeleteRouteRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteRouteOutcome(result.GetResultWithOwnership()) : DeleteRouteOutcome(std::move(result.GetError()));
}

DeleteRouteServerOutcome EC2Client::DeleteRouteServer(const DeleteRouteServerRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteRouteServerOutcome(result.GetResultWithOwnership())
                            : DeleteRouteServerOutcome(std::move(result.GetError()));
}

DeleteRouteServerEndpointOutcome EC2Client::DeleteRouteServerEndpoint(const DeleteRouteServerEndpointRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteRouteServerEndpointOutcome(result.GetResultWithOwnership())
                            : DeleteRouteServerEndpointOutcome(std::move(result.GetError()));
}

DeleteRouteServerPeerOutcome EC2Client::DeleteRouteServerPeer(const DeleteRouteServerPeerRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteRouteServerPeerOutcome(result.GetResultWithOwnership())
                            : DeleteRouteServerPeerOutcome(std::move(result.GetError()));
}

DeleteRouteTableOutcome EC2Client::DeleteRouteTable(const DeleteRouteTableRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteRouteTableOutcome(result.GetResultWithOwnership())
                            : DeleteRouteTableOutcome(std::move(result.GetError()));
}

DeleteSecondaryNetworkOutcome EC2Client::DeleteSecondaryNetwork(const DeleteSecondaryNetworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSecondaryNetworkOutcome(result.GetResultWithOwnership())
                            : DeleteSecondaryNetworkOutcome(std::move(result.GetError()));
}

DeleteSecondaryNetworkAclOutcome EC2Client::DeleteSecondaryNetworkAcl(const DeleteSecondaryNetworkAclRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSecondaryNetworkAclOutcome(result.GetResultWithOwnership())
                            : DeleteSecondaryNetworkAclOutcome(std::move(result.GetError()));
}

DeleteSecondaryNetworkAclAssociationOutcome EC2Client::DeleteSecondaryNetworkAclAssociation(
    const DeleteSecondaryNetworkAclAssociationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSecondaryNetworkAclAssociationOutcome(result.GetResultWithOwnership())
                            : DeleteSecondaryNetworkAclAssociationOutcome(std::move(result.GetError()));
}

DeleteSecondaryNetworkAclEntriesOutcome EC2Client::DeleteSecondaryNetworkAclEntries(
    const DeleteSecondaryNetworkAclEntriesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSecondaryNetworkAclEntriesOutcome(result.GetResultWithOwnership())
                            : DeleteSecondaryNetworkAclEntriesOutcome(std::move(result.GetError()));
}

DeleteSecondarySubnetOutcome EC2Client::DeleteSecondarySubnet(const DeleteSecondarySubnetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSecondarySubnetOutcome(result.GetResultWithOwnership())
                            : DeleteSecondarySubnetOutcome(std::move(result.GetError()));
}

DeleteSecurityGroupOutcome EC2Client::DeleteSecurityGroup(const DeleteSecurityGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSecurityGroupOutcome(result.GetResultWithOwnership())
                            : DeleteSecurityGroupOutcome(std::move(result.GetError()));
}

DeleteSnapshotOutcome EC2Client::DeleteSnapshot(const DeleteSnapshotRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSnapshotOutcome(result.GetResultWithOwnership()) : DeleteSnapshotOutcome(std::move(result.GetError()));
}

DeleteSpotDatafeedSubscriptionOutcome EC2Client::DeleteSpotDatafeedSubscription(
    const DeleteSpotDatafeedSubscriptionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSpotDatafeedSubscriptionOutcome(result.GetResultWithOwnership())
                            : DeleteSpotDatafeedSubscriptionOutcome(std::move(result.GetError()));
}

DeleteSubnetOutcome EC2Client::DeleteSubnet(const DeleteSubnetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSubnetOutcome(result.GetResultWithOwnership()) : DeleteSubnetOutcome(std::move(result.GetError()));
}

DeleteSubnetCidrReservationOutcome EC2Client::DeleteSubnetCidrReservation(const DeleteSubnetCidrReservationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSubnetCidrReservationOutcome(result.GetResultWithOwnership())
                            : DeleteSubnetCidrReservationOutcome(std::move(result.GetError()));
}

DeleteTagsOutcome EC2Client::DeleteTags(const DeleteTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTagsOutcome(result.GetResultWithOwnership()) : DeleteTagsOutcome(std::move(result.GetError()));
}

DeleteTrafficMirrorFilterOutcome EC2Client::DeleteTrafficMirrorFilter(const DeleteTrafficMirrorFilterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTrafficMirrorFilterOutcome(result.GetResultWithOwnership())
                            : DeleteTrafficMirrorFilterOutcome(std::move(result.GetError()));
}

DeleteTrafficMirrorFilterRuleOutcome EC2Client::DeleteTrafficMirrorFilterRule(const DeleteTrafficMirrorFilterRuleRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTrafficMirrorFilterRuleOutcome(result.GetResultWithOwnership())
                            : DeleteTrafficMirrorFilterRuleOutcome(std::move(result.GetError()));
}

DeleteTrafficMirrorSessionOutcome EC2Client::DeleteTrafficMirrorSession(const DeleteTrafficMirrorSessionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTrafficMirrorSessionOutcome(result.GetResultWithOwnership())
                            : DeleteTrafficMirrorSessionOutcome(std::move(result.GetError()));
}

DeleteTrafficMirrorTargetOutcome EC2Client::DeleteTrafficMirrorTarget(const DeleteTrafficMirrorTargetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTrafficMirrorTargetOutcome(result.GetResultWithOwnership())
                            : DeleteTrafficMirrorTargetOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayOutcome EC2Client::DeleteTransitGateway(const DeleteTransitGatewayRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayClientVpnAttachmentOutcome EC2Client::DeleteTransitGatewayClientVpnAttachment(
    const DeleteTransitGatewayClientVpnAttachmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayClientVpnAttachmentOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayClientVpnAttachmentOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayConnectOutcome EC2Client::DeleteTransitGatewayConnect(const DeleteTransitGatewayConnectRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayConnectOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayConnectOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayConnectPeerOutcome EC2Client::DeleteTransitGatewayConnectPeer(
    const DeleteTransitGatewayConnectPeerRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayConnectPeerOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayConnectPeerOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayMeteringPolicyOutcome EC2Client::DeleteTransitGatewayMeteringPolicy(
    const DeleteTransitGatewayMeteringPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayMeteringPolicyOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayMeteringPolicyOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayMeteringPolicyEntryOutcome EC2Client::DeleteTransitGatewayMeteringPolicyEntry(
    const DeleteTransitGatewayMeteringPolicyEntryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayMeteringPolicyEntryOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayMeteringPolicyEntryOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayMulticastDomainOutcome EC2Client::DeleteTransitGatewayMulticastDomain(
    const DeleteTransitGatewayMulticastDomainRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayMulticastDomainOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayMulticastDomainOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayNetworkFunctionAttachmentOutcome EC2Client::DeleteTransitGatewayNetworkFunctionAttachment(
    const DeleteTransitGatewayNetworkFunctionAttachmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayNetworkFunctionAttachmentOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayNetworkFunctionAttachmentOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayPeeringAttachmentOutcome EC2Client::DeleteTransitGatewayPeeringAttachment(
    const DeleteTransitGatewayPeeringAttachmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayPeeringAttachmentOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayPeeringAttachmentOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayPolicyTableOutcome EC2Client::DeleteTransitGatewayPolicyTable(
    const DeleteTransitGatewayPolicyTableRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayPolicyTableOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayPolicyTableOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayPolicyTableEntryOutcome EC2Client::DeleteTransitGatewayPolicyTableEntry(
    const DeleteTransitGatewayPolicyTableEntryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayPolicyTableEntryOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayPolicyTableEntryOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayPrefixListReferenceOutcome EC2Client::DeleteTransitGatewayPrefixListReference(
    const DeleteTransitGatewayPrefixListReferenceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayPrefixListReferenceOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayPrefixListReferenceOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayRouteOutcome EC2Client::DeleteTransitGatewayRoute(const DeleteTransitGatewayRouteRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayRouteOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayRouteOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayRouteTableOutcome EC2Client::DeleteTransitGatewayRouteTable(
    const DeleteTransitGatewayRouteTableRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayRouteTableOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayRouteTableOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayRouteTableAnnouncementOutcome EC2Client::DeleteTransitGatewayRouteTableAnnouncement(
    const DeleteTransitGatewayRouteTableAnnouncementRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayRouteTableAnnouncementOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayRouteTableAnnouncementOutcome(std::move(result.GetError()));
}

DeleteTransitGatewayVpcAttachmentOutcome EC2Client::DeleteTransitGatewayVpcAttachment(
    const DeleteTransitGatewayVpcAttachmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTransitGatewayVpcAttachmentOutcome(result.GetResultWithOwnership())
                            : DeleteTransitGatewayVpcAttachmentOutcome(std::move(result.GetError()));
}

DeleteVerifiedAccessEndpointOutcome EC2Client::DeleteVerifiedAccessEndpoint(const DeleteVerifiedAccessEndpointRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVerifiedAccessEndpointOutcome(result.GetResultWithOwnership())
                            : DeleteVerifiedAccessEndpointOutcome(std::move(result.GetError()));
}

DeleteVerifiedAccessGroupOutcome EC2Client::DeleteVerifiedAccessGroup(const DeleteVerifiedAccessGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVerifiedAccessGroupOutcome(result.GetResultWithOwnership())
                            : DeleteVerifiedAccessGroupOutcome(std::move(result.GetError()));
}

DeleteVerifiedAccessInstanceOutcome EC2Client::DeleteVerifiedAccessInstance(const DeleteVerifiedAccessInstanceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVerifiedAccessInstanceOutcome(result.GetResultWithOwnership())
                            : DeleteVerifiedAccessInstanceOutcome(std::move(result.GetError()));
}

DeleteVerifiedAccessTrustProviderOutcome EC2Client::DeleteVerifiedAccessTrustProvider(
    const DeleteVerifiedAccessTrustProviderRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVerifiedAccessTrustProviderOutcome(result.GetResultWithOwnership())
                            : DeleteVerifiedAccessTrustProviderOutcome(std::move(result.GetError()));
}

DeleteVirtualEdgeNetworkGatewayOutcome EC2Client::DeleteVirtualEdgeNetworkGateway(
    const DeleteVirtualEdgeNetworkGatewayRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVirtualEdgeNetworkGatewayOutcome(result.GetResultWithOwnership())
                            : DeleteVirtualEdgeNetworkGatewayOutcome(std::move(result.GetError()));
}

DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementOutcome EC2Client::DeleteVirtualEdgeNetworkGatewayAllowedAdvertisement(
    const DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementOutcome(result.GetResultWithOwnership())
                            : DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementOutcome(std::move(result.GetError()));
}

DeleteVirtualEdgeNetworkGatewayRouteTableOutcome EC2Client::DeleteVirtualEdgeNetworkGatewayRouteTable(
    const DeleteVirtualEdgeNetworkGatewayRouteTableRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVirtualEdgeNetworkGatewayRouteTableOutcome(result.GetResultWithOwnership())
                            : DeleteVirtualEdgeNetworkGatewayRouteTableOutcome(std::move(result.GetError()));
}

DeleteVirtualEdgeNetworkGatewayRouteTableAssociationOutcome EC2Client::DeleteVirtualEdgeNetworkGatewayRouteTableAssociation(
    const DeleteVirtualEdgeNetworkGatewayRouteTableAssociationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVirtualEdgeNetworkGatewayRouteTableAssociationOutcome(result.GetResultWithOwnership())
                            : DeleteVirtualEdgeNetworkGatewayRouteTableAssociationOutcome(std::move(result.GetError()));
}

DeleteVirtualEdgeNetworkGatewayRoutesOutcome EC2Client::DeleteVirtualEdgeNetworkGatewayRoutes(
    const DeleteVirtualEdgeNetworkGatewayRoutesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVirtualEdgeNetworkGatewayRoutesOutcome(result.GetResultWithOwnership())
                            : DeleteVirtualEdgeNetworkGatewayRoutesOutcome(std::move(result.GetError()));
}

DeleteVirtualEdgeNetworkRouteServerPeerOutcome EC2Client::DeleteVirtualEdgeNetworkRouteServerPeer(
    const DeleteVirtualEdgeNetworkRouteServerPeerRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVirtualEdgeNetworkRouteServerPeerOutcome(result.GetResultWithOwnership())
                            : DeleteVirtualEdgeNetworkRouteServerPeerOutcome(std::move(result.GetError()));
}

DeleteVolumeOutcome EC2Client::DeleteVolume(const DeleteVolumeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVolumeOutcome(result.GetResultWithOwnership()) : DeleteVolumeOutcome(std::move(result.GetError()));
}

DeleteVpcOutcome EC2Client::DeleteVpc(const DeleteVpcRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVpcOutcome(result.GetResultWithOwnership()) : DeleteVpcOutcome(std::move(result.GetError()));
}

DeleteVpcBlockPublicAccessExclusionOutcome EC2Client::DeleteVpcBlockPublicAccessExclusion(
    const DeleteVpcBlockPublicAccessExclusionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVpcBlockPublicAccessExclusionOutcome(result.GetResultWithOwnership())
                            : DeleteVpcBlockPublicAccessExclusionOutcome(std::move(result.GetError()));
}

DeleteVpcEncryptionControlOutcome EC2Client::DeleteVpcEncryptionControl(const DeleteVpcEncryptionControlRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVpcEncryptionControlOutcome(result.GetResultWithOwnership())
                            : DeleteVpcEncryptionControlOutcome(std::move(result.GetError()));
}

DeleteVpcEndpointConnectionNotificationsOutcome EC2Client::DeleteVpcEndpointConnectionNotifications(
    const DeleteVpcEndpointConnectionNotificationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVpcEndpointConnectionNotificationsOutcome(result.GetResultWithOwnership())
                            : DeleteVpcEndpointConnectionNotificationsOutcome(std::move(result.GetError()));
}

DeleteVpcEndpointServiceConfigurationsOutcome EC2Client::DeleteVpcEndpointServiceConfigurations(
    const DeleteVpcEndpointServiceConfigurationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVpcEndpointServiceConfigurationsOutcome(result.GetResultWithOwnership())
                            : DeleteVpcEndpointServiceConfigurationsOutcome(std::move(result.GetError()));
}

DeleteVpcEndpointsOutcome EC2Client::DeleteVpcEndpoints(const DeleteVpcEndpointsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVpcEndpointsOutcome(result.GetResultWithOwnership())
                            : DeleteVpcEndpointsOutcome(std::move(result.GetError()));
}

DeleteVpcPeeringConnectionOutcome EC2Client::DeleteVpcPeeringConnection(const DeleteVpcPeeringConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVpcPeeringConnectionOutcome(result.GetResultWithOwnership())
                            : DeleteVpcPeeringConnectionOutcome(std::move(result.GetError()));
}

DeleteVpnConcentratorOutcome EC2Client::DeleteVpnConcentrator(const DeleteVpnConcentratorRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVpnConcentratorOutcome(result.GetResultWithOwnership())
                            : DeleteVpnConcentratorOutcome(std::move(result.GetError()));
}

DeleteVpnConnectionOutcome EC2Client::DeleteVpnConnection(const DeleteVpnConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVpnConnectionOutcome(result.GetResultWithOwnership())
                            : DeleteVpnConnectionOutcome(std::move(result.GetError()));
}

DeleteVpnConnectionRouteOutcome EC2Client::DeleteVpnConnectionRoute(const DeleteVpnConnectionRouteRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVpnConnectionRouteOutcome(result.GetResultWithOwnership())
                            : DeleteVpnConnectionRouteOutcome(std::move(result.GetError()));
}

DeleteVpnGatewayOutcome EC2Client::DeleteVpnGateway(const DeleteVpnGatewayRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVpnGatewayOutcome(result.GetResultWithOwnership())
                            : DeleteVpnGatewayOutcome(std::move(result.GetError()));
}
