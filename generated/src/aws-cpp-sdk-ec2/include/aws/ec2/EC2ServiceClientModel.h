/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2EndpointProvider.h>
#include <aws/ec2/EC2Errors.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in EC2Client header */
#include <aws/core/NoResult.h>
#include <aws/ec2/model/AcceptAddressTransferResponse.h>
#include <aws/ec2/model/AcceptCapacityReservationBillingOwnershipResponse.h>
#include <aws/ec2/model/AcceptReservedInstancesExchangeQuoteResponse.h>
#include <aws/ec2/model/AcceptTransitGatewayClientVpnAttachmentResponse.h>
#include <aws/ec2/model/AcceptTransitGatewayMulticastDomainAssociationsRequest.h>
#include <aws/ec2/model/AcceptTransitGatewayMulticastDomainAssociationsResponse.h>
#include <aws/ec2/model/AcceptTransitGatewayPeeringAttachmentResponse.h>
#include <aws/ec2/model/AcceptTransitGatewaySseConnectAttachmentResponse.h>
#include <aws/ec2/model/AcceptTransitGatewayVpcAttachmentResponse.h>
#include <aws/ec2/model/AcceptVpcEndpointConnectionsResponse.h>
#include <aws/ec2/model/AcceptVpcPeeringConnectionResponse.h>
#include <aws/ec2/model/AdvertiseByoipCidrResponse.h>
#include <aws/ec2/model/AllocateAddressRequest.h>
#include <aws/ec2/model/AllocateAddressResponse.h>
#include <aws/ec2/model/AllocateHostsRequest.h>
#include <aws/ec2/model/AllocateHostsResponse.h>
#include <aws/ec2/model/AllocateIpamPoolCidrResponse.h>
#include <aws/ec2/model/ApplySecurityGroupsToClientVpnTargetNetworkResponse.h>
#include <aws/ec2/model/AssignIpv6AddressesResponse.h>
#include <aws/ec2/model/AssignPrivateIpAddressesResponse.h>
#include <aws/ec2/model/AssignPrivateNatGatewayAddressResponse.h>
#include <aws/ec2/model/AssociateAddressRequest.h>
#include <aws/ec2/model/AssociateAddressResponse.h>
#include <aws/ec2/model/AssociateApplicationStatusCheckResponse.h>
#include <aws/ec2/model/AssociateCapacityReservationBillingOwnerResponse.h>
#include <aws/ec2/model/AssociateClientVpnTargetNetworkResponse.h>
#include <aws/ec2/model/AssociateEnclaveCertificateIamRoleResponse.h>
#include <aws/ec2/model/AssociateIamInstanceProfileResponse.h>
#include <aws/ec2/model/AssociateInstanceEventWindowResponse.h>
#include <aws/ec2/model/AssociateIpamByoasnResponse.h>
#include <aws/ec2/model/AssociateIpamResourceDiscoveryResponse.h>
#include <aws/ec2/model/AssociateKmsKeyIdResponse.h>
#include <aws/ec2/model/AssociateNatGatewayAddressResponse.h>
#include <aws/ec2/model/AssociateNetworkingFlexCostAllocationPolicyResponse.h>
#include <aws/ec2/model/AssociateRouteServerResponse.h>
#include <aws/ec2/model/AssociateRouteTableResponse.h>
#include <aws/ec2/model/AssociateSecurityGroupVpcResponse.h>
#include <aws/ec2/model/AssociateSubnetCidrBlockResponse.h>
#include <aws/ec2/model/AssociateTransitGatewayMulticastDomainResponse.h>
#include <aws/ec2/model/AssociateTransitGatewayPolicyTableResponse.h>
#include <aws/ec2/model/AssociateTransitGatewayRouteTableResponse.h>
#include <aws/ec2/model/AssociateTrunkInterfaceResponse.h>
#include <aws/ec2/model/AssociateVpcCidrBlockResponse.h>
#include <aws/ec2/model/AttachClassicLinkVpcResponse.h>
#include <aws/ec2/model/AttachImageWatermarkResponse.h>
#include <aws/ec2/model/AttachNetworkInterfaceResponse.h>
#include <aws/ec2/model/AttachVerifiedAccessTrustProviderResponse.h>
#include <aws/ec2/model/AttachVolumeResponse.h>
#include <aws/ec2/model/AttachVpnGatewayResponse.h>
#include <aws/ec2/model/AuthorizeClientVpnIngressResponse.h>
#include <aws/ec2/model/AuthorizeSecurityGroupEgressResponse.h>
#include <aws/ec2/model/AuthorizeSecurityGroupIngressRequest.h>
#include <aws/ec2/model/AuthorizeSecurityGroupIngressResponse.h>
#include <aws/ec2/model/BatchModifyIpamRoutingPolicyRegistrationsResponse.h>
#include <aws/ec2/model/BundleInstanceResponse.h>
#include <aws/ec2/model/CancelBundleTaskResponse.h>
#include <aws/ec2/model/CancelCapacityReservationFleetsResponse.h>
#include <aws/ec2/model/CancelCapacityReservationResponse.h>
#include <aws/ec2/model/CancelDeclarativePoliciesReportResponse.h>
#include <aws/ec2/model/CancelImageLaunchPermissionResponse.h>
#include <aws/ec2/model/CancelImportTaskRequest.h>
#include <aws/ec2/model/CancelImportTaskResponse.h>
#include <aws/ec2/model/CancelReservedInstancesListingResponse.h>
#include <aws/ec2/model/CancelSpotFleetRequestsResponse.h>
#include <aws/ec2/model/CancelSpotInstanceRequestsResponse.h>
#include <aws/ec2/model/ConfirmProductInstanceResponse.h>
#include <aws/ec2/model/CopyFpgaImageResponse.h>
#include <aws/ec2/model/CopyImageResponse.h>
#include <aws/ec2/model/CopySnapshotResponse.h>
#include <aws/ec2/model/CopyVolumesResponse.h>
#include <aws/ec2/model/CreateApplicationStatusCheckResponse.h>
#include <aws/ec2/model/CreateCapacityManagerDataExportResponse.h>
#include <aws/ec2/model/CreateCapacityReservationBySplittingResponse.h>
#include <aws/ec2/model/CreateCapacityReservationCancellationQuoteResponse.h>
#include <aws/ec2/model/CreateCapacityReservationDateChangeQuoteResponse.h>
#include <aws/ec2/model/CreateCapacityReservationFleetResponse.h>
#include <aws/ec2/model/CreateCapacityReservationResponse.h>
#include <aws/ec2/model/CreateCarrierGatewayResponse.h>
#include <aws/ec2/model/CreateClientVpnEndpointResponse.h>
#include <aws/ec2/model/CreateClientVpnRouteResponse.h>
#include <aws/ec2/model/CreateCoipCidrResponse.h>
#include <aws/ec2/model/CreateCoipPoolResponse.h>
#include <aws/ec2/model/CreateCustomerGatewayResponse.h>
#include <aws/ec2/model/CreateDefaultSubnetRequest.h>
#include <aws/ec2/model/CreateDefaultSubnetResponse.h>
#include <aws/ec2/model/CreateDefaultVpcRequest.h>
#include <aws/ec2/model/CreateDefaultVpcResponse.h>
#include <aws/ec2/model/CreateDelegateMacVolumeOwnershipTaskResponse.h>
#include <aws/ec2/model/CreateDhcpOptionsResponse.h>
#include <aws/ec2/model/CreateEgressOnlyInternetGatewayResponse.h>
#include <aws/ec2/model/CreateFleetResponse.h>
#include <aws/ec2/model/CreateFlowLogsResponse.h>
#include <aws/ec2/model/CreateFpgaImageResponse.h>
#include <aws/ec2/model/CreateImageResponse.h>
#include <aws/ec2/model/CreateImageUsageReportResponse.h>
#include <aws/ec2/model/CreateInstanceConnectEndpointResponse.h>
#include <aws/ec2/model/CreateInstanceEventWindowRequest.h>
#include <aws/ec2/model/CreateInstanceEventWindowResponse.h>
#include <aws/ec2/model/CreateInstanceExportTaskResponse.h>
#include <aws/ec2/model/CreateInternetGatewayRequest.h>
#include <aws/ec2/model/CreateInternetGatewayResponse.h>
#include <aws/ec2/model/CreateInterruptibleCapacityReservationAllocationResponse.h>
#include <aws/ec2/model/CreateIpamExternalResourceVerificationTokenResponse.h>
#include <aws/ec2/model/CreateIpamInternetRegistryAssociationResponse.h>
#include <aws/ec2/model/CreateIpamPolicyResponse.h>
#include <aws/ec2/model/CreateIpamPoolResponse.h>
#include <aws/ec2/model/CreateIpamPrefixListResolverResponse.h>
#include <aws/ec2/model/CreateIpamPrefixListResolverTargetResponse.h>
#include <aws/ec2/model/CreateIpamRequest.h>
#include <aws/ec2/model/CreateIpamResourceDiscoveryRequest.h>
#include <aws/ec2/model/CreateIpamResourceDiscoveryResponse.h>
#include <aws/ec2/model/CreateIpamResponse.h>
#include <aws/ec2/model/CreateIpamRoutingPolicyRegistrationResponse.h>
#include <aws/ec2/model/CreateIpamScopeResponse.h>
#include <aws/ec2/model/CreateKeyPairResponse.h>
#include <aws/ec2/model/CreateLaunchTemplateResponse.h>
#include <aws/ec2/model/CreateLaunchTemplateVersionResponse.h>
#include <aws/ec2/model/CreateLocalGatewayRouteResponse.h>
#include <aws/ec2/model/CreateLocalGatewayRouteTableResponse.h>
#include <aws/ec2/model/CreateLocalGatewayRouteTableVirtualInterfaceGroupAssociationResponse.h>
#include <aws/ec2/model/CreateLocalGatewayRouteTableVpcAssociationResponse.h>
#include <aws/ec2/model/CreateLocalGatewayVirtualInterfaceGroupResponse.h>
#include <aws/ec2/model/CreateLocalGatewayVirtualInterfaceResponse.h>
#include <aws/ec2/model/CreateMacSystemIntegrityProtectionModificationTaskResponse.h>
#include <aws/ec2/model/CreateManagedPrefixListResponse.h>
#include <aws/ec2/model/CreateMetricCategoryResponse.h>
#include <aws/ec2/model/CreateNatGatewayRequest.h>
#include <aws/ec2/model/CreateNatGatewayResponse.h>
#include <aws/ec2/model/CreateNetworkAclResponse.h>
#include <aws/ec2/model/CreateNetworkInsightsAccessScopeResponse.h>
#include <aws/ec2/model/CreateNetworkInsightsPathResponse.h>
#include <aws/ec2/model/CreateNetworkInterfacePermissionResponse.h>
#include <aws/ec2/model/CreateNetworkInterfaceResponse.h>
#include <aws/ec2/model/CreateNetworkingFlexCostAllocationPolicyResponse.h>
#include <aws/ec2/model/CreatePlacementGroupRequest.h>
#include <aws/ec2/model/CreatePlacementGroupResponse.h>
#include <aws/ec2/model/CreatePublicIpv4PoolRequest.h>
#include <aws/ec2/model/CreatePublicIpv4PoolResponse.h>
#include <aws/ec2/model/CreateReplaceRootVolumeTaskResponse.h>
#include <aws/ec2/model/CreateReservedInstancesListingResponse.h>
#include <aws/ec2/model/CreateRestoreImageTaskResponse.h>
#include <aws/ec2/model/CreateRouteResponse.h>
#include <aws/ec2/model/CreateRouteServerEndpointResponse.h>
#include <aws/ec2/model/CreateRouteServerPeerResponse.h>
#include <aws/ec2/model/CreateRouteServerResponse.h>
#include <aws/ec2/model/CreateRouteTableResponse.h>
#include <aws/ec2/model/CreateSecondaryNetworkAclAssociationResponse.h>
#include <aws/ec2/model/CreateSecondaryNetworkAclEntriesResponse.h>
#include <aws/ec2/model/CreateSecondaryNetworkAclResponse.h>
#include <aws/ec2/model/CreateSecondaryNetworkResponse.h>
#include <aws/ec2/model/CreateSecondarySubnetResponse.h>
#include <aws/ec2/model/CreateSecurityGroupResponse.h>
#include <aws/ec2/model/CreateSnapshotResponse.h>
#include <aws/ec2/model/CreateSnapshotsResponse.h>
#include <aws/ec2/model/CreateSpotDatafeedSubscriptionResponse.h>
#include <aws/ec2/model/CreateStoreImageTaskResponse.h>
#include <aws/ec2/model/CreateSubnetCidrReservationResponse.h>
#include <aws/ec2/model/CreateSubnetResponse.h>
#include <aws/ec2/model/CreateTrafficMirrorFilterRequest.h>
#include <aws/ec2/model/CreateTrafficMirrorFilterResponse.h>
#include <aws/ec2/model/CreateTrafficMirrorFilterRuleResponse.h>
#include <aws/ec2/model/CreateTrafficMirrorSessionResponse.h>
#include <aws/ec2/model/CreateTrafficMirrorTargetRequest.h>
#include <aws/ec2/model/CreateTrafficMirrorTargetResponse.h>
#include <aws/ec2/model/CreateTransitGatewayConnectPeerResponse.h>
#include <aws/ec2/model/CreateTransitGatewayConnectResponse.h>
#include <aws/ec2/model/CreateTransitGatewayMeteringPolicyEntryResponse.h>
#include <aws/ec2/model/CreateTransitGatewayMeteringPolicyResponse.h>
#include <aws/ec2/model/CreateTransitGatewayMulticastDomainResponse.h>
#include <aws/ec2/model/CreateTransitGatewayNetworkFunctionAttachmentResponse.h>
#include <aws/ec2/model/CreateTransitGatewayPeeringAttachmentResponse.h>
#include <aws/ec2/model/CreateTransitGatewayPolicyTableEntryResponse.h>
#include <aws/ec2/model/CreateTransitGatewayPolicyTableResponse.h>
#include <aws/ec2/model/CreateTransitGatewayPrefixListReferenceResponse.h>
#include <aws/ec2/model/CreateTransitGatewayRequest.h>
#include <aws/ec2/model/CreateTransitGatewayResponse.h>
#include <aws/ec2/model/CreateTransitGatewayRouteResponse.h>
#include <aws/ec2/model/CreateTransitGatewayRouteTableAnnouncementResponse.h>
#include <aws/ec2/model/CreateTransitGatewayRouteTableResponse.h>
#include <aws/ec2/model/CreateTransitGatewayVpcAttachmentResponse.h>
#include <aws/ec2/model/CreateVerifiedAccessEndpointResponse.h>
#include <aws/ec2/model/CreateVerifiedAccessGroupResponse.h>
#include <aws/ec2/model/CreateVerifiedAccessInstanceRequest.h>
#include <aws/ec2/model/CreateVerifiedAccessInstanceResponse.h>
#include <aws/ec2/model/CreateVerifiedAccessTrustProviderResponse.h>
#include <aws/ec2/model/CreateVirtualEdgeNetworkGatewayAllowedAdvertisementResponse.h>
#include <aws/ec2/model/CreateVirtualEdgeNetworkGatewayResponse.h>
#include <aws/ec2/model/CreateVirtualEdgeNetworkGatewayRouteTableAssociationResponse.h>
#include <aws/ec2/model/CreateVirtualEdgeNetworkGatewayRouteTableResponse.h>
#include <aws/ec2/model/CreateVirtualEdgeNetworkGatewayRoutesResponse.h>
#include <aws/ec2/model/CreateVirtualEdgeNetworkRouteServerPeerResponse.h>
#include <aws/ec2/model/CreateVolumeRequest.h>
#include <aws/ec2/model/CreateVolumeResponse.h>
#include <aws/ec2/model/CreateVpcBlockPublicAccessExclusionResponse.h>
#include <aws/ec2/model/CreateVpcEncryptionControlResponse.h>
#include <aws/ec2/model/CreateVpcEndpointConnectionNotificationResponse.h>
#include <aws/ec2/model/CreateVpcEndpointResponse.h>
#include <aws/ec2/model/CreateVpcEndpointServiceConfigurationRequest.h>
#include <aws/ec2/model/CreateVpcEndpointServiceConfigurationResponse.h>
#include <aws/ec2/model/CreateVpcPeeringConnectionResponse.h>
#include <aws/ec2/model/CreateVpcRequest.h>
#include <aws/ec2/model/CreateVpcResponse.h>
#include <aws/ec2/model/CreateVpnConcentratorResponse.h>
#include <aws/ec2/model/CreateVpnConnectionResponse.h>
#include <aws/ec2/model/CreateVpnGatewayResponse.h>
#include <aws/ec2/model/DeleteApplicationStatusCheckResponse.h>
#include <aws/ec2/model/DeleteCapacityManagerDataExportResponse.h>
#include <aws/ec2/model/DeleteCarrierGatewayResponse.h>
#include <aws/ec2/model/DeleteClientVpnEndpointAuthorizationPolicyResponse.h>
#include <aws/ec2/model/DeleteClientVpnEndpointResponse.h>
#include <aws/ec2/model/DeleteClientVpnRouteResponse.h>
#include <aws/ec2/model/DeleteCoipCidrResponse.h>
#include <aws/ec2/model/DeleteCoipPoolResponse.h>
#include <aws/ec2/model/DeleteEgressOnlyInternetGatewayResponse.h>
#include <aws/ec2/model/DeleteFleetsResponse.h>
#include <aws/ec2/model/DeleteFlowLogsResponse.h>
#include <aws/ec2/model/DeleteFpgaImageResponse.h>
#include <aws/ec2/model/DeleteImageUsageReportResponse.h>
#include <aws/ec2/model/DeleteInstanceConnectEndpointResponse.h>
#include <aws/ec2/model/DeleteInstanceEventWindowResponse.h>
#include <aws/ec2/model/DeleteIpamExternalResourceVerificationTokenResponse.h>
#include <aws/ec2/model/DeleteIpamInternetRegistryAssociationResponse.h>
#include <aws/ec2/model/DeleteIpamPolicyResponse.h>
#include <aws/ec2/model/DeleteIpamPoolResponse.h>
#include <aws/ec2/model/DeleteIpamPrefixListResolverResponse.h>
#include <aws/ec2/model/DeleteIpamPrefixListResolverTargetResponse.h>
#include <aws/ec2/model/DeleteIpamResourceDiscoveryResponse.h>
#include <aws/ec2/model/DeleteIpamResponse.h>
#include <aws/ec2/model/DeleteIpamRoutingPolicyRegistrationResponse.h>
#include <aws/ec2/model/DeleteIpamScopeResponse.h>
#include <aws/ec2/model/DeleteKeyPairRequest.h>
#include <aws/ec2/model/DeleteKeyPairResponse.h>
#include <aws/ec2/model/DeleteLaunchTemplateRequest.h>
#include <aws/ec2/model/DeleteLaunchTemplateResponse.h>
#include <aws/ec2/model/DeleteLaunchTemplateVersionsResponse.h>
#include <aws/ec2/model/DeleteLocalGatewayRouteResponse.h>
#include <aws/ec2/model/DeleteLocalGatewayRouteTableResponse.h>
#include <aws/ec2/model/DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationResponse.h>
#include <aws/ec2/model/DeleteLocalGatewayRouteTableVpcAssociationResponse.h>
#include <aws/ec2/model/DeleteLocalGatewayVirtualInterfaceGroupResponse.h>
#include <aws/ec2/model/DeleteLocalGatewayVirtualInterfaceResponse.h>
#include <aws/ec2/model/DeleteManagedPrefixListResponse.h>
#include <aws/ec2/model/DeleteMetricCategoryResponse.h>
#include <aws/ec2/model/DeleteNatGatewayResponse.h>
#include <aws/ec2/model/DeleteNetworkInsightsAccessScopeAnalysisResponse.h>
#include <aws/ec2/model/DeleteNetworkInsightsAccessScopeResponse.h>
#include <aws/ec2/model/DeleteNetworkInsightsAnalysisResponse.h>
#include <aws/ec2/model/DeleteNetworkInsightsPathResponse.h>
#include <aws/ec2/model/DeleteNetworkInterfacePermissionResponse.h>
#include <aws/ec2/model/DeleteNetworkingFlexCostAllocationPoliciesResponse.h>
#include <aws/ec2/model/DeletePublicIpv4PoolResponse.h>
#include <aws/ec2/model/DeleteQueuedReservedInstancesResponse.h>
#include <aws/ec2/model/DeleteRouteServerEndpointResponse.h>
#include <aws/ec2/model/DeleteRouteServerPeerResponse.h>
#include <aws/ec2/model/DeleteRouteServerResponse.h>
#include <aws/ec2/model/DeleteSecondaryNetworkAclAssociationResponse.h>
#include <aws/ec2/model/DeleteSecondaryNetworkAclEntriesResponse.h>
#include <aws/ec2/model/DeleteSecondaryNetworkAclResponse.h>
#include <aws/ec2/model/DeleteSecondaryNetworkResponse.h>
#include <aws/ec2/model/DeleteSecondarySubnetResponse.h>
#include <aws/ec2/model/DeleteSecurityGroupRequest.h>
#include <aws/ec2/model/DeleteSecurityGroupResponse.h>
#include <aws/ec2/model/DeleteSpotDatafeedSubscriptionRequest.h>
#include <aws/ec2/model/DeleteSubnetCidrReservationResponse.h>
#include <aws/ec2/model/DeleteTrafficMirrorFilterResponse.h>
#include <aws/ec2/model/DeleteTrafficMirrorFilterRuleResponse.h>
#include <aws/ec2/model/DeleteTrafficMirrorSessionResponse.h>
#include <aws/ec2/model/DeleteTrafficMirrorTargetResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayClientVpnAttachmentResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayConnectPeerResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayConnectResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayMeteringPolicyEntryResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayMeteringPolicyResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayMulticastDomainResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayNetworkFunctionAttachmentResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayPeeringAttachmentResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayPolicyTableEntryResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayPolicyTableResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayPrefixListReferenceResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayRouteResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayRouteTableAnnouncementResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayRouteTableResponse.h>
#include <aws/ec2/model/DeleteTransitGatewayVpcAttachmentResponse.h>
#include <aws/ec2/model/DeleteVerifiedAccessEndpointResponse.h>
#include <aws/ec2/model/DeleteVerifiedAccessGroupResponse.h>
#include <aws/ec2/model/DeleteVerifiedAccessInstanceResponse.h>
#include <aws/ec2/model/DeleteVerifiedAccessTrustProviderResponse.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementResponse.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayResponse.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayRouteTableAssociationResponse.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayRouteTableResponse.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayRoutesResponse.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkRouteServerPeerResponse.h>
#include <aws/ec2/model/DeleteVpcBlockPublicAccessExclusionResponse.h>
#include <aws/ec2/model/DeleteVpcEncryptionControlResponse.h>
#include <aws/ec2/model/DeleteVpcEndpointConnectionNotificationsResponse.h>
#include <aws/ec2/model/DeleteVpcEndpointServiceConfigurationsResponse.h>
#include <aws/ec2/model/DeleteVpcEndpointsResponse.h>
#include <aws/ec2/model/DeleteVpcPeeringConnectionResponse.h>
#include <aws/ec2/model/DeleteVpnConcentratorResponse.h>
#include <aws/ec2/model/DeprovisionByoipCidrResponse.h>
#include <aws/ec2/model/DeprovisionIpamByoasnResponse.h>
#include <aws/ec2/model/DeprovisionIpamPoolCidrResponse.h>
#include <aws/ec2/model/DeprovisionPublicIpv4PoolCidrResponse.h>
#include <aws/ec2/model/DeregisterImageResponse.h>
#include <aws/ec2/model/DeregisterInstanceEventNotificationAttributesResponse.h>
#include <aws/ec2/model/DeregisterTransitGatewayMulticastGroupMembersRequest.h>
#include <aws/ec2/model/DeregisterTransitGatewayMulticastGroupMembersResponse.h>
#include <aws/ec2/model/DeregisterTransitGatewayMulticastGroupSourcesRequest.h>
#include <aws/ec2/model/DeregisterTransitGatewayMulticastGroupSourcesResponse.h>
#include <aws/ec2/model/DescribeAccountAttributesRequest.h>
#include <aws/ec2/model/DescribeAccountAttributesResponse.h>
#include <aws/ec2/model/DescribeAccountVpcEncryptionControlRequest.h>
#include <aws/ec2/model/DescribeAccountVpcEncryptionControlResponse.h>
#include <aws/ec2/model/DescribeAddressTransfersRequest.h>
#include <aws/ec2/model/DescribeAddressTransfersResponse.h>
#include <aws/ec2/model/DescribeAddressesAttributeRequest.h>
#include <aws/ec2/model/DescribeAddressesAttributeResponse.h>
#include <aws/ec2/model/DescribeAddressesRequest.h>
#include <aws/ec2/model/DescribeAddressesResponse.h>
#include <aws/ec2/model/DescribeAggregateIdFormatRequest.h>
#include <aws/ec2/model/DescribeAggregateIdFormatResponse.h>
#include <aws/ec2/model/DescribeApplicationStatusCheckAssociationsRequest.h>
#include <aws/ec2/model/DescribeApplicationStatusCheckAssociationsResponse.h>
#include <aws/ec2/model/DescribeApplicationStatusChecksRequest.h>
#include <aws/ec2/model/DescribeApplicationStatusChecksResponse.h>
#include <aws/ec2/model/DescribeApplicationStatusRequest.h>
#include <aws/ec2/model/DescribeApplicationStatusResponse.h>
#include <aws/ec2/model/DescribeAvailabilityZonesRequest.h>
#include <aws/ec2/model/DescribeAvailabilityZonesResponse.h>
#include <aws/ec2/model/DescribeAwsNetworkPerformanceMetricSubscriptionsRequest.h>
#include <aws/ec2/model/DescribeAwsNetworkPerformanceMetricSubscriptionsResponse.h>
#include <aws/ec2/model/DescribeBundleTasksRequest.h>
#include <aws/ec2/model/DescribeBundleTasksResponse.h>
#include <aws/ec2/model/DescribeByoipCidrsResponse.h>
#include <aws/ec2/model/DescribeCapacityBlockExtensionHistoryRequest.h>
#include <aws/ec2/model/DescribeCapacityBlockExtensionHistoryResponse.h>
#include <aws/ec2/model/DescribeCapacityBlockExtensionOfferingsResponse.h>
#include <aws/ec2/model/DescribeCapacityBlockOfferingsResponse.h>
#include <aws/ec2/model/DescribeCapacityBlockStatusRequest.h>
#include <aws/ec2/model/DescribeCapacityBlockStatusResponse.h>
#include <aws/ec2/model/DescribeCapacityBlocksRequest.h>
#include <aws/ec2/model/DescribeCapacityBlocksResponse.h>
#include <aws/ec2/model/DescribeCapacityManagerDataExportsRequest.h>
#include <aws/ec2/model/DescribeCapacityManagerDataExportsResponse.h>
#include <aws/ec2/model/DescribeCapacityReservationBillingRequestsResponse.h>
#include <aws/ec2/model/DescribeCapacityReservationCancellationQuotesRequest.h>
#include <aws/ec2/model/DescribeCapacityReservationCancellationQuotesResponse.h>
#include <aws/ec2/model/DescribeCapacityReservationDateChangeQuotesRequest.h>
#include <aws/ec2/model/DescribeCapacityReservationDateChangeQuotesResponse.h>
#include <aws/ec2/model/DescribeCapacityReservationFleetsRequest.h>
#include <aws/ec2/model/DescribeCapacityReservationFleetsResponse.h>
#include <aws/ec2/model/DescribeCapacityReservationTopologyRequest.h>
#include <aws/ec2/model/DescribeCapacityReservationTopologyResponse.h>
#include <aws/ec2/model/DescribeCapacityReservationsRequest.h>
#include <aws/ec2/model/DescribeCapacityReservationsResponse.h>
#include <aws/ec2/model/DescribeCarrierGatewaysRequest.h>
#include <aws/ec2/model/DescribeCarrierGatewaysResponse.h>
#include <aws/ec2/model/DescribeClassicLinkInstancesRequest.h>
#include <aws/ec2/model/DescribeClassicLinkInstancesResponse.h>
#include <aws/ec2/model/DescribeClientVpnAuthorizationRulesResponse.h>
#include <aws/ec2/model/DescribeClientVpnConnectionsResponse.h>
#include <aws/ec2/model/DescribeClientVpnEndpointsRequest.h>
#include <aws/ec2/model/DescribeClientVpnEndpointsResponse.h>
#include <aws/ec2/model/DescribeClientVpnRoutesResponse.h>
#include <aws/ec2/model/DescribeClientVpnTargetNetworksResponse.h>
#include <aws/ec2/model/DescribeCoipPoolsRequest.h>
#include <aws/ec2/model/DescribeCoipPoolsResponse.h>
#include <aws/ec2/model/DescribeConversionTasksRequest.h>
#include <aws/ec2/model/DescribeConversionTasksResponse.h>
#include <aws/ec2/model/DescribeCustomerGatewaysRequest.h>
#include <aws/ec2/model/DescribeCustomerGatewaysResponse.h>
#include <aws/ec2/model/DescribeDeclarativePoliciesReportsRequest.h>
#include <aws/ec2/model/DescribeDeclarativePoliciesReportsResponse.h>
#include <aws/ec2/model/DescribeDhcpOptionsRequest.h>
#include <aws/ec2/model/DescribeDhcpOptionsResponse.h>
#include <aws/ec2/model/DescribeEgressOnlyInternetGatewaysRequest.h>
#include <aws/ec2/model/DescribeEgressOnlyInternetGatewaysResponse.h>
#include <aws/ec2/model/DescribeElasticGpusRequest.h>
#include <aws/ec2/model/DescribeElasticGpusResponse.h>
#include <aws/ec2/model/DescribeExportImageTasksRequest.h>
#include <aws/ec2/model/DescribeExportImageTasksResponse.h>
#include <aws/ec2/model/DescribeExportTasksRequest.h>
#include <aws/ec2/model/DescribeExportTasksResponse.h>
#include <aws/ec2/model/DescribeFastLaunchImagesRequest.h>
#include <aws/ec2/model/DescribeFastLaunchImagesResponse.h>
#include <aws/ec2/model/DescribeFastSnapshotRestoresRequest.h>
#include <aws/ec2/model/DescribeFastSnapshotRestoresResponse.h>
#include <aws/ec2/model/DescribeFleetHistoryResponse.h>
#include <aws/ec2/model/DescribeFleetInstancesResponse.h>
#include <aws/ec2/model/DescribeFleetsRequest.h>
#include <aws/ec2/model/DescribeFleetsResponse.h>
#include <aws/ec2/model/DescribeFlowLogsRequest.h>
#include <aws/ec2/model/DescribeFlowLogsResponse.h>
#include <aws/ec2/model/DescribeFpgaImageAttributeResponse.h>
#include <aws/ec2/model/DescribeFpgaImagesRequest.h>
#include <aws/ec2/model/DescribeFpgaImagesResponse.h>
#include <aws/ec2/model/DescribeHostReservationOfferingsRequest.h>
#include <aws/ec2/model/DescribeHostReservationOfferingsResponse.h>
#include <aws/ec2/model/DescribeHostReservationsRequest.h>
#include <aws/ec2/model/DescribeHostReservationsResponse.h>
#include <aws/ec2/model/DescribeHostsRequest.h>
#include <aws/ec2/model/DescribeHostsResponse.h>
#include <aws/ec2/model/DescribeIamInstanceProfileAssociationsRequest.h>
#include <aws/ec2/model/DescribeIamInstanceProfileAssociationsResponse.h>
#include <aws/ec2/model/DescribeIdFormatRequest.h>
#include <aws/ec2/model/DescribeIdFormatResponse.h>
#include <aws/ec2/model/DescribeIdentityIdFormatResponse.h>
#include <aws/ec2/model/DescribeImageAttributeResponse.h>
#include <aws/ec2/model/DescribeImageReferencesResponse.h>
#include <aws/ec2/model/DescribeImageUsageReportEntriesRequest.h>
#include <aws/ec2/model/DescribeImageUsageReportEntriesResponse.h>
#include <aws/ec2/model/DescribeImageUsageReportsRequest.h>
#include <aws/ec2/model/DescribeImageUsageReportsResponse.h>
#include <aws/ec2/model/DescribeImagesRequest.h>
#include <aws/ec2/model/DescribeImagesResponse.h>
#include <aws/ec2/model/DescribeImportImageTasksRequest.h>
#include <aws/ec2/model/DescribeImportImageTasksResponse.h>
#include <aws/ec2/model/DescribeImportSnapshotTasksRequest.h>
#include <aws/ec2/model/DescribeImportSnapshotTasksResponse.h>
#include <aws/ec2/model/DescribeInstanceAttributeResponse.h>
#include <aws/ec2/model/DescribeInstanceConnectEndpointsRequest.h>
#include <aws/ec2/model/DescribeInstanceConnectEndpointsResponse.h>
#include <aws/ec2/model/DescribeInstanceCreditSpecificationsRequest.h>
#include <aws/ec2/model/DescribeInstanceCreditSpecificationsResponse.h>
#include <aws/ec2/model/DescribeInstanceEventNotificationAttributesRequest.h>
#include <aws/ec2/model/DescribeInstanceEventNotificationAttributesResponse.h>
#include <aws/ec2/model/DescribeInstanceEventWindowsRequest.h>
#include <aws/ec2/model/DescribeInstanceEventWindowsResponse.h>
#include <aws/ec2/model/DescribeInstanceImageMetadataRequest.h>
#include <aws/ec2/model/DescribeInstanceImageMetadataResponse.h>
#include <aws/ec2/model/DescribeInstanceSqlHaHistoryStatesRequest.h>
#include <aws/ec2/model/DescribeInstanceSqlHaHistoryStatesResponse.h>
#include <aws/ec2/model/DescribeInstanceSqlHaStatesRequest.h>
#include <aws/ec2/model/DescribeInstanceSqlHaStatesResponse.h>
#include <aws/ec2/model/DescribeInstanceStatusRequest.h>
#include <aws/ec2/model/DescribeInstanceStatusResponse.h>
#include <aws/ec2/model/DescribeInstanceTopologyRequest.h>
#include <aws/ec2/model/DescribeInstanceTopologyResponse.h>
#include <aws/ec2/model/DescribeInstanceTypeOfferingsRequest.h>
#include <aws/ec2/model/DescribeInstanceTypeOfferingsResponse.h>
#include <aws/ec2/model/DescribeInstanceTypesRequest.h>
#include <aws/ec2/model/DescribeInstanceTypesResponse.h>
#include <aws/ec2/model/DescribeInstancesRequest.h>
#include <aws/ec2/model/DescribeInstancesResponse.h>
#include <aws/ec2/model/DescribeInternetGatewaysRequest.h>
#include <aws/ec2/model/DescribeInternetGatewaysResponse.h>
#include <aws/ec2/model/DescribeIpamByoasnRequest.h>
#include <aws/ec2/model/DescribeIpamByoasnResponse.h>
#include <aws/ec2/model/DescribeIpamExternalResourceVerificationTokensRequest.h>
#include <aws/ec2/model/DescribeIpamExternalResourceVerificationTokensResponse.h>
#include <aws/ec2/model/DescribeIpamInternetRegistryAssociationsRequest.h>
#include <aws/ec2/model/DescribeIpamInternetRegistryAssociationsResponse.h>
#include <aws/ec2/model/DescribeIpamPoliciesRequest.h>
#include <aws/ec2/model/DescribeIpamPoliciesResponse.h>
#include <aws/ec2/model/DescribeIpamPoolAllocationsRequest.h>
#include <aws/ec2/model/DescribeIpamPoolAllocationsResponse.h>
#include <aws/ec2/model/DescribeIpamPoolsRequest.h>
#include <aws/ec2/model/DescribeIpamPoolsResponse.h>
#include <aws/ec2/model/DescribeIpamPrefixListResolverTargetsRequest.h>
#include <aws/ec2/model/DescribeIpamPrefixListResolverTargetsResponse.h>
#include <aws/ec2/model/DescribeIpamPrefixListResolversRequest.h>
#include <aws/ec2/model/DescribeIpamPrefixListResolversResponse.h>
#include <aws/ec2/model/DescribeIpamResourceDiscoveriesRequest.h>
#include <aws/ec2/model/DescribeIpamResourceDiscoveriesResponse.h>
#include <aws/ec2/model/DescribeIpamResourceDiscoveryAssociationsRequest.h>
#include <aws/ec2/model/DescribeIpamResourceDiscoveryAssociationsResponse.h>
#include <aws/ec2/model/DescribeIpamScopesRequest.h>
#include <aws/ec2/model/DescribeIpamScopesResponse.h>
#include <aws/ec2/model/DescribeIpamsRequest.h>
#include <aws/ec2/model/DescribeIpamsResponse.h>
#include <aws/ec2/model/DescribeIpv6PoolsRequest.h>
#include <aws/ec2/model/DescribeIpv6PoolsResponse.h>
#include <aws/ec2/model/DescribeKeyPairsRequest.h>
#include <aws/ec2/model/DescribeKeyPairsResponse.h>
#include <aws/ec2/model/DescribeLaunchTemplateVersionsRequest.h>
#include <aws/ec2/model/DescribeLaunchTemplateVersionsResponse.h>
#include <aws/ec2/model/DescribeLaunchTemplatesRequest.h>
#include <aws/ec2/model/DescribeLaunchTemplatesResponse.h>
#include <aws/ec2/model/DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsRequest.h>
#include <aws/ec2/model/DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsResponse.h>
#include <aws/ec2/model/DescribeLocalGatewayRouteTableVpcAssociationsRequest.h>
#include <aws/ec2/model/DescribeLocalGatewayRouteTableVpcAssociationsResponse.h>
#include <aws/ec2/model/DescribeLocalGatewayRouteTablesRequest.h>
#include <aws/ec2/model/DescribeLocalGatewayRouteTablesResponse.h>
#include <aws/ec2/model/DescribeLocalGatewayVirtualInterfaceGroupsRequest.h>
#include <aws/ec2/model/DescribeLocalGatewayVirtualInterfaceGroupsResponse.h>
#include <aws/ec2/model/DescribeLocalGatewayVirtualInterfacesRequest.h>
#include <aws/ec2/model/DescribeLocalGatewayVirtualInterfacesResponse.h>
#include <aws/ec2/model/DescribeLocalGatewaysRequest.h>
#include <aws/ec2/model/DescribeLocalGatewaysResponse.h>
#include <aws/ec2/model/DescribeLockedSnapshotsRequest.h>
#include <aws/ec2/model/DescribeLockedSnapshotsResponse.h>
#include <aws/ec2/model/DescribeMacHostsRequest.h>
#include <aws/ec2/model/DescribeMacHostsResponse.h>
#include <aws/ec2/model/DescribeMacModificationTasksRequest.h>
#include <aws/ec2/model/DescribeMacModificationTasksResponse.h>
#include <aws/ec2/model/DescribeManagedPrefixListsRequest.h>
#include <aws/ec2/model/DescribeManagedPrefixListsResponse.h>
#include <aws/ec2/model/DescribeMetricCategoriesRequest.h>
#include <aws/ec2/model/DescribeMetricCategoriesResponse.h>
#include <aws/ec2/model/DescribeMovingAddressesRequest.h>
#include <aws/ec2/model/DescribeMovingAddressesResponse.h>
#include <aws/ec2/model/DescribeNatGatewaysRequest.h>
#include <aws/ec2/model/DescribeNatGatewaysResponse.h>
#include <aws/ec2/model/DescribeNetworkAclsRequest.h>
#include <aws/ec2/model/DescribeNetworkAclsResponse.h>
#include <aws/ec2/model/DescribeNetworkInsightsAccessScopeAnalysesRequest.h>
#include <aws/ec2/model/DescribeNetworkInsightsAccessScopeAnalysesResponse.h>
#include <aws/ec2/model/DescribeNetworkInsightsAccessScopesRequest.h>
#include <aws/ec2/model/DescribeNetworkInsightsAccessScopesResponse.h>
#include <aws/ec2/model/DescribeNetworkInsightsAnalysesRequest.h>
#include <aws/ec2/model/DescribeNetworkInsightsAnalysesResponse.h>
#include <aws/ec2/model/DescribeNetworkInsightsPathsRequest.h>
#include <aws/ec2/model/DescribeNetworkInsightsPathsResponse.h>
#include <aws/ec2/model/DescribeNetworkInterfaceAttributeResponse.h>
#include <aws/ec2/model/DescribeNetworkInterfacePermissionsRequest.h>
#include <aws/ec2/model/DescribeNetworkInterfacePermissionsResponse.h>
#include <aws/ec2/model/DescribeNetworkInterfacesRequest.h>
#include <aws/ec2/model/DescribeNetworkInterfacesResponse.h>
#include <aws/ec2/model/DescribeNetworkingFlexCostAllocationPoliciesRequest.h>
#include <aws/ec2/model/DescribeNetworkingFlexCostAllocationPoliciesResponse.h>
#include <aws/ec2/model/DescribeNetworkingFlexCostAllocationPolicyAssociationsRequest.h>
#include <aws/ec2/model/DescribeNetworkingFlexCostAllocationPolicyAssociationsResponse.h>
#include <aws/ec2/model/DescribeOutpostLagsRequest.h>
#include <aws/ec2/model/DescribeOutpostLagsResponse.h>
#include <aws/ec2/model/DescribePlacementGroupsRequest.h>
#include <aws/ec2/model/DescribePlacementGroupsResponse.h>
#include <aws/ec2/model/DescribePrefixListsRequest.h>
#include <aws/ec2/model/DescribePrefixListsResponse.h>
#include <aws/ec2/model/DescribePrincipalIdFormatRequest.h>
#include <aws/ec2/model/DescribePrincipalIdFormatResponse.h>
#include <aws/ec2/model/DescribePublicIpv4PoolsRequest.h>
#include <aws/ec2/model/DescribePublicIpv4PoolsResponse.h>
#include <aws/ec2/model/DescribeRegionsRequest.h>
#include <aws/ec2/model/DescribeRegionsResponse.h>
#include <aws/ec2/model/DescribeReplaceRootVolumeTasksRequest.h>
#include <aws/ec2/model/DescribeReplaceRootVolumeTasksResponse.h>
#include <aws/ec2/model/DescribeReservedInstancesListingsRequest.h>
#include <aws/ec2/model/DescribeReservedInstancesListingsResponse.h>
#include <aws/ec2/model/DescribeReservedInstancesModificationsRequest.h>
#include <aws/ec2/model/DescribeReservedInstancesModificationsResponse.h>
#include <aws/ec2/model/DescribeReservedInstancesOfferingsRequest.h>
#include <aws/ec2/model/DescribeReservedInstancesOfferingsResponse.h>
#include <aws/ec2/model/DescribeReservedInstancesRequest.h>
#include <aws/ec2/model/DescribeReservedInstancesResponse.h>
#include <aws/ec2/model/DescribeRouteServerEndpointsRequest.h>
#include <aws/ec2/model/DescribeRouteServerEndpointsResponse.h>
#include <aws/ec2/model/DescribeRouteServerPeersRequest.h>
#include <aws/ec2/model/DescribeRouteServerPeersResponse.h>
#include <aws/ec2/model/DescribeRouteServersRequest.h>
#include <aws/ec2/model/DescribeRouteServersResponse.h>
#include <aws/ec2/model/DescribeRouteTablesRequest.h>
#include <aws/ec2/model/DescribeRouteTablesResponse.h>
#include <aws/ec2/model/DescribeScheduledInstanceAvailabilityResponse.h>
#include <aws/ec2/model/DescribeScheduledInstancesRequest.h>
#include <aws/ec2/model/DescribeScheduledInstancesResponse.h>
#include <aws/ec2/model/DescribeSecondaryInterfacesRequest.h>
#include <aws/ec2/model/DescribeSecondaryInterfacesResponse.h>
#include <aws/ec2/model/DescribeSecondaryNetworkAclAssociationsRequest.h>
#include <aws/ec2/model/DescribeSecondaryNetworkAclAssociationsResponse.h>
#include <aws/ec2/model/DescribeSecondaryNetworkAclEntriesRequest.h>
#include <aws/ec2/model/DescribeSecondaryNetworkAclEntriesResponse.h>
#include <aws/ec2/model/DescribeSecondaryNetworkAclsRequest.h>
#include <aws/ec2/model/DescribeSecondaryNetworkAclsResponse.h>
#include <aws/ec2/model/DescribeSecondaryNetworksRequest.h>
#include <aws/ec2/model/DescribeSecondaryNetworksResponse.h>
#include <aws/ec2/model/DescribeSecondarySubnetsRequest.h>
#include <aws/ec2/model/DescribeSecondarySubnetsResponse.h>
#include <aws/ec2/model/DescribeSecurityGroupReferencesResponse.h>
#include <aws/ec2/model/DescribeSecurityGroupRulesRequest.h>
#include <aws/ec2/model/DescribeSecurityGroupRulesResponse.h>
#include <aws/ec2/model/DescribeSecurityGroupVpcAssociationsRequest.h>
#include <aws/ec2/model/DescribeSecurityGroupVpcAssociationsResponse.h>
#include <aws/ec2/model/DescribeSecurityGroupsRequest.h>
#include <aws/ec2/model/DescribeSecurityGroupsResponse.h>
#include <aws/ec2/model/DescribeServiceLinkVirtualInterfacesRequest.h>
#include <aws/ec2/model/DescribeServiceLinkVirtualInterfacesResponse.h>
#include <aws/ec2/model/DescribeSnapshotAttributeResponse.h>
#include <aws/ec2/model/DescribeSnapshotTierStatusRequest.h>
#include <aws/ec2/model/DescribeSnapshotTierStatusResponse.h>
#include <aws/ec2/model/DescribeSnapshotsRequest.h>
#include <aws/ec2/model/DescribeSnapshotsResponse.h>
#include <aws/ec2/model/DescribeSpotDatafeedSubscriptionRequest.h>
#include <aws/ec2/model/DescribeSpotDatafeedSubscriptionResponse.h>
#include <aws/ec2/model/DescribeSpotFleetInstancesResponse.h>
#include <aws/ec2/model/DescribeSpotFleetRequestHistoryResponse.h>
#include <aws/ec2/model/DescribeSpotFleetRequestsRequest.h>
#include <aws/ec2/model/DescribeSpotFleetRequestsResponse.h>
#include <aws/ec2/model/DescribeSpotInstanceRequestsRequest.h>
#include <aws/ec2/model/DescribeSpotInstanceRequestsResponse.h>
#include <aws/ec2/model/DescribeSpotPriceHistoryRequest.h>
#include <aws/ec2/model/DescribeSpotPriceHistoryResponse.h>
#include <aws/ec2/model/DescribeStaleSecurityGroupsResponse.h>
#include <aws/ec2/model/DescribeStoreImageTasksRequest.h>
#include <aws/ec2/model/DescribeStoreImageTasksResponse.h>
#include <aws/ec2/model/DescribeSubnetsRequest.h>
#include <aws/ec2/model/DescribeSubnetsResponse.h>
#include <aws/ec2/model/DescribeTagsRequest.h>
#include <aws/ec2/model/DescribeTagsResponse.h>
#include <aws/ec2/model/DescribeTrafficMirrorFilterRulesRequest.h>
#include <aws/ec2/model/DescribeTrafficMirrorFilterRulesResponse.h>
#include <aws/ec2/model/DescribeTrafficMirrorFiltersRequest.h>
#include <aws/ec2/model/DescribeTrafficMirrorFiltersResponse.h>
#include <aws/ec2/model/DescribeTrafficMirrorSessionsRequest.h>
#include <aws/ec2/model/DescribeTrafficMirrorSessionsResponse.h>
#include <aws/ec2/model/DescribeTrafficMirrorTargetsRequest.h>
#include <aws/ec2/model/DescribeTrafficMirrorTargetsResponse.h>
#include <aws/ec2/model/DescribeTransitGatewayAttachmentsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayAttachmentsResponse.h>
#include <aws/ec2/model/DescribeTransitGatewayConnectPeersRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayConnectPeersResponse.h>
#include <aws/ec2/model/DescribeTransitGatewayConnectsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayConnectsResponse.h>
#include <aws/ec2/model/DescribeTransitGatewayMeteringPoliciesRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayMeteringPoliciesResponse.h>
#include <aws/ec2/model/DescribeTransitGatewayMulticastDomainsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayMulticastDomainsResponse.h>
#include <aws/ec2/model/DescribeTransitGatewayNetworkFunctionAttachmentsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayNetworkFunctionAttachmentsResponse.h>
#include <aws/ec2/model/DescribeTransitGatewayPeeringAttachmentsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayPeeringAttachmentsResponse.h>
#include <aws/ec2/model/DescribeTransitGatewayPolicyTablesRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayPolicyTablesResponse.h>
#include <aws/ec2/model/DescribeTransitGatewayRouteTableAnnouncementsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayRouteTableAnnouncementsResponse.h>
#include <aws/ec2/model/DescribeTransitGatewayRouteTablesRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayRouteTablesResponse.h>
#include <aws/ec2/model/DescribeTransitGatewayVpcAttachmentsRequest.h>
#include <aws/ec2/model/DescribeTransitGatewayVpcAttachmentsResponse.h>
#include <aws/ec2/model/DescribeTransitGatewaysRequest.h>
#include <aws/ec2/model/DescribeTransitGatewaysResponse.h>
#include <aws/ec2/model/DescribeTrunkInterfaceAssociationsRequest.h>
#include <aws/ec2/model/DescribeTrunkInterfaceAssociationsResponse.h>
#include <aws/ec2/model/DescribeVerifiedAccessEndpointsRequest.h>
#include <aws/ec2/model/DescribeVerifiedAccessEndpointsResponse.h>
#include <aws/ec2/model/DescribeVerifiedAccessGroupsRequest.h>
#include <aws/ec2/model/DescribeVerifiedAccessGroupsResponse.h>
#include <aws/ec2/model/DescribeVerifiedAccessInstanceLoggingConfigurationsRequest.h>
#include <aws/ec2/model/DescribeVerifiedAccessInstanceLoggingConfigurationsResponse.h>
#include <aws/ec2/model/DescribeVerifiedAccessInstancesRequest.h>
#include <aws/ec2/model/DescribeVerifiedAccessInstancesResponse.h>
#include <aws/ec2/model/DescribeVerifiedAccessTrustProvidersRequest.h>
#include <aws/ec2/model/DescribeVerifiedAccessTrustProvidersResponse.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsResponse.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsResponse.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRouteTableFibResponse.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRouteTableRibResponse.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRouteTablesRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRouteTablesResponse.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRoutesRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewayRoutesResponse.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewaysRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewaysResponse.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkRouteServerPeersRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkRouteServerPeersResponse.h>
#include <aws/ec2/model/DescribeVolumeAttributeResponse.h>
#include <aws/ec2/model/DescribeVolumeStatusRequest.h>
#include <aws/ec2/model/DescribeVolumeStatusResponse.h>
#include <aws/ec2/model/DescribeVolumesModificationsRequest.h>
#include <aws/ec2/model/DescribeVolumesModificationsResponse.h>
#include <aws/ec2/model/DescribeVolumesRequest.h>
#include <aws/ec2/model/DescribeVolumesResponse.h>
#include <aws/ec2/model/DescribeVpcAttributeResponse.h>
#include <aws/ec2/model/DescribeVpcBlockPublicAccessExclusionsRequest.h>
#include <aws/ec2/model/DescribeVpcBlockPublicAccessExclusionsResponse.h>
#include <aws/ec2/model/DescribeVpcBlockPublicAccessOptionsRequest.h>
#include <aws/ec2/model/DescribeVpcBlockPublicAccessOptionsResponse.h>
#include <aws/ec2/model/DescribeVpcClassicLinkDnsSupportRequest.h>
#include <aws/ec2/model/DescribeVpcClassicLinkDnsSupportResponse.h>
#include <aws/ec2/model/DescribeVpcClassicLinkRequest.h>
#include <aws/ec2/model/DescribeVpcClassicLinkResponse.h>
#include <aws/ec2/model/DescribeVpcEncryptionControlsRequest.h>
#include <aws/ec2/model/DescribeVpcEncryptionControlsResponse.h>
#include <aws/ec2/model/DescribeVpcEndpointAssociationsRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointAssociationsResponse.h>
#include <aws/ec2/model/DescribeVpcEndpointConnectionNotificationsRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointConnectionNotificationsResponse.h>
#include <aws/ec2/model/DescribeVpcEndpointConnectionsRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointConnectionsResponse.h>
#include <aws/ec2/model/DescribeVpcEndpointServiceConfigurationsRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointServiceConfigurationsResponse.h>
#include <aws/ec2/model/DescribeVpcEndpointServicePermissionsResponse.h>
#include <aws/ec2/model/DescribeVpcEndpointServicesRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointServicesResponse.h>
#include <aws/ec2/model/DescribeVpcEndpointsRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointsResponse.h>
#include <aws/ec2/model/DescribeVpcPeeringConnectionsRequest.h>
#include <aws/ec2/model/DescribeVpcPeeringConnectionsResponse.h>
#include <aws/ec2/model/DescribeVpcsRequest.h>
#include <aws/ec2/model/DescribeVpcsResponse.h>
#include <aws/ec2/model/DescribeVpnConcentratorsRequest.h>
#include <aws/ec2/model/DescribeVpnConcentratorsResponse.h>
#include <aws/ec2/model/DescribeVpnConnectionsRequest.h>
#include <aws/ec2/model/DescribeVpnConnectionsResponse.h>
#include <aws/ec2/model/DescribeVpnGatewaysRequest.h>
#include <aws/ec2/model/DescribeVpnGatewaysResponse.h>
#include <aws/ec2/model/DetachClassicLinkVpcResponse.h>
#include <aws/ec2/model/DetachImageWatermarkResponse.h>
#include <aws/ec2/model/DetachVerifiedAccessTrustProviderResponse.h>
#include <aws/ec2/model/DetachVolumeResponse.h>
#include <aws/ec2/model/DisableAddressTransferResponse.h>
#include <aws/ec2/model/DisableAllowedImagesSettingsRequest.h>
#include <aws/ec2/model/DisableAllowedImagesSettingsResponse.h>
#include <aws/ec2/model/DisableApplicationStatusCheckSuppressionRequest.h>
#include <aws/ec2/model/DisableApplicationStatusCheckSuppressionResponse.h>
#include <aws/ec2/model/DisableAwsNetworkPerformanceMetricSubscriptionRequest.h>
#include <aws/ec2/model/DisableAwsNetworkPerformanceMetricSubscriptionResponse.h>
#include <aws/ec2/model/DisableAwsOrganizationsFeatureResponse.h>
#include <aws/ec2/model/DisableAwsOrganizationsManagementRequest.h>
#include <aws/ec2/model/DisableAwsOrganizationsManagementResponse.h>
#include <aws/ec2/model/DisableCapacityManagerRequest.h>
#include <aws/ec2/model/DisableCapacityManagerResponse.h>
#include <aws/ec2/model/DisableEbsEncryptionByDefaultRequest.h>
#include <aws/ec2/model/DisableEbsEncryptionByDefaultResponse.h>
#include <aws/ec2/model/DisableFastLaunchResponse.h>
#include <aws/ec2/model/DisableFastSnapshotRestoresResponse.h>
#include <aws/ec2/model/DisableImageBlockPublicAccessRequest.h>
#include <aws/ec2/model/DisableImageBlockPublicAccessResponse.h>
#include <aws/ec2/model/DisableImageDeprecationResponse.h>
#include <aws/ec2/model/DisableImageDeregistrationProtectionResponse.h>
#include <aws/ec2/model/DisableImageResponse.h>
#include <aws/ec2/model/DisableInstanceSqlHaStandbyDetectionsResponse.h>
#include <aws/ec2/model/DisableIpamOrganizationAdminAccountResponse.h>
#include <aws/ec2/model/DisableIpamPolicyResponse.h>
#include <aws/ec2/model/DisableRouteServerPropagationResponse.h>
#include <aws/ec2/model/DisableSerialConsoleAccessRequest.h>
#include <aws/ec2/model/DisableSerialConsoleAccessResponse.h>
#include <aws/ec2/model/DisableSnapshotBlockPublicAccessRequest.h>
#include <aws/ec2/model/DisableSnapshotBlockPublicAccessResponse.h>
#include <aws/ec2/model/DisableTransitGatewayRouteTablePropagationResponse.h>
#include <aws/ec2/model/DisableVpcClassicLinkDnsSupportRequest.h>
#include <aws/ec2/model/DisableVpcClassicLinkDnsSupportResponse.h>
#include <aws/ec2/model/DisableVpcClassicLinkResponse.h>
#include <aws/ec2/model/DisassociateAddressRequest.h>
#include <aws/ec2/model/DisassociateApplicationStatusCheckResponse.h>
#include <aws/ec2/model/DisassociateCapacityReservationBillingOwnerResponse.h>
#include <aws/ec2/model/DisassociateClientVpnTargetNetworkResponse.h>
#include <aws/ec2/model/DisassociateEnclaveCertificateIamRoleResponse.h>
#include <aws/ec2/model/DisassociateIamInstanceProfileResponse.h>
#include <aws/ec2/model/DisassociateInstanceEventWindowResponse.h>
#include <aws/ec2/model/DisassociateIpamByoasnResponse.h>
#include <aws/ec2/model/DisassociateIpamResourceDiscoveryResponse.h>
#include <aws/ec2/model/DisassociateKmsKeyIdResponse.h>
#include <aws/ec2/model/DisassociateNatGatewayAddressResponse.h>
#include <aws/ec2/model/DisassociateNetworkingFlexCostAllocationPolicyResponse.h>
#include <aws/ec2/model/DisassociateRouteServerResponse.h>
#include <aws/ec2/model/DisassociateSecurityGroupVpcResponse.h>
#include <aws/ec2/model/DisassociateSubnetCidrBlockResponse.h>
#include <aws/ec2/model/DisassociateTransitGatewayMulticastDomainResponse.h>
#include <aws/ec2/model/DisassociateTransitGatewayPolicyTableResponse.h>
#include <aws/ec2/model/DisassociateTransitGatewayRouteTableResponse.h>
#include <aws/ec2/model/DisassociateTrunkInterfaceResponse.h>
#include <aws/ec2/model/DisassociateVpcCidrBlockResponse.h>
#include <aws/ec2/model/EnableAddressTransferResponse.h>
#include <aws/ec2/model/EnableAllowedImagesSettingsResponse.h>
#include <aws/ec2/model/EnableApplicationStatusCheckSuppressionRequest.h>
#include <aws/ec2/model/EnableApplicationStatusCheckSuppressionResponse.h>
#include <aws/ec2/model/EnableAwsNetworkPerformanceMetricSubscriptionRequest.h>
#include <aws/ec2/model/EnableAwsNetworkPerformanceMetricSubscriptionResponse.h>
#include <aws/ec2/model/EnableAwsOrganizationsFeatureResponse.h>
#include <aws/ec2/model/EnableAwsOrganizationsManagementRequest.h>
#include <aws/ec2/model/EnableAwsOrganizationsManagementResponse.h>
#include <aws/ec2/model/EnableCapacityManagerRequest.h>
#include <aws/ec2/model/EnableCapacityManagerResponse.h>
#include <aws/ec2/model/EnableEbsEncryptionByDefaultRequest.h>
#include <aws/ec2/model/EnableEbsEncryptionByDefaultResponse.h>
#include <aws/ec2/model/EnableFastLaunchResponse.h>
#include <aws/ec2/model/EnableFastSnapshotRestoresResponse.h>
#include <aws/ec2/model/EnableImageBlockPublicAccessResponse.h>
#include <aws/ec2/model/EnableImageDeprecationResponse.h>
#include <aws/ec2/model/EnableImageDeregistrationProtectionResponse.h>
#include <aws/ec2/model/EnableImageResponse.h>
#include <aws/ec2/model/EnableInstanceSqlHaStandbyDetectionsResponse.h>
#include <aws/ec2/model/EnableIpamInternetRegistryAssociationResponse.h>
#include <aws/ec2/model/EnableIpamOrganizationAdminAccountResponse.h>
#include <aws/ec2/model/EnableIpamPolicyResponse.h>
#include <aws/ec2/model/EnableReachabilityAnalyzerOrganizationSharingRequest.h>
#include <aws/ec2/model/EnableReachabilityAnalyzerOrganizationSharingResponse.h>
#include <aws/ec2/model/EnableRouteServerPropagationResponse.h>
#include <aws/ec2/model/EnableSerialConsoleAccessRequest.h>
#include <aws/ec2/model/EnableSerialConsoleAccessResponse.h>
#include <aws/ec2/model/EnableSnapshotBlockPublicAccessResponse.h>
#include <aws/ec2/model/EnableTransitGatewayRouteTablePropagationResponse.h>
#include <aws/ec2/model/EnableVpcClassicLinkDnsSupportRequest.h>
#include <aws/ec2/model/EnableVpcClassicLinkDnsSupportResponse.h>
#include <aws/ec2/model/EnableVpcClassicLinkResponse.h>
#include <aws/ec2/model/ExportClientVpnClientCertificateRevocationListResponse.h>
#include <aws/ec2/model/ExportClientVpnClientConfigurationResponse.h>
#include <aws/ec2/model/ExportImageResponse.h>
#include <aws/ec2/model/ExportTransitGatewayRoutesResponse.h>
#include <aws/ec2/model/ExportVerifiedAccessInstanceClientConfigurationResponse.h>
#include <aws/ec2/model/FailoverVolumesRequest.h>
#include <aws/ec2/model/FailoverVolumesResponse.h>
#include <aws/ec2/model/GetActiveVpnTunnelStatusResponse.h>
#include <aws/ec2/model/GetAllowedImagesSettingsRequest.h>
#include <aws/ec2/model/GetAllowedImagesSettingsResponse.h>
#include <aws/ec2/model/GetAssociatedEnclaveCertificateIamRolesResponse.h>
#include <aws/ec2/model/GetAssociatedIpv6PoolCidrsResponse.h>
#include <aws/ec2/model/GetAwsNetworkPerformanceDataRequest.h>
#include <aws/ec2/model/GetAwsNetworkPerformanceDataResponse.h>
#include <aws/ec2/model/GetAwsOrganizationsFeatureStateResponse.h>
#include <aws/ec2/model/GetCapacityManagerAttributesRequest.h>
#include <aws/ec2/model/GetCapacityManagerAttributesResponse.h>
#include <aws/ec2/model/GetCapacityManagerMetricDataResponse.h>
#include <aws/ec2/model/GetCapacityManagerMetricDimensionsResponse.h>
#include <aws/ec2/model/GetCapacityManagerMonitoredTagKeysRequest.h>
#include <aws/ec2/model/GetCapacityManagerMonitoredTagKeysResponse.h>
#include <aws/ec2/model/GetCapacityManagerSupportabilityScoresResponse.h>
#include <aws/ec2/model/GetCapacityReservationUsageResponse.h>
#include <aws/ec2/model/GetClientVpnEndpointAuthorizationPolicyResponse.h>
#include <aws/ec2/model/GetCoipPoolUsageResponse.h>
#include <aws/ec2/model/GetConsoleOutputResponse.h>
#include <aws/ec2/model/GetConsoleScreenshotResponse.h>
#include <aws/ec2/model/GetDeclarativePoliciesReportSummaryResponse.h>
#include <aws/ec2/model/GetDefaultCreditSpecificationResponse.h>
#include <aws/ec2/model/GetEbsDefaultKmsKeyIdRequest.h>
#include <aws/ec2/model/GetEbsDefaultKmsKeyIdResponse.h>
#include <aws/ec2/model/GetEbsEncryptionByDefaultRequest.h>
#include <aws/ec2/model/GetEbsEncryptionByDefaultResponse.h>
#include <aws/ec2/model/GetEnabledIpamPolicyRequest.h>
#include <aws/ec2/model/GetEnabledIpamPolicyResponse.h>
#include <aws/ec2/model/GetFlowLogsIntegrationTemplateResponse.h>
#include <aws/ec2/model/GetGroupsForCapacityReservationResponse.h>
#include <aws/ec2/model/GetHostReservationPurchasePreviewResponse.h>
#include <aws/ec2/model/GetImageAncestryResponse.h>
#include <aws/ec2/model/GetImageBlockPublicAccessStateRequest.h>
#include <aws/ec2/model/GetImageBlockPublicAccessStateResponse.h>
#include <aws/ec2/model/GetImageFindingsResponse.h>
#include <aws/ec2/model/GetInstanceMetadataDefaultsRequest.h>
#include <aws/ec2/model/GetInstanceMetadataDefaultsResponse.h>
#include <aws/ec2/model/GetInstanceTpmEkPubResponse.h>
#include <aws/ec2/model/GetInstanceTypesFromInstanceRequirementsResponse.h>
#include <aws/ec2/model/GetInstanceUefiDataResponse.h>
#include <aws/ec2/model/GetIpamAddressHistoryResponse.h>
#include <aws/ec2/model/GetIpamDiscoveredAccountsResponse.h>
#include <aws/ec2/model/GetIpamDiscoveredPublicAddressesResponse.h>
#include <aws/ec2/model/GetIpamDiscoveredResourceCidrsResponse.h>
#include <aws/ec2/model/GetIpamDiscoveredRoutesResponse.h>
#include <aws/ec2/model/GetIpamInternetRegistryAssociationAsnsResponse.h>
#include <aws/ec2/model/GetIpamInternetRegistryAssociationCidrsResponse.h>
#include <aws/ec2/model/GetIpamPolicyAllocationRulesResponse.h>
#include <aws/ec2/model/GetIpamPolicyOrganizationTargetsResponse.h>
#include <aws/ec2/model/GetIpamPoolAllocationsResponse.h>
#include <aws/ec2/model/GetIpamPoolCidrsResponse.h>
#include <aws/ec2/model/GetIpamPrefixListResolverRulesResponse.h>
#include <aws/ec2/model/GetIpamPrefixListResolverVersionEntriesResponse.h>
#include <aws/ec2/model/GetIpamPrefixListResolverVersionsResponse.h>
#include <aws/ec2/model/GetIpamResourceCidrsResponse.h>
#include <aws/ec2/model/GetIpamRouteOriginAuthorizationsResponse.h>
#include <aws/ec2/model/GetIpamRouteProtectionFindingsResponse.h>
#include <aws/ec2/model/GetIpamRoutingPolicyRegistrationDeltasResponse.h>
#include <aws/ec2/model/GetIpamRoutingPolicyRegistrationsResponse.h>
#include <aws/ec2/model/GetLaunchTemplateDataResponse.h>
#include <aws/ec2/model/GetManagedPrefixListAssociationsResponse.h>
#include <aws/ec2/model/GetManagedPrefixListEntriesResponse.h>
#include <aws/ec2/model/GetManagedResourceVisibilityRequest.h>
#include <aws/ec2/model/GetManagedResourceVisibilityResponse.h>
#include <aws/ec2/model/GetNetworkInsightsAccessScopeAnalysisFindingsResponse.h>
#include <aws/ec2/model/GetNetworkInsightsAccessScopeContentResponse.h>
#include <aws/ec2/model/GetNetworkingFlexCostAllocationPolicyVersionsResponse.h>
#include <aws/ec2/model/GetPasswordDataResponse.h>
#include <aws/ec2/model/GetReservedInstancesExchangeQuoteResponse.h>
#include <aws/ec2/model/GetRouteServerAssociationsResponse.h>
#include <aws/ec2/model/GetRouteServerPropagationsResponse.h>
#include <aws/ec2/model/GetRouteServerRoutingDatabaseResponse.h>
#include <aws/ec2/model/GetSecurityGroupsForVpcResponse.h>
#include <aws/ec2/model/GetSerialConsoleAccessStatusRequest.h>
#include <aws/ec2/model/GetSerialConsoleAccessStatusResponse.h>
#include <aws/ec2/model/GetSnapshotBlockPublicAccessStateRequest.h>
#include <aws/ec2/model/GetSnapshotBlockPublicAccessStateResponse.h>
#include <aws/ec2/model/GetSpotPlacementScoresResponse.h>
#include <aws/ec2/model/GetSubnetCidrReservationsResponse.h>
#include <aws/ec2/model/GetTransitGatewayAttachmentNatConfigurationResponse.h>
#include <aws/ec2/model/GetTransitGatewayAttachmentPropagationsResponse.h>
#include <aws/ec2/model/GetTransitGatewayMeteringPolicyEntriesResponse.h>
#include <aws/ec2/model/GetTransitGatewayMulticastDomainAssociationsResponse.h>
#include <aws/ec2/model/GetTransitGatewayPolicyTableAssociationsResponse.h>
#include <aws/ec2/model/GetTransitGatewayPolicyTableEntriesResponse.h>
#include <aws/ec2/model/GetTransitGatewayPrefixListReferencesResponse.h>
#include <aws/ec2/model/GetTransitGatewayRouteTableAssociationsResponse.h>
#include <aws/ec2/model/GetTransitGatewayRouteTablePropagationsResponse.h>
#include <aws/ec2/model/GetVerifiedAccessEndpointPolicyResponse.h>
#include <aws/ec2/model/GetVerifiedAccessEndpointTargetsResponse.h>
#include <aws/ec2/model/GetVerifiedAccessGroupPolicyResponse.h>
#include <aws/ec2/model/GetVpcResourcesBlockingEncryptionEnforcementResponse.h>
#include <aws/ec2/model/GetVpnConnectionDeviceSampleConfigurationResponse.h>
#include <aws/ec2/model/GetVpnConnectionDeviceTypesRequest.h>
#include <aws/ec2/model/GetVpnConnectionDeviceTypesResponse.h>
#include <aws/ec2/model/GetVpnTunnelReplacementStatusResponse.h>
#include <aws/ec2/model/ImportClientVpnClientCertificateRevocationListResponse.h>
#include <aws/ec2/model/ImportImageRequest.h>
#include <aws/ec2/model/ImportImageResponse.h>
#include <aws/ec2/model/ImportInstanceResponse.h>
#include <aws/ec2/model/ImportKeyPairResponse.h>
#include <aws/ec2/model/ImportSnapshotRequest.h>
#include <aws/ec2/model/ImportSnapshotResponse.h>
#include <aws/ec2/model/ImportVolumeResponse.h>
#include <aws/ec2/model/ListImagesInRecycleBinRequest.h>
#include <aws/ec2/model/ListImagesInRecycleBinResponse.h>
#include <aws/ec2/model/ListSnapshotsInRecycleBinRequest.h>
#include <aws/ec2/model/ListSnapshotsInRecycleBinResponse.h>
#include <aws/ec2/model/ListVolumesInRecycleBinRequest.h>
#include <aws/ec2/model/ListVolumesInRecycleBinResponse.h>
#include <aws/ec2/model/LockSnapshotResponse.h>
#include <aws/ec2/model/ModifyAccountVpcEncryptionControlRequest.h>
#include <aws/ec2/model/ModifyAccountVpcEncryptionControlResponse.h>
#include <aws/ec2/model/ModifyAddressAttributeResponse.h>
#include <aws/ec2/model/ModifyApplicationStatusCheckResponse.h>
#include <aws/ec2/model/ModifyAvailabilityZoneGroupResponse.h>
#include <aws/ec2/model/ModifyCapacityReservationFleetResponse.h>
#include <aws/ec2/model/ModifyCapacityReservationResponse.h>
#include <aws/ec2/model/ModifyClientVpnEndpointAuthorizationPolicyResponse.h>
#include <aws/ec2/model/ModifyClientVpnEndpointResponse.h>
#include <aws/ec2/model/ModifyDefaultCreditSpecificationResponse.h>
#include <aws/ec2/model/ModifyEbsDefaultKmsKeyIdResponse.h>
#include <aws/ec2/model/ModifyFleetResponse.h>
#include <aws/ec2/model/ModifyFpgaImageAttributeResponse.h>
#include <aws/ec2/model/ModifyHostsResponse.h>
#include <aws/ec2/model/ModifyInstanceCapacityReservationAttributesResponse.h>
#include <aws/ec2/model/ModifyInstanceConnectEndpointResponse.h>
#include <aws/ec2/model/ModifyInstanceCpuOptionsResponse.h>
#include <aws/ec2/model/ModifyInstanceCreditSpecificationResponse.h>
#include <aws/ec2/model/ModifyInstanceEventStartTimeResponse.h>
#include <aws/ec2/model/ModifyInstanceEventWindowResponse.h>
#include <aws/ec2/model/ModifyInstanceMaintenanceOptionsResponse.h>
#include <aws/ec2/model/ModifyInstanceMetadataDefaultsRequest.h>
#include <aws/ec2/model/ModifyInstanceMetadataDefaultsResponse.h>
#include <aws/ec2/model/ModifyInstanceMetadataOptionsResponse.h>
#include <aws/ec2/model/ModifyInstanceNetworkPerformanceOptionsResponse.h>
#include <aws/ec2/model/ModifyInstancePlacementResponse.h>
#include <aws/ec2/model/ModifyIpamPolicyAllocationRulesResponse.h>
#include <aws/ec2/model/ModifyIpamPoolAllocationResponse.h>
#include <aws/ec2/model/ModifyIpamPoolResponse.h>
#include <aws/ec2/model/ModifyIpamPrefixListResolverResponse.h>
#include <aws/ec2/model/ModifyIpamPrefixListResolverTargetResponse.h>
#include <aws/ec2/model/ModifyIpamResourceCidrResponse.h>
#include <aws/ec2/model/ModifyIpamResourceDiscoveryResponse.h>
#include <aws/ec2/model/ModifyIpamResponse.h>
#include <aws/ec2/model/ModifyIpamRoutingPolicyRegistrationResponse.h>
#include <aws/ec2/model/ModifyIpamScopeResponse.h>
#include <aws/ec2/model/ModifyLaunchTemplateRequest.h>
#include <aws/ec2/model/ModifyLaunchTemplateResponse.h>
#include <aws/ec2/model/ModifyLocalGatewayRouteResponse.h>
#include <aws/ec2/model/ModifyManagedPrefixListResponse.h>
#include <aws/ec2/model/ModifyManagedResourceVisibilityResponse.h>
#include <aws/ec2/model/ModifyMetricCategoryResponse.h>
#include <aws/ec2/model/ModifyNetworkingFlexCostAllocationPolicyResponse.h>
#include <aws/ec2/model/ModifyPrivateDnsNameOptionsResponse.h>
#include <aws/ec2/model/ModifyPublicIpDnsNameOptionsResponse.h>
#include <aws/ec2/model/ModifyReservedInstancesResponse.h>
#include <aws/ec2/model/ModifyRouteServerResponse.h>
#include <aws/ec2/model/ModifySecurityGroupAttributeResponse.h>
#include <aws/ec2/model/ModifySecurityGroupRulesResponse.h>
#include <aws/ec2/model/ModifySnapshotTierResponse.h>
#include <aws/ec2/model/ModifySpotFleetRequestResponse.h>
#include <aws/ec2/model/ModifyTrafficMirrorFilterNetworkServicesResponse.h>
#include <aws/ec2/model/ModifyTrafficMirrorFilterRuleResponse.h>
#include <aws/ec2/model/ModifyTrafficMirrorSessionResponse.h>
#include <aws/ec2/model/ModifyTransitGatewayAttachmentNatConfigurationResponse.h>
#include <aws/ec2/model/ModifyTransitGatewayMeteringPolicyResponse.h>
#include <aws/ec2/model/ModifyTransitGatewayNetworkFunctionAttachmentResponse.h>
#include <aws/ec2/model/ModifyTransitGatewayPeeringAttachmentResponse.h>
#include <aws/ec2/model/ModifyTransitGatewayPolicyTableEntryResponse.h>
#include <aws/ec2/model/ModifyTransitGatewayPrefixListReferenceResponse.h>
#include <aws/ec2/model/ModifyTransitGatewayResponse.h>
#include <aws/ec2/model/ModifyTransitGatewayVpcAttachmentResponse.h>
#include <aws/ec2/model/ModifyVerifiedAccessEndpointPolicyResponse.h>
#include <aws/ec2/model/ModifyVerifiedAccessEndpointResponse.h>
#include <aws/ec2/model/ModifyVerifiedAccessGroupPolicyResponse.h>
#include <aws/ec2/model/ModifyVerifiedAccessGroupResponse.h>
#include <aws/ec2/model/ModifyVerifiedAccessInstanceLoggingConfigurationResponse.h>
#include <aws/ec2/model/ModifyVerifiedAccessInstanceResponse.h>
#include <aws/ec2/model/ModifyVerifiedAccessTrustProviderResponse.h>
#include <aws/ec2/model/ModifyVolumeResponse.h>
#include <aws/ec2/model/ModifyVpcBlockPublicAccessExclusionResponse.h>
#include <aws/ec2/model/ModifyVpcBlockPublicAccessOptionsResponse.h>
#include <aws/ec2/model/ModifyVpcEncryptionControlResponse.h>
#include <aws/ec2/model/ModifyVpcEndpointConnectionNotificationResponse.h>
#include <aws/ec2/model/ModifyVpcEndpointPayerResponsibilityResponse.h>
#include <aws/ec2/model/ModifyVpcEndpointResponse.h>
#include <aws/ec2/model/ModifyVpcEndpointServiceConfigurationResponse.h>
#include <aws/ec2/model/ModifyVpcEndpointServicePayerResponsibilityResponse.h>
#include <aws/ec2/model/ModifyVpcEndpointServicePermissionsResponse.h>
#include <aws/ec2/model/ModifyVpcPeeringConnectionOptionsResponse.h>
#include <aws/ec2/model/ModifyVpcTenancyResponse.h>
#include <aws/ec2/model/ModifyVpnConnectionOptionsResponse.h>
#include <aws/ec2/model/ModifyVpnConnectionResponse.h>
#include <aws/ec2/model/ModifyVpnTunnelCertificateResponse.h>
#include <aws/ec2/model/ModifyVpnTunnelOptionsResponse.h>
#include <aws/ec2/model/MonitorInstancesResponse.h>
#include <aws/ec2/model/MoveAddressToVpcResponse.h>
#include <aws/ec2/model/MoveByoipCidrToIpamResponse.h>
#include <aws/ec2/model/MoveCapacityReservationInstancesResponse.h>
#include <aws/ec2/model/ProvisionByoipCidrResponse.h>
#include <aws/ec2/model/ProvisionIpamByoasnResponse.h>
#include <aws/ec2/model/ProvisionIpamPoolCidrResponse.h>
#include <aws/ec2/model/ProvisionPublicIpv4PoolCidrResponse.h>
#include <aws/ec2/model/PurchaseCapacityBlockExtensionResponse.h>
#include <aws/ec2/model/PurchaseCapacityBlockResponse.h>
#include <aws/ec2/model/PurchaseHostReservationResponse.h>
#include <aws/ec2/model/PurchaseReservedInstancesOfferingResponse.h>
#include <aws/ec2/model/PurchaseScheduledInstancesResponse.h>
#include <aws/ec2/model/RegisterImageResponse.h>
#include <aws/ec2/model/RegisterInstanceEventNotificationAttributesResponse.h>
#include <aws/ec2/model/RegisterTransitGatewayMulticastGroupMembersResponse.h>
#include <aws/ec2/model/RegisterTransitGatewayMulticastGroupSourcesResponse.h>
#include <aws/ec2/model/RejectCapacityReservationBillingOwnershipResponse.h>
#include <aws/ec2/model/RejectTransitGatewayClientVpnAttachmentResponse.h>
#include <aws/ec2/model/RejectTransitGatewayMulticastDomainAssociationsRequest.h>
#include <aws/ec2/model/RejectTransitGatewayMulticastDomainAssociationsResponse.h>
#include <aws/ec2/model/RejectTransitGatewayPeeringAttachmentResponse.h>
#include <aws/ec2/model/RejectTransitGatewaySseConnectAttachmentResponse.h>
#include <aws/ec2/model/RejectTransitGatewayVpcAttachmentResponse.h>
#include <aws/ec2/model/RejectVpcEndpointConnectionsResponse.h>
#include <aws/ec2/model/RejectVpcPeeringConnectionResponse.h>
#include <aws/ec2/model/ReleaseAddressRequest.h>
#include <aws/ec2/model/ReleaseHostsResponse.h>
#include <aws/ec2/model/ReleaseIpamPoolAllocationResponse.h>
#include <aws/ec2/model/ReplaceIamInstanceProfileAssociationResponse.h>
#include <aws/ec2/model/ReplaceImageCriteriaInAllowedImagesSettingsRequest.h>
#include <aws/ec2/model/ReplaceImageCriteriaInAllowedImagesSettingsResponse.h>
#include <aws/ec2/model/ReplaceImageInstanceTypeSpecificationResponse.h>
#include <aws/ec2/model/ReplaceNetworkAclAssociationResponse.h>
#include <aws/ec2/model/ReplaceRouteTableAssociationResponse.h>
#include <aws/ec2/model/ReplaceTransitGatewayRouteResponse.h>
#include <aws/ec2/model/ReplaceVpnTunnelResponse.h>
#include <aws/ec2/model/RequestSpotFleetResponse.h>
#include <aws/ec2/model/RequestSpotInstancesRequest.h>
#include <aws/ec2/model/RequestSpotInstancesResponse.h>
#include <aws/ec2/model/ResetAddressAttributeResponse.h>
#include <aws/ec2/model/ResetEbsDefaultKmsKeyIdRequest.h>
#include <aws/ec2/model/ResetEbsDefaultKmsKeyIdResponse.h>
#include <aws/ec2/model/ResetFpgaImageAttributeResponse.h>
#include <aws/ec2/model/ResetSecurityGroupAttributeResponse.h>
#include <aws/ec2/model/RestoreAddressToClassicResponse.h>
#include <aws/ec2/model/RestoreImageFromRecycleBinResponse.h>
#include <aws/ec2/model/RestoreManagedPrefixListVersionResponse.h>
#include <aws/ec2/model/RestoreSnapshotFromRecycleBinResponse.h>
#include <aws/ec2/model/RestoreSnapshotTierResponse.h>
#include <aws/ec2/model/RestoreVolumeFromRecycleBinResponse.h>
#include <aws/ec2/model/RevokeClientVpnIngressResponse.h>
#include <aws/ec2/model/RevokeSecurityGroupEgressResponse.h>
#include <aws/ec2/model/RevokeSecurityGroupIngressRequest.h>
#include <aws/ec2/model/RevokeSecurityGroupIngressResponse.h>
#include <aws/ec2/model/RunInstancesResponse.h>
#include <aws/ec2/model/RunScheduledInstancesResponse.h>
#include <aws/ec2/model/SearchLocalGatewayRoutesResponse.h>
#include <aws/ec2/model/SearchTransitGatewayMulticastGroupsResponse.h>
#include <aws/ec2/model/SearchTransitGatewayRoutesResponse.h>
#include <aws/ec2/model/StartDeclarativePoliciesReportResponse.h>
#include <aws/ec2/model/StartInstancesResponse.h>
#include <aws/ec2/model/StartNetworkInsightsAccessScopeAnalysisResponse.h>
#include <aws/ec2/model/StartNetworkInsightsAnalysisResponse.h>
#include <aws/ec2/model/StartVpcEndpointServicePrivateDnsVerificationResponse.h>
#include <aws/ec2/model/StopInstancesResponse.h>
#include <aws/ec2/model/TerminateClientVpnConnectionsResponse.h>
#include <aws/ec2/model/TerminateInstancesResponse.h>
#include <aws/ec2/model/UnassignIpv6AddressesResponse.h>
#include <aws/ec2/model/UnassignPrivateNatGatewayAddressResponse.h>
#include <aws/ec2/model/UnlockSnapshotResponse.h>
#include <aws/ec2/model/UnmonitorInstancesResponse.h>
#include <aws/ec2/model/UpdateCapacityManagerMonitoredTagKeysRequest.h>
#include <aws/ec2/model/UpdateCapacityManagerMonitoredTagKeysResponse.h>
#include <aws/ec2/model/UpdateCapacityManagerOrganizationsAccessResponse.h>
#include <aws/ec2/model/UpdateInterruptibleCapacityReservationAllocationResponse.h>
#include <aws/ec2/model/UpdateSecurityGroupRuleDescriptionsEgressRequest.h>
#include <aws/ec2/model/UpdateSecurityGroupRuleDescriptionsEgressResponse.h>
#include <aws/ec2/model/UpdateSecurityGroupRuleDescriptionsIngressRequest.h>
#include <aws/ec2/model/UpdateSecurityGroupRuleDescriptionsIngressResponse.h>
#include <aws/ec2/model/ValidateSecurityGroupQuotasForInterfaceResponse.h>
#include <aws/ec2/model/WithdrawByoipCidrResponse.h>
/* End of service model headers required in EC2Client header */

namespace Aws {
namespace Http {
class HttpClient;
class HttpClientFactory;
}  // namespace Http

namespace Utils {
template <typename R, typename E>
class Outcome;

namespace Threading {
class Executor;
}  // namespace Threading
}  // namespace Utils

namespace Auth {
class AWSCredentials;
class AWSCredentialsProvider;
}  // namespace Auth

namespace Client {
class RetryStrategy;
}  // namespace Client

namespace EC2 {
using EC2ClientConfiguration = Aws::Client::GenericClientConfiguration;
using EC2EndpointProviderBase = Aws::EC2::Endpoint::EC2EndpointProviderBase;
using EC2EndpointProvider = Aws::EC2::Endpoint::EC2EndpointProvider;

namespace Model {
/* Service model forward declarations required in EC2Client header */
class AcceptAddressTransferRequest;
class AcceptCapacityReservationBillingOwnershipRequest;
class AcceptReservedInstancesExchangeQuoteRequest;
class AcceptTransitGatewayClientVpnAttachmentRequest;
class AcceptTransitGatewayMulticastDomainAssociationsRequest;
class AcceptTransitGatewayPeeringAttachmentRequest;
class AcceptTransitGatewaySseConnectAttachmentRequest;
class AcceptTransitGatewayVpcAttachmentRequest;
class AcceptVpcEndpointConnectionsRequest;
class AcceptVpcPeeringConnectionRequest;
class AdvertiseByoipCidrRequest;
class AllocateAddressRequest;
class AllocateHostsRequest;
class AllocateIpamPoolCidrRequest;
class ApplySecurityGroupsToClientVpnTargetNetworkRequest;
class AssignIpv6AddressesRequest;
class AssignPrivateIpAddressesRequest;
class AssignPrivateNatGatewayAddressRequest;
class AssociateAddressRequest;
class AssociateApplicationStatusCheckRequest;
class AssociateCapacityReservationBillingOwnerRequest;
class AssociateClientVpnTargetNetworkRequest;
class AssociateDhcpOptionsRequest;
class AssociateEnclaveCertificateIamRoleRequest;
class AssociateIamInstanceProfileRequest;
class AssociateInstanceEventWindowRequest;
class AssociateIpamByoasnRequest;
class AssociateIpamResourceDiscoveryRequest;
class AssociateKmsKeyIdRequest;
class AssociateNatGatewayAddressRequest;
class AssociateNetworkingFlexCostAllocationPolicyRequest;
class AssociateRouteServerRequest;
class AssociateRouteTableRequest;
class AssociateSecurityGroupVpcRequest;
class AssociateSubnetCidrBlockRequest;
class AssociateTransitGatewayMulticastDomainRequest;
class AssociateTransitGatewayPolicyTableRequest;
class AssociateTransitGatewayRouteTableRequest;
class AssociateTrunkInterfaceRequest;
class AssociateVpcCidrBlockRequest;
class AttachClassicLinkVpcRequest;
class AttachImageWatermarkRequest;
class AttachInternetGatewayRequest;
class AttachNetworkInterfaceRequest;
class AttachVerifiedAccessTrustProviderRequest;
class AttachVolumeRequest;
class AttachVpnGatewayRequest;
class AuthorizeClientVpnIngressRequest;
class AuthorizeSecurityGroupEgressRequest;
class AuthorizeSecurityGroupIngressRequest;
class BatchModifyIpamRoutingPolicyRegistrationsRequest;
class BundleInstanceRequest;
class CancelBundleTaskRequest;
class CancelCapacityReservationRequest;
class CancelCapacityReservationFleetsRequest;
class CancelConversionTaskRequest;
class CancelDeclarativePoliciesReportRequest;
class CancelExportTaskRequest;
class CancelImageLaunchPermissionRequest;
class CancelImportTaskRequest;
class CancelReservedInstancesListingRequest;
class CancelSpotFleetRequestsRequest;
class CancelSpotInstanceRequestsRequest;
class ConfirmProductInstanceRequest;
class CopyFpgaImageRequest;
class CopyImageRequest;
class CopySnapshotRequest;
class CopyVolumesRequest;
class CreateApplicationStatusCheckRequest;
class CreateCapacityManagerDataExportRequest;
class CreateCapacityReservationRequest;
class CreateCapacityReservationBySplittingRequest;
class CreateCapacityReservationCancellationQuoteRequest;
class CreateCapacityReservationDateChangeQuoteRequest;
class CreateCapacityReservationFleetRequest;
class CreateCarrierGatewayRequest;
class CreateClientVpnEndpointRequest;
class CreateClientVpnRouteRequest;
class CreateCoipCidrRequest;
class CreateCoipPoolRequest;
class CreateCustomerGatewayRequest;
class CreateDefaultSubnetRequest;
class CreateDefaultVpcRequest;
class CreateDelegateMacVolumeOwnershipTaskRequest;
class CreateDhcpOptionsRequest;
class CreateEgressOnlyInternetGatewayRequest;
class CreateFleetRequest;
class CreateFlowLogsRequest;
class CreateFpgaImageRequest;
class CreateImageRequest;
class CreateImageUsageReportRequest;
class CreateInstanceConnectEndpointRequest;
class CreateInstanceEventWindowRequest;
class CreateInstanceExportTaskRequest;
class CreateInternetGatewayRequest;
class CreateInterruptibleCapacityReservationAllocationRequest;
class CreateIpamRequest;
class CreateIpamExternalResourceVerificationTokenRequest;
class CreateIpamInternetRegistryAssociationRequest;
class CreateIpamPolicyRequest;
class CreateIpamPoolRequest;
class CreateIpamPrefixListResolverRequest;
class CreateIpamPrefixListResolverTargetRequest;
class CreateIpamResourceDiscoveryRequest;
class CreateIpamRoutingPolicyRegistrationRequest;
class CreateIpamScopeRequest;
class CreateKeyPairRequest;
class CreateLaunchTemplateRequest;
class CreateLaunchTemplateVersionRequest;
class CreateLocalGatewayRouteRequest;
class CreateLocalGatewayRouteTableRequest;
class CreateLocalGatewayRouteTableVirtualInterfaceGroupAssociationRequest;
class CreateLocalGatewayRouteTableVpcAssociationRequest;
class CreateLocalGatewayVirtualInterfaceRequest;
class CreateLocalGatewayVirtualInterfaceGroupRequest;
class CreateMacSystemIntegrityProtectionModificationTaskRequest;
class CreateManagedPrefixListRequest;
class CreateMetricCategoryRequest;
class CreateNatGatewayRequest;
class CreateNetworkAclRequest;
class CreateNetworkAclEntryRequest;
class CreateNetworkInsightsAccessScopeRequest;
class CreateNetworkInsightsPathRequest;
class CreateNetworkInterfaceRequest;
class CreateNetworkInterfacePermissionRequest;
class CreateNetworkingFlexCostAllocationPolicyRequest;
class CreatePlacementGroupRequest;
class CreatePublicIpv4PoolRequest;
class CreateReplaceRootVolumeTaskRequest;
class CreateReservedInstancesListingRequest;
class CreateRestoreImageTaskRequest;
class CreateRouteRequest;
class CreateRouteServerRequest;
class CreateRouteServerEndpointRequest;
class CreateRouteServerPeerRequest;
class CreateRouteTableRequest;
class CreateSecondaryNetworkRequest;
class CreateSecondaryNetworkAclRequest;
class CreateSecondaryNetworkAclAssociationRequest;
class CreateSecondaryNetworkAclEntriesRequest;
class CreateSecondarySubnetRequest;
class CreateSecurityGroupRequest;
class CreateSnapshotRequest;
class CreateSnapshotsRequest;
class CreateSpotDatafeedSubscriptionRequest;
class CreateStoreImageTaskRequest;
class CreateSubnetRequest;
class CreateSubnetCidrReservationRequest;
class CreateTagsRequest;
class CreateTrafficMirrorFilterRequest;
class CreateTrafficMirrorFilterRuleRequest;
class CreateTrafficMirrorSessionRequest;
class CreateTrafficMirrorTargetRequest;
class CreateTransitGatewayRequest;
class CreateTransitGatewayConnectRequest;
class CreateTransitGatewayConnectPeerRequest;
class CreateTransitGatewayMeteringPolicyRequest;
class CreateTransitGatewayMeteringPolicyEntryRequest;
class CreateTransitGatewayMulticastDomainRequest;
class CreateTransitGatewayNetworkFunctionAttachmentRequest;
class CreateTransitGatewayPeeringAttachmentRequest;
class CreateTransitGatewayPolicyTableRequest;
class CreateTransitGatewayPolicyTableEntryRequest;
class CreateTransitGatewayPrefixListReferenceRequest;
class CreateTransitGatewayRouteRequest;
class CreateTransitGatewayRouteTableRequest;
class CreateTransitGatewayRouteTableAnnouncementRequest;
class CreateTransitGatewayVpcAttachmentRequest;
class CreateVerifiedAccessEndpointRequest;
class CreateVerifiedAccessGroupRequest;
class CreateVerifiedAccessInstanceRequest;
class CreateVerifiedAccessTrustProviderRequest;
class CreateVirtualEdgeNetworkGatewayRequest;
class CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest;
class CreateVirtualEdgeNetworkGatewayRouteTableRequest;
class CreateVirtualEdgeNetworkGatewayRouteTableAssociationRequest;
class CreateVirtualEdgeNetworkGatewayRoutesRequest;
class CreateVirtualEdgeNetworkRouteServerPeerRequest;
class CreateVolumeRequest;
class CreateVpcRequest;
class CreateVpcBlockPublicAccessExclusionRequest;
class CreateVpcEncryptionControlRequest;
class CreateVpcEndpointRequest;
class CreateVpcEndpointConnectionNotificationRequest;
class CreateVpcEndpointServiceConfigurationRequest;
class CreateVpcPeeringConnectionRequest;
class CreateVpnConcentratorRequest;
class CreateVpnConnectionRequest;
class CreateVpnConnectionRouteRequest;
class CreateVpnGatewayRequest;
class DeleteApplicationStatusCheckRequest;
class DeleteCapacityManagerDataExportRequest;
class DeleteCarrierGatewayRequest;
class DeleteClientVpnEndpointRequest;
class DeleteClientVpnEndpointAuthorizationPolicyRequest;
class DeleteClientVpnRouteRequest;
class DeleteCoipCidrRequest;
class DeleteCoipPoolRequest;
class DeleteCustomerGatewayRequest;
class DeleteDhcpOptionsRequest;
class DeleteEgressOnlyInternetGatewayRequest;
class DeleteFleetsRequest;
class DeleteFlowLogsRequest;
class DeleteFpgaImageRequest;
class DeleteImageUsageReportRequest;
class DeleteInstanceConnectEndpointRequest;
class DeleteInstanceEventWindowRequest;
class DeleteInternetGatewayRequest;
class DeleteIpamRequest;
class DeleteIpamExternalResourceVerificationTokenRequest;
class DeleteIpamInternetRegistryAssociationRequest;
class DeleteIpamPolicyRequest;
class DeleteIpamPoolRequest;
class DeleteIpamPrefixListResolverRequest;
class DeleteIpamPrefixListResolverTargetRequest;
class DeleteIpamResourceDiscoveryRequest;
class DeleteIpamRoutingPolicyRegistrationRequest;
class DeleteIpamScopeRequest;
class DeleteKeyPairRequest;
class DeleteLaunchTemplateRequest;
class DeleteLaunchTemplateVersionsRequest;
class DeleteLocalGatewayRouteRequest;
class DeleteLocalGatewayRouteTableRequest;
class DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationRequest;
class DeleteLocalGatewayRouteTableVpcAssociationRequest;
class DeleteLocalGatewayVirtualInterfaceRequest;
class DeleteLocalGatewayVirtualInterfaceGroupRequest;
class DeleteManagedPrefixListRequest;
class DeleteMetricCategoryRequest;
class DeleteNatGatewayRequest;
class DeleteNetworkAclRequest;
class DeleteNetworkAclEntryRequest;
class DeleteNetworkInsightsAccessScopeRequest;
class DeleteNetworkInsightsAccessScopeAnalysisRequest;
class DeleteNetworkInsightsAnalysisRequest;
class DeleteNetworkInsightsPathRequest;
class DeleteNetworkInterfaceRequest;
class DeleteNetworkInterfacePermissionRequest;
class DeleteNetworkingFlexCostAllocationPoliciesRequest;
class DeletePlacementGroupRequest;
class DeletePublicIpv4PoolRequest;
class DeleteQueuedReservedInstancesRequest;
class DeleteRouteRequest;
class DeleteRouteServerRequest;
class DeleteRouteServerEndpointRequest;
class DeleteRouteServerPeerRequest;
class DeleteRouteTableRequest;
class DeleteSecondaryNetworkRequest;
class DeleteSecondaryNetworkAclRequest;
class DeleteSecondaryNetworkAclAssociationRequest;
class DeleteSecondaryNetworkAclEntriesRequest;
class DeleteSecondarySubnetRequest;
class DeleteSecurityGroupRequest;
class DeleteSnapshotRequest;
class DeleteSpotDatafeedSubscriptionRequest;
class DeleteSubnetRequest;
class DeleteSubnetCidrReservationRequest;
class DeleteTagsRequest;
class DeleteTrafficMirrorFilterRequest;
class DeleteTrafficMirrorFilterRuleRequest;
class DeleteTrafficMirrorSessionRequest;
class DeleteTrafficMirrorTargetRequest;
class DeleteTransitGatewayRequest;
class DeleteTransitGatewayClientVpnAttachmentRequest;
class DeleteTransitGatewayConnectRequest;
class DeleteTransitGatewayConnectPeerRequest;
class DeleteTransitGatewayMeteringPolicyRequest;
class DeleteTransitGatewayMeteringPolicyEntryRequest;
class DeleteTransitGatewayMulticastDomainRequest;
class DeleteTransitGatewayNetworkFunctionAttachmentRequest;
class DeleteTransitGatewayPeeringAttachmentRequest;
class DeleteTransitGatewayPolicyTableRequest;
class DeleteTransitGatewayPolicyTableEntryRequest;
class DeleteTransitGatewayPrefixListReferenceRequest;
class DeleteTransitGatewayRouteRequest;
class DeleteTransitGatewayRouteTableRequest;
class DeleteTransitGatewayRouteTableAnnouncementRequest;
class DeleteTransitGatewayVpcAttachmentRequest;
class DeleteVerifiedAccessEndpointRequest;
class DeleteVerifiedAccessGroupRequest;
class DeleteVerifiedAccessInstanceRequest;
class DeleteVerifiedAccessTrustProviderRequest;
class DeleteVirtualEdgeNetworkGatewayRequest;
class DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementRequest;
class DeleteVirtualEdgeNetworkGatewayRouteTableRequest;
class DeleteVirtualEdgeNetworkGatewayRouteTableAssociationRequest;
class DeleteVirtualEdgeNetworkGatewayRoutesRequest;
class DeleteVirtualEdgeNetworkRouteServerPeerRequest;
class DeleteVolumeRequest;
class DeleteVpcRequest;
class DeleteVpcBlockPublicAccessExclusionRequest;
class DeleteVpcEncryptionControlRequest;
class DeleteVpcEndpointConnectionNotificationsRequest;
class DeleteVpcEndpointServiceConfigurationsRequest;
class DeleteVpcEndpointsRequest;
class DeleteVpcPeeringConnectionRequest;
class DeleteVpnConcentratorRequest;
class DeleteVpnConnectionRequest;
class DeleteVpnConnectionRouteRequest;
class DeleteVpnGatewayRequest;
class DeprovisionByoipCidrRequest;
class DeprovisionIpamByoasnRequest;
class DeprovisionIpamPoolCidrRequest;
class DeprovisionPublicIpv4PoolCidrRequest;
class DeregisterImageRequest;
class DeregisterInstanceEventNotificationAttributesRequest;
class DeregisterTransitGatewayMulticastGroupMembersRequest;
class DeregisterTransitGatewayMulticastGroupSourcesRequest;
class DescribeAccountAttributesRequest;
class DescribeAccountVpcEncryptionControlRequest;
class DescribeAddressTransfersRequest;
class DescribeAddressesRequest;
class DescribeAddressesAttributeRequest;
class DescribeAggregateIdFormatRequest;
class DescribeApplicationStatusRequest;
class DescribeApplicationStatusCheckAssociationsRequest;
class DescribeApplicationStatusChecksRequest;
class DescribeAvailabilityZonesRequest;
class DescribeAwsNetworkPerformanceMetricSubscriptionsRequest;
class DescribeBundleTasksRequest;
class DescribeByoipCidrsRequest;
class DescribeCapacityBlockExtensionHistoryRequest;
class DescribeCapacityBlockExtensionOfferingsRequest;
class DescribeCapacityBlockOfferingsRequest;
class DescribeCapacityBlockStatusRequest;
class DescribeCapacityBlocksRequest;
class DescribeCapacityManagerDataExportsRequest;
class DescribeCapacityReservationBillingRequestsRequest;
class DescribeCapacityReservationCancellationQuotesRequest;
class DescribeCapacityReservationDateChangeQuotesRequest;
class DescribeCapacityReservationFleetsRequest;
class DescribeCapacityReservationTopologyRequest;
class DescribeCapacityReservationsRequest;
class DescribeCarrierGatewaysRequest;
class DescribeClassicLinkInstancesRequest;
class DescribeClientVpnAuthorizationRulesRequest;
class DescribeClientVpnConnectionsRequest;
class DescribeClientVpnEndpointsRequest;
class DescribeClientVpnRoutesRequest;
class DescribeClientVpnTargetNetworksRequest;
class DescribeCoipPoolsRequest;
class DescribeConversionTasksRequest;
class DescribeCustomerGatewaysRequest;
class DescribeDeclarativePoliciesReportsRequest;
class DescribeDhcpOptionsRequest;
class DescribeEgressOnlyInternetGatewaysRequest;
class DescribeElasticGpusRequest;
class DescribeExportImageTasksRequest;
class DescribeExportTasksRequest;
class DescribeFastLaunchImagesRequest;
class DescribeFastSnapshotRestoresRequest;
class DescribeFleetHistoryRequest;
class DescribeFleetInstancesRequest;
class DescribeFleetsRequest;
class DescribeFlowLogsRequest;
class DescribeFpgaImageAttributeRequest;
class DescribeFpgaImagesRequest;
class DescribeHostReservationOfferingsRequest;
class DescribeHostReservationsRequest;
class DescribeHostsRequest;
class DescribeIamInstanceProfileAssociationsRequest;
class DescribeIdFormatRequest;
class DescribeIdentityIdFormatRequest;
class DescribeImageAttributeRequest;
class DescribeImageReferencesRequest;
class DescribeImageUsageReportEntriesRequest;
class DescribeImageUsageReportsRequest;
class DescribeImagesRequest;
class DescribeImportImageTasksRequest;
class DescribeImportSnapshotTasksRequest;
class DescribeInstanceAttributeRequest;
class DescribeInstanceConnectEndpointsRequest;
class DescribeInstanceCreditSpecificationsRequest;
class DescribeInstanceEventNotificationAttributesRequest;
class DescribeInstanceEventWindowsRequest;
class DescribeInstanceImageMetadataRequest;
class DescribeInstanceSqlHaHistoryStatesRequest;
class DescribeInstanceSqlHaStatesRequest;
class DescribeInstanceStatusRequest;
class DescribeInstanceTopologyRequest;
class DescribeInstanceTypeOfferingsRequest;
class DescribeInstanceTypesRequest;
class DescribeInstancesRequest;
class DescribeInternetGatewaysRequest;
class DescribeIpamByoasnRequest;
class DescribeIpamExternalResourceVerificationTokensRequest;
class DescribeIpamInternetRegistryAssociationsRequest;
class DescribeIpamPoliciesRequest;
class DescribeIpamPoolAllocationsRequest;
class DescribeIpamPoolsRequest;
class DescribeIpamPrefixListResolverTargetsRequest;
class DescribeIpamPrefixListResolversRequest;
class DescribeIpamResourceDiscoveriesRequest;
class DescribeIpamResourceDiscoveryAssociationsRequest;
class DescribeIpamScopesRequest;
class DescribeIpamsRequest;
class DescribeIpv6PoolsRequest;
class DescribeKeyPairsRequest;
class DescribeLaunchTemplateVersionsRequest;
class DescribeLaunchTemplatesRequest;
class DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsRequest;
class DescribeLocalGatewayRouteTableVpcAssociationsRequest;
class DescribeLocalGatewayRouteTablesRequest;
class DescribeLocalGatewayVirtualInterfaceGroupsRequest;
class DescribeLocalGatewayVirtualInterfacesRequest;
class DescribeLocalGatewaysRequest;
class DescribeLockedSnapshotsRequest;
class DescribeMacHostsRequest;
class DescribeMacModificationTasksRequest;
class DescribeManagedPrefixListsRequest;
class DescribeMetricCategoriesRequest;
class DescribeMovingAddressesRequest;
class DescribeNatGatewaysRequest;
class DescribeNetworkAclsRequest;
class DescribeNetworkInsightsAccessScopeAnalysesRequest;
class DescribeNetworkInsightsAccessScopesRequest;
class DescribeNetworkInsightsAnalysesRequest;
class DescribeNetworkInsightsPathsRequest;
class DescribeNetworkInterfaceAttributeRequest;
class DescribeNetworkInterfacePermissionsRequest;
class DescribeNetworkInterfacesRequest;
class DescribeNetworkingFlexCostAllocationPoliciesRequest;
class DescribeNetworkingFlexCostAllocationPolicyAssociationsRequest;
class DescribeOutpostLagsRequest;
class DescribePlacementGroupsRequest;
class DescribePrefixListsRequest;
class DescribePrincipalIdFormatRequest;
class DescribePublicIpv4PoolsRequest;
class DescribeRegionsRequest;
class DescribeReplaceRootVolumeTasksRequest;
class DescribeReservedInstancesRequest;
class DescribeReservedInstancesListingsRequest;
class DescribeReservedInstancesModificationsRequest;
class DescribeReservedInstancesOfferingsRequest;
class DescribeRouteServerEndpointsRequest;
class DescribeRouteServerPeersRequest;
class DescribeRouteServersRequest;
class DescribeRouteTablesRequest;
class DescribeScheduledInstanceAvailabilityRequest;
class DescribeScheduledInstancesRequest;
class DescribeSecondaryInterfacesRequest;
class DescribeSecondaryNetworkAclAssociationsRequest;
class DescribeSecondaryNetworkAclEntriesRequest;
class DescribeSecondaryNetworkAclsRequest;
class DescribeSecondaryNetworksRequest;
class DescribeSecondarySubnetsRequest;
class DescribeSecurityGroupReferencesRequest;
class DescribeSecurityGroupRulesRequest;
class DescribeSecurityGroupVpcAssociationsRequest;
class DescribeSecurityGroupsRequest;
class DescribeServiceLinkVirtualInterfacesRequest;
class DescribeSnapshotAttributeRequest;
class DescribeSnapshotTierStatusRequest;
class DescribeSnapshotsRequest;
class DescribeSpotDatafeedSubscriptionRequest;
class DescribeSpotFleetInstancesRequest;
class DescribeSpotFleetRequestHistoryRequest;
class DescribeSpotFleetRequestsRequest;
class DescribeSpotInstanceRequestsRequest;
class DescribeSpotPriceHistoryRequest;
class DescribeStaleSecurityGroupsRequest;
class DescribeStoreImageTasksRequest;
class DescribeSubnetsRequest;
class DescribeTagsRequest;
class DescribeTrafficMirrorFilterRulesRequest;
class DescribeTrafficMirrorFiltersRequest;
class DescribeTrafficMirrorSessionsRequest;
class DescribeTrafficMirrorTargetsRequest;
class DescribeTransitGatewayAttachmentsRequest;
class DescribeTransitGatewayConnectPeersRequest;
class DescribeTransitGatewayConnectsRequest;
class DescribeTransitGatewayMeteringPoliciesRequest;
class DescribeTransitGatewayMulticastDomainsRequest;
class DescribeTransitGatewayNetworkFunctionAttachmentsRequest;
class DescribeTransitGatewayPeeringAttachmentsRequest;
class DescribeTransitGatewayPolicyTablesRequest;
class DescribeTransitGatewayRouteTableAnnouncementsRequest;
class DescribeTransitGatewayRouteTablesRequest;
class DescribeTransitGatewayVpcAttachmentsRequest;
class DescribeTransitGatewaysRequest;
class DescribeTrunkInterfaceAssociationsRequest;
class DescribeVerifiedAccessEndpointsRequest;
class DescribeVerifiedAccessGroupsRequest;
class DescribeVerifiedAccessInstanceLoggingConfigurationsRequest;
class DescribeVerifiedAccessInstancesRequest;
class DescribeVerifiedAccessTrustProvidersRequest;
class DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsRequest;
class DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest;
class DescribeVirtualEdgeNetworkGatewayRouteTableFibRequest;
class DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest;
class DescribeVirtualEdgeNetworkGatewayRouteTablesRequest;
class DescribeVirtualEdgeNetworkGatewayRoutesRequest;
class DescribeVirtualEdgeNetworkGatewaysRequest;
class DescribeVirtualEdgeNetworkRouteServerPeersRequest;
class DescribeVolumeAttributeRequest;
class DescribeVolumeStatusRequest;
class DescribeVolumesRequest;
class DescribeVolumesModificationsRequest;
class DescribeVpcAttributeRequest;
class DescribeVpcBlockPublicAccessExclusionsRequest;
class DescribeVpcBlockPublicAccessOptionsRequest;
class DescribeVpcClassicLinkRequest;
class DescribeVpcClassicLinkDnsSupportRequest;
class DescribeVpcEncryptionControlsRequest;
class DescribeVpcEndpointAssociationsRequest;
class DescribeVpcEndpointConnectionNotificationsRequest;
class DescribeVpcEndpointConnectionsRequest;
class DescribeVpcEndpointServiceConfigurationsRequest;
class DescribeVpcEndpointServicePermissionsRequest;
class DescribeVpcEndpointServicesRequest;
class DescribeVpcEndpointsRequest;
class DescribeVpcPeeringConnectionsRequest;
class DescribeVpcsRequest;
class DescribeVpnConcentratorsRequest;
class DescribeVpnConnectionsRequest;
class DescribeVpnGatewaysRequest;
class DetachClassicLinkVpcRequest;
class DetachImageWatermarkRequest;
class DetachInternetGatewayRequest;
class DetachNetworkInterfaceRequest;
class DetachVerifiedAccessTrustProviderRequest;
class DetachVolumeRequest;
class DetachVpnGatewayRequest;
class DisableAddressTransferRequest;
class DisableAllowedImagesSettingsRequest;
class DisableApplicationStatusCheckSuppressionRequest;
class DisableAwsNetworkPerformanceMetricSubscriptionRequest;
class DisableAwsOrganizationsFeatureRequest;
class DisableAwsOrganizationsManagementRequest;
class DisableCapacityManagerRequest;
class DisableEbsEncryptionByDefaultRequest;
class DisableFastLaunchRequest;
class DisableFastSnapshotRestoresRequest;
class DisableImageRequest;
class DisableImageBlockPublicAccessRequest;
class DisableImageDeprecationRequest;
class DisableImageDeregistrationProtectionRequest;
class DisableInstanceSqlHaStandbyDetectionsRequest;
class DisableIpamOrganizationAdminAccountRequest;
class DisableIpamPolicyRequest;
class DisableRouteServerPropagationRequest;
class DisableSerialConsoleAccessRequest;
class DisableSnapshotBlockPublicAccessRequest;
class DisableTransitGatewayRouteTablePropagationRequest;
class DisableVgwRoutePropagationRequest;
class DisableVpcClassicLinkRequest;
class DisableVpcClassicLinkDnsSupportRequest;
class DisassociateAddressRequest;
class DisassociateApplicationStatusCheckRequest;
class DisassociateCapacityReservationBillingOwnerRequest;
class DisassociateClientVpnTargetNetworkRequest;
class DisassociateEnclaveCertificateIamRoleRequest;
class DisassociateIamInstanceProfileRequest;
class DisassociateInstanceEventWindowRequest;
class DisassociateIpamByoasnRequest;
class DisassociateIpamResourceDiscoveryRequest;
class DisassociateKmsKeyIdRequest;
class DisassociateNatGatewayAddressRequest;
class DisassociateNetworkingFlexCostAllocationPolicyRequest;
class DisassociateRouteServerRequest;
class DisassociateRouteTableRequest;
class DisassociateSecurityGroupVpcRequest;
class DisassociateSubnetCidrBlockRequest;
class DisassociateTransitGatewayMulticastDomainRequest;
class DisassociateTransitGatewayPolicyTableRequest;
class DisassociateTransitGatewayRouteTableRequest;
class DisassociateTrunkInterfaceRequest;
class DisassociateVpcCidrBlockRequest;
class EnableAddressTransferRequest;
class EnableAllowedImagesSettingsRequest;
class EnableApplicationStatusCheckSuppressionRequest;
class EnableAwsNetworkPerformanceMetricSubscriptionRequest;
class EnableAwsOrganizationsFeatureRequest;
class EnableAwsOrganizationsManagementRequest;
class EnableCapacityManagerRequest;
class EnableEbsEncryptionByDefaultRequest;
class EnableFastLaunchRequest;
class EnableFastSnapshotRestoresRequest;
class EnableImageRequest;
class EnableImageBlockPublicAccessRequest;
class EnableImageDeprecationRequest;
class EnableImageDeregistrationProtectionRequest;
class EnableInstanceSqlHaStandbyDetectionsRequest;
class EnableIpamInternetRegistryAssociationRequest;
class EnableIpamOrganizationAdminAccountRequest;
class EnableIpamPolicyRequest;
class EnableReachabilityAnalyzerOrganizationSharingRequest;
class EnableRouteServerPropagationRequest;
class EnableSerialConsoleAccessRequest;
class EnableSnapshotBlockPublicAccessRequest;
class EnableTransitGatewayRouteTablePropagationRequest;
class EnableVgwRoutePropagationRequest;
class EnableVolumeIORequest;
class EnableVpcClassicLinkRequest;
class EnableVpcClassicLinkDnsSupportRequest;
class ExportClientVpnClientCertificateRevocationListRequest;
class ExportClientVpnClientConfigurationRequest;
class ExportImageRequest;
class ExportTransitGatewayRoutesRequest;
class ExportVerifiedAccessInstanceClientConfigurationRequest;
class FailoverVolumesRequest;
class GetActiveVpnTunnelStatusRequest;
class GetAllowedImagesSettingsRequest;
class GetAssociatedEnclaveCertificateIamRolesRequest;
class GetAssociatedIpv6PoolCidrsRequest;
class GetAwsNetworkPerformanceDataRequest;
class GetAwsOrganizationsFeatureStateRequest;
class GetCapacityManagerAttributesRequest;
class GetCapacityManagerMetricDataRequest;
class GetCapacityManagerMetricDimensionsRequest;
class GetCapacityManagerMonitoredTagKeysRequest;
class GetCapacityManagerSupportabilityScoresRequest;
class GetCapacityReservationUsageRequest;
class GetClientVpnEndpointAuthorizationPolicyRequest;
class GetCoipPoolUsageRequest;
class GetConsoleOutputRequest;
class GetConsoleScreenshotRequest;
class GetDeclarativePoliciesReportSummaryRequest;
class GetDefaultCreditSpecificationRequest;
class GetEbsDefaultKmsKeyIdRequest;
class GetEbsEncryptionByDefaultRequest;
class GetEnabledIpamPolicyRequest;
class GetFlowLogsIntegrationTemplateRequest;
class GetGroupsForCapacityReservationRequest;
class GetHostReservationPurchasePreviewRequest;
class GetImageAncestryRequest;
class GetImageBlockPublicAccessStateRequest;
class GetImageFindingsRequest;
class GetInstanceMetadataDefaultsRequest;
class GetInstanceTpmEkPubRequest;
class GetInstanceTypesFromInstanceRequirementsRequest;
class GetInstanceUefiDataRequest;
class GetIpamAddressHistoryRequest;
class GetIpamDiscoveredAccountsRequest;
class GetIpamDiscoveredPublicAddressesRequest;
class GetIpamDiscoveredResourceCidrsRequest;
class GetIpamDiscoveredRoutesRequest;
class GetIpamInternetRegistryAssociationAsnsRequest;
class GetIpamInternetRegistryAssociationCidrsRequest;
class GetIpamPolicyAllocationRulesRequest;
class GetIpamPolicyOrganizationTargetsRequest;
class GetIpamPoolAllocationsRequest;
class GetIpamPoolCidrsRequest;
class GetIpamPrefixListResolverRulesRequest;
class GetIpamPrefixListResolverVersionEntriesRequest;
class GetIpamPrefixListResolverVersionsRequest;
class GetIpamResourceCidrsRequest;
class GetIpamRouteOriginAuthorizationsRequest;
class GetIpamRouteProtectionFindingsRequest;
class GetIpamRoutingPolicyRegistrationDeltasRequest;
class GetIpamRoutingPolicyRegistrationsRequest;
class GetLaunchTemplateDataRequest;
class GetManagedPrefixListAssociationsRequest;
class GetManagedPrefixListEntriesRequest;
class GetManagedResourceVisibilityRequest;
class GetNetworkInsightsAccessScopeAnalysisFindingsRequest;
class GetNetworkInsightsAccessScopeContentRequest;
class GetNetworkingFlexCostAllocationPolicyVersionsRequest;
class GetPasswordDataRequest;
class GetReservedInstancesExchangeQuoteRequest;
class GetRouteServerAssociationsRequest;
class GetRouteServerPropagationsRequest;
class GetRouteServerRoutingDatabaseRequest;
class GetSecurityGroupsForVpcRequest;
class GetSerialConsoleAccessStatusRequest;
class GetSnapshotBlockPublicAccessStateRequest;
class GetSpotPlacementScoresRequest;
class GetSubnetCidrReservationsRequest;
class GetTransitGatewayAttachmentNatConfigurationRequest;
class GetTransitGatewayAttachmentPropagationsRequest;
class GetTransitGatewayMeteringPolicyEntriesRequest;
class GetTransitGatewayMulticastDomainAssociationsRequest;
class GetTransitGatewayPolicyTableAssociationsRequest;
class GetTransitGatewayPolicyTableEntriesRequest;
class GetTransitGatewayPrefixListReferencesRequest;
class GetTransitGatewayRouteTableAssociationsRequest;
class GetTransitGatewayRouteTablePropagationsRequest;
class GetVerifiedAccessEndpointPolicyRequest;
class GetVerifiedAccessEndpointTargetsRequest;
class GetVerifiedAccessGroupPolicyRequest;
class GetVpcResourcesBlockingEncryptionEnforcementRequest;
class GetVpnConnectionDeviceSampleConfigurationRequest;
class GetVpnConnectionDeviceTypesRequest;
class GetVpnTunnelReplacementStatusRequest;
class ImportClientVpnClientCertificateRevocationListRequest;
class ImportImageRequest;
class ImportInstanceRequest;
class ImportKeyPairRequest;
class ImportSnapshotRequest;
class ImportVolumeRequest;
class ListImagesInRecycleBinRequest;
class ListSnapshotsInRecycleBinRequest;
class ListVolumesInRecycleBinRequest;
class LockSnapshotRequest;
class ModifyAccountVpcEncryptionControlRequest;
class ModifyAddressAttributeRequest;
class ModifyApplicationStatusCheckRequest;
class ModifyAvailabilityZoneGroupRequest;
class ModifyCapacityReservationRequest;
class ModifyCapacityReservationFleetRequest;
class ModifyClientVpnEndpointRequest;
class ModifyClientVpnEndpointAuthorizationPolicyRequest;
class ModifyDefaultCreditSpecificationRequest;
class ModifyEbsDefaultKmsKeyIdRequest;
class ModifyFleetRequest;
class ModifyFpgaImageAttributeRequest;
class ModifyHostsRequest;
class ModifyIdFormatRequest;
class ModifyIdentityIdFormatRequest;
class ModifyImageAttributeRequest;
class ModifyInstanceAttributeRequest;
class ModifyInstanceCapacityReservationAttributesRequest;
class ModifyInstanceConnectEndpointRequest;
class ModifyInstanceCpuOptionsRequest;
class ModifyInstanceCreditSpecificationRequest;
class ModifyInstanceEventStartTimeRequest;
class ModifyInstanceEventWindowRequest;
class ModifyInstanceMaintenanceOptionsRequest;
class ModifyInstanceMetadataDefaultsRequest;
class ModifyInstanceMetadataOptionsRequest;
class ModifyInstanceNetworkPerformanceOptionsRequest;
class ModifyInstancePlacementRequest;
class ModifyIpamRequest;
class ModifyIpamPolicyAllocationRulesRequest;
class ModifyIpamPoolRequest;
class ModifyIpamPoolAllocationRequest;
class ModifyIpamPrefixListResolverRequest;
class ModifyIpamPrefixListResolverTargetRequest;
class ModifyIpamResourceCidrRequest;
class ModifyIpamResourceDiscoveryRequest;
class ModifyIpamRoutingPolicyRegistrationRequest;
class ModifyIpamScopeRequest;
class ModifyLaunchTemplateRequest;
class ModifyLocalGatewayRouteRequest;
class ModifyManagedPrefixListRequest;
class ModifyManagedResourceVisibilityRequest;
class ModifyMetricCategoryRequest;
class ModifyNetworkInterfaceAttributeRequest;
class ModifyNetworkingFlexCostAllocationPolicyRequest;
class ModifyPrivateDnsNameOptionsRequest;
class ModifyPublicIpDnsNameOptionsRequest;
class ModifyReservedInstancesRequest;
class ModifyRouteServerRequest;
class ModifySecurityGroupAttributeRequest;
class ModifySecurityGroupRulesRequest;
class ModifySnapshotAttributeRequest;
class ModifySnapshotTierRequest;
class ModifySpotFleetRequestRequest;
class ModifySubnetAttributeRequest;
class ModifyTrafficMirrorFilterNetworkServicesRequest;
class ModifyTrafficMirrorFilterRuleRequest;
class ModifyTrafficMirrorSessionRequest;
class ModifyTransitGatewayRequest;
class ModifyTransitGatewayAttachmentNatConfigurationRequest;
class ModifyTransitGatewayMeteringPolicyRequest;
class ModifyTransitGatewayNetworkFunctionAttachmentRequest;
class ModifyTransitGatewayPeeringAttachmentRequest;
class ModifyTransitGatewayPolicyTableEntryRequest;
class ModifyTransitGatewayPrefixListReferenceRequest;
class ModifyTransitGatewayVpcAttachmentRequest;
class ModifyVerifiedAccessEndpointRequest;
class ModifyVerifiedAccessEndpointPolicyRequest;
class ModifyVerifiedAccessGroupRequest;
class ModifyVerifiedAccessGroupPolicyRequest;
class ModifyVerifiedAccessInstanceRequest;
class ModifyVerifiedAccessInstanceLoggingConfigurationRequest;
class ModifyVerifiedAccessTrustProviderRequest;
class ModifyVolumeRequest;
class ModifyVolumeAttributeRequest;
class ModifyVpcAttributeRequest;
class ModifyVpcBlockPublicAccessExclusionRequest;
class ModifyVpcBlockPublicAccessOptionsRequest;
class ModifyVpcEncryptionControlRequest;
class ModifyVpcEndpointRequest;
class ModifyVpcEndpointConnectionNotificationRequest;
class ModifyVpcEndpointPayerResponsibilityRequest;
class ModifyVpcEndpointServiceConfigurationRequest;
class ModifyVpcEndpointServicePayerResponsibilityRequest;
class ModifyVpcEndpointServicePermissionsRequest;
class ModifyVpcPeeringConnectionOptionsRequest;
class ModifyVpcTenancyRequest;
class ModifyVpnConnectionRequest;
class ModifyVpnConnectionOptionsRequest;
class ModifyVpnTunnelCertificateRequest;
class ModifyVpnTunnelOptionsRequest;
class MonitorInstancesRequest;
class MoveAddressToVpcRequest;
class MoveByoipCidrToIpamRequest;
class MoveCapacityReservationInstancesRequest;
class ProvisionByoipCidrRequest;
class ProvisionIpamByoasnRequest;
class ProvisionIpamPoolCidrRequest;
class ProvisionPublicIpv4PoolCidrRequest;
class PurchaseCapacityBlockRequest;
class PurchaseCapacityBlockExtensionRequest;
class PurchaseHostReservationRequest;
class PurchaseReservedInstancesOfferingRequest;
class PurchaseScheduledInstancesRequest;
class RebootInstancesRequest;
class RegisterImageRequest;
class RegisterInstanceEventNotificationAttributesRequest;
class RegisterTransitGatewayMulticastGroupMembersRequest;
class RegisterTransitGatewayMulticastGroupSourcesRequest;
class RejectCapacityReservationBillingOwnershipRequest;
class RejectTransitGatewayClientVpnAttachmentRequest;
class RejectTransitGatewayMulticastDomainAssociationsRequest;
class RejectTransitGatewayPeeringAttachmentRequest;
class RejectTransitGatewaySseConnectAttachmentRequest;
class RejectTransitGatewayVpcAttachmentRequest;
class RejectVpcEndpointConnectionsRequest;
class RejectVpcPeeringConnectionRequest;
class ReleaseAddressRequest;
class ReleaseHostsRequest;
class ReleaseIpamPoolAllocationRequest;
class ReplaceIamInstanceProfileAssociationRequest;
class ReplaceImageCriteriaInAllowedImagesSettingsRequest;
class ReplaceImageInstanceTypeSpecificationRequest;
class ReplaceNetworkAclAssociationRequest;
class ReplaceNetworkAclEntryRequest;
class ReplaceRouteRequest;
class ReplaceRouteTableAssociationRequest;
class ReplaceTransitGatewayRouteRequest;
class ReplaceVpnTunnelRequest;
class ReportInstanceStatusRequest;
class RequestSpotFleetRequest;
class RequestSpotInstancesRequest;
class ResetAddressAttributeRequest;
class ResetEbsDefaultKmsKeyIdRequest;
class ResetFpgaImageAttributeRequest;
class ResetImageAttributeRequest;
class ResetInstanceAttributeRequest;
class ResetNetworkInterfaceAttributeRequest;
class ResetSecurityGroupAttributeRequest;
class ResetSnapshotAttributeRequest;
class RestoreAddressToClassicRequest;
class RestoreImageFromRecycleBinRequest;
class RestoreManagedPrefixListVersionRequest;
class RestoreSnapshotFromRecycleBinRequest;
class RestoreSnapshotTierRequest;
class RestoreVolumeFromRecycleBinRequest;
class RevokeClientVpnIngressRequest;
class RevokeSecurityGroupEgressRequest;
class RevokeSecurityGroupIngressRequest;
class RunInstancesRequest;
class RunScheduledInstancesRequest;
class SearchLocalGatewayRoutesRequest;
class SearchTransitGatewayMulticastGroupsRequest;
class SearchTransitGatewayRoutesRequest;
class SendDiagnosticInterruptRequest;
class StartDeclarativePoliciesReportRequest;
class StartInstancesRequest;
class StartNetworkInsightsAccessScopeAnalysisRequest;
class StartNetworkInsightsAnalysisRequest;
class StartVpcEndpointServicePrivateDnsVerificationRequest;
class StopInstancesRequest;
class TerminateClientVpnConnectionsRequest;
class TerminateInstancesRequest;
class UnassignIpv6AddressesRequest;
class UnassignPrivateIpAddressesRequest;
class UnassignPrivateNatGatewayAddressRequest;
class UnlockSnapshotRequest;
class UnmonitorInstancesRequest;
class UpdateCapacityManagerMonitoredTagKeysRequest;
class UpdateCapacityManagerOrganizationsAccessRequest;
class UpdateInterruptibleCapacityReservationAllocationRequest;
class UpdateSecurityGroupRuleDescriptionsEgressRequest;
class UpdateSecurityGroupRuleDescriptionsIngressRequest;
class ValidateSecurityGroupQuotasForInterfaceRequest;
class WithdrawByoipCidrRequest;
/* End of service model forward declarations required in EC2Client header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AcceptAddressTransferResponse, EC2Error> AcceptAddressTransferOutcome;
typedef Aws::Utils::Outcome<AcceptCapacityReservationBillingOwnershipResponse, EC2Error> AcceptCapacityReservationBillingOwnershipOutcome;
typedef Aws::Utils::Outcome<AcceptReservedInstancesExchangeQuoteResponse, EC2Error> AcceptReservedInstancesExchangeQuoteOutcome;
typedef Aws::Utils::Outcome<AcceptTransitGatewayClientVpnAttachmentResponse, EC2Error> AcceptTransitGatewayClientVpnAttachmentOutcome;
typedef Aws::Utils::Outcome<AcceptTransitGatewayMulticastDomainAssociationsResponse, EC2Error>
    AcceptTransitGatewayMulticastDomainAssociationsOutcome;
typedef Aws::Utils::Outcome<AcceptTransitGatewayPeeringAttachmentResponse, EC2Error> AcceptTransitGatewayPeeringAttachmentOutcome;
typedef Aws::Utils::Outcome<AcceptTransitGatewaySseConnectAttachmentResponse, EC2Error> AcceptTransitGatewaySseConnectAttachmentOutcome;
typedef Aws::Utils::Outcome<AcceptTransitGatewayVpcAttachmentResponse, EC2Error> AcceptTransitGatewayVpcAttachmentOutcome;
typedef Aws::Utils::Outcome<AcceptVpcEndpointConnectionsResponse, EC2Error> AcceptVpcEndpointConnectionsOutcome;
typedef Aws::Utils::Outcome<AcceptVpcPeeringConnectionResponse, EC2Error> AcceptVpcPeeringConnectionOutcome;
typedef Aws::Utils::Outcome<AdvertiseByoipCidrResponse, EC2Error> AdvertiseByoipCidrOutcome;
typedef Aws::Utils::Outcome<AllocateAddressResponse, EC2Error> AllocateAddressOutcome;
typedef Aws::Utils::Outcome<AllocateHostsResponse, EC2Error> AllocateHostsOutcome;
typedef Aws::Utils::Outcome<AllocateIpamPoolCidrResponse, EC2Error> AllocateIpamPoolCidrOutcome;
typedef Aws::Utils::Outcome<ApplySecurityGroupsToClientVpnTargetNetworkResponse, EC2Error>
    ApplySecurityGroupsToClientVpnTargetNetworkOutcome;
typedef Aws::Utils::Outcome<AssignIpv6AddressesResponse, EC2Error> AssignIpv6AddressesOutcome;
typedef Aws::Utils::Outcome<AssignPrivateIpAddressesResponse, EC2Error> AssignPrivateIpAddressesOutcome;
typedef Aws::Utils::Outcome<AssignPrivateNatGatewayAddressResponse, EC2Error> AssignPrivateNatGatewayAddressOutcome;
typedef Aws::Utils::Outcome<AssociateAddressResponse, EC2Error> AssociateAddressOutcome;
typedef Aws::Utils::Outcome<AssociateApplicationStatusCheckResponse, EC2Error> AssociateApplicationStatusCheckOutcome;
typedef Aws::Utils::Outcome<AssociateCapacityReservationBillingOwnerResponse, EC2Error> AssociateCapacityReservationBillingOwnerOutcome;
typedef Aws::Utils::Outcome<AssociateClientVpnTargetNetworkResponse, EC2Error> AssociateClientVpnTargetNetworkOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> AssociateDhcpOptionsOutcome;
typedef Aws::Utils::Outcome<AssociateEnclaveCertificateIamRoleResponse, EC2Error> AssociateEnclaveCertificateIamRoleOutcome;
typedef Aws::Utils::Outcome<AssociateIamInstanceProfileResponse, EC2Error> AssociateIamInstanceProfileOutcome;
typedef Aws::Utils::Outcome<AssociateInstanceEventWindowResponse, EC2Error> AssociateInstanceEventWindowOutcome;
typedef Aws::Utils::Outcome<AssociateIpamByoasnResponse, EC2Error> AssociateIpamByoasnOutcome;
typedef Aws::Utils::Outcome<AssociateIpamResourceDiscoveryResponse, EC2Error> AssociateIpamResourceDiscoveryOutcome;
typedef Aws::Utils::Outcome<AssociateKmsKeyIdResponse, EC2Error> AssociateKmsKeyIdOutcome;
typedef Aws::Utils::Outcome<AssociateNatGatewayAddressResponse, EC2Error> AssociateNatGatewayAddressOutcome;
typedef Aws::Utils::Outcome<AssociateNetworkingFlexCostAllocationPolicyResponse, EC2Error>
    AssociateNetworkingFlexCostAllocationPolicyOutcome;
typedef Aws::Utils::Outcome<AssociateRouteServerResponse, EC2Error> AssociateRouteServerOutcome;
typedef Aws::Utils::Outcome<AssociateRouteTableResponse, EC2Error> AssociateRouteTableOutcome;
typedef Aws::Utils::Outcome<AssociateSecurityGroupVpcResponse, EC2Error> AssociateSecurityGroupVpcOutcome;
typedef Aws::Utils::Outcome<AssociateSubnetCidrBlockResponse, EC2Error> AssociateSubnetCidrBlockOutcome;
typedef Aws::Utils::Outcome<AssociateTransitGatewayMulticastDomainResponse, EC2Error> AssociateTransitGatewayMulticastDomainOutcome;
typedef Aws::Utils::Outcome<AssociateTransitGatewayPolicyTableResponse, EC2Error> AssociateTransitGatewayPolicyTableOutcome;
typedef Aws::Utils::Outcome<AssociateTransitGatewayRouteTableResponse, EC2Error> AssociateTransitGatewayRouteTableOutcome;
typedef Aws::Utils::Outcome<AssociateTrunkInterfaceResponse, EC2Error> AssociateTrunkInterfaceOutcome;
typedef Aws::Utils::Outcome<AssociateVpcCidrBlockResponse, EC2Error> AssociateVpcCidrBlockOutcome;
typedef Aws::Utils::Outcome<AttachClassicLinkVpcResponse, EC2Error> AttachClassicLinkVpcOutcome;
typedef Aws::Utils::Outcome<AttachImageWatermarkResponse, EC2Error> AttachImageWatermarkOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> AttachInternetGatewayOutcome;
typedef Aws::Utils::Outcome<AttachNetworkInterfaceResponse, EC2Error> AttachNetworkInterfaceOutcome;
typedef Aws::Utils::Outcome<AttachVerifiedAccessTrustProviderResponse, EC2Error> AttachVerifiedAccessTrustProviderOutcome;
typedef Aws::Utils::Outcome<AttachVolumeResponse, EC2Error> AttachVolumeOutcome;
typedef Aws::Utils::Outcome<AttachVpnGatewayResponse, EC2Error> AttachVpnGatewayOutcome;
typedef Aws::Utils::Outcome<AuthorizeClientVpnIngressResponse, EC2Error> AuthorizeClientVpnIngressOutcome;
typedef Aws::Utils::Outcome<AuthorizeSecurityGroupEgressResponse, EC2Error> AuthorizeSecurityGroupEgressOutcome;
typedef Aws::Utils::Outcome<AuthorizeSecurityGroupIngressResponse, EC2Error> AuthorizeSecurityGroupIngressOutcome;
typedef Aws::Utils::Outcome<BatchModifyIpamRoutingPolicyRegistrationsResponse, EC2Error> BatchModifyIpamRoutingPolicyRegistrationsOutcome;
typedef Aws::Utils::Outcome<BundleInstanceResponse, EC2Error> BundleInstanceOutcome;
typedef Aws::Utils::Outcome<CancelBundleTaskResponse, EC2Error> CancelBundleTaskOutcome;
typedef Aws::Utils::Outcome<CancelCapacityReservationResponse, EC2Error> CancelCapacityReservationOutcome;
typedef Aws::Utils::Outcome<CancelCapacityReservationFleetsResponse, EC2Error> CancelCapacityReservationFleetsOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> CancelConversionTaskOutcome;
typedef Aws::Utils::Outcome<CancelDeclarativePoliciesReportResponse, EC2Error> CancelDeclarativePoliciesReportOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> CancelExportTaskOutcome;
typedef Aws::Utils::Outcome<CancelImageLaunchPermissionResponse, EC2Error> CancelImageLaunchPermissionOutcome;
typedef Aws::Utils::Outcome<CancelImportTaskResponse, EC2Error> CancelImportTaskOutcome;
typedef Aws::Utils::Outcome<CancelReservedInstancesListingResponse, EC2Error> CancelReservedInstancesListingOutcome;
typedef Aws::Utils::Outcome<CancelSpotFleetRequestsResponse, EC2Error> CancelSpotFleetRequestsOutcome;
typedef Aws::Utils::Outcome<CancelSpotInstanceRequestsResponse, EC2Error> CancelSpotInstanceRequestsOutcome;
typedef Aws::Utils::Outcome<ConfirmProductInstanceResponse, EC2Error> ConfirmProductInstanceOutcome;
typedef Aws::Utils::Outcome<CopyFpgaImageResponse, EC2Error> CopyFpgaImageOutcome;
typedef Aws::Utils::Outcome<CopyImageResponse, EC2Error> CopyImageOutcome;
typedef Aws::Utils::Outcome<CopySnapshotResponse, EC2Error> CopySnapshotOutcome;
typedef Aws::Utils::Outcome<CopyVolumesResponse, EC2Error> CopyVolumesOutcome;
typedef Aws::Utils::Outcome<CreateApplicationStatusCheckResponse, EC2Error> CreateApplicationStatusCheckOutcome;
typedef Aws::Utils::Outcome<CreateCapacityManagerDataExportResponse, EC2Error> CreateCapacityManagerDataExportOutcome;
typedef Aws::Utils::Outcome<CreateCapacityReservationResponse, EC2Error> CreateCapacityReservationOutcome;
typedef Aws::Utils::Outcome<CreateCapacityReservationBySplittingResponse, EC2Error> CreateCapacityReservationBySplittingOutcome;
typedef Aws::Utils::Outcome<CreateCapacityReservationCancellationQuoteResponse, EC2Error> CreateCapacityReservationCancellationQuoteOutcome;
typedef Aws::Utils::Outcome<CreateCapacityReservationDateChangeQuoteResponse, EC2Error> CreateCapacityReservationDateChangeQuoteOutcome;
typedef Aws::Utils::Outcome<CreateCapacityReservationFleetResponse, EC2Error> CreateCapacityReservationFleetOutcome;
typedef Aws::Utils::Outcome<CreateCarrierGatewayResponse, EC2Error> CreateCarrierGatewayOutcome;
typedef Aws::Utils::Outcome<CreateClientVpnEndpointResponse, EC2Error> CreateClientVpnEndpointOutcome;
typedef Aws::Utils::Outcome<CreateClientVpnRouteResponse, EC2Error> CreateClientVpnRouteOutcome;
typedef Aws::Utils::Outcome<CreateCoipCidrResponse, EC2Error> CreateCoipCidrOutcome;
typedef Aws::Utils::Outcome<CreateCoipPoolResponse, EC2Error> CreateCoipPoolOutcome;
typedef Aws::Utils::Outcome<CreateCustomerGatewayResponse, EC2Error> CreateCustomerGatewayOutcome;
typedef Aws::Utils::Outcome<CreateDefaultSubnetResponse, EC2Error> CreateDefaultSubnetOutcome;
typedef Aws::Utils::Outcome<CreateDefaultVpcResponse, EC2Error> CreateDefaultVpcOutcome;
typedef Aws::Utils::Outcome<CreateDelegateMacVolumeOwnershipTaskResponse, EC2Error> CreateDelegateMacVolumeOwnershipTaskOutcome;
typedef Aws::Utils::Outcome<CreateDhcpOptionsResponse, EC2Error> CreateDhcpOptionsOutcome;
typedef Aws::Utils::Outcome<CreateEgressOnlyInternetGatewayResponse, EC2Error> CreateEgressOnlyInternetGatewayOutcome;
typedef Aws::Utils::Outcome<CreateFleetResponse, EC2Error> CreateFleetOutcome;
typedef Aws::Utils::Outcome<CreateFlowLogsResponse, EC2Error> CreateFlowLogsOutcome;
typedef Aws::Utils::Outcome<CreateFpgaImageResponse, EC2Error> CreateFpgaImageOutcome;
typedef Aws::Utils::Outcome<CreateImageResponse, EC2Error> CreateImageOutcome;
typedef Aws::Utils::Outcome<CreateImageUsageReportResponse, EC2Error> CreateImageUsageReportOutcome;
typedef Aws::Utils::Outcome<CreateInstanceConnectEndpointResponse, EC2Error> CreateInstanceConnectEndpointOutcome;
typedef Aws::Utils::Outcome<CreateInstanceEventWindowResponse, EC2Error> CreateInstanceEventWindowOutcome;
typedef Aws::Utils::Outcome<CreateInstanceExportTaskResponse, EC2Error> CreateInstanceExportTaskOutcome;
typedef Aws::Utils::Outcome<CreateInternetGatewayResponse, EC2Error> CreateInternetGatewayOutcome;
typedef Aws::Utils::Outcome<CreateInterruptibleCapacityReservationAllocationResponse, EC2Error>
    CreateInterruptibleCapacityReservationAllocationOutcome;
typedef Aws::Utils::Outcome<CreateIpamResponse, EC2Error> CreateIpamOutcome;
typedef Aws::Utils::Outcome<CreateIpamExternalResourceVerificationTokenResponse, EC2Error>
    CreateIpamExternalResourceVerificationTokenOutcome;
typedef Aws::Utils::Outcome<CreateIpamInternetRegistryAssociationResponse, EC2Error> CreateIpamInternetRegistryAssociationOutcome;
typedef Aws::Utils::Outcome<CreateIpamPolicyResponse, EC2Error> CreateIpamPolicyOutcome;
typedef Aws::Utils::Outcome<CreateIpamPoolResponse, EC2Error> CreateIpamPoolOutcome;
typedef Aws::Utils::Outcome<CreateIpamPrefixListResolverResponse, EC2Error> CreateIpamPrefixListResolverOutcome;
typedef Aws::Utils::Outcome<CreateIpamPrefixListResolverTargetResponse, EC2Error> CreateIpamPrefixListResolverTargetOutcome;
typedef Aws::Utils::Outcome<CreateIpamResourceDiscoveryResponse, EC2Error> CreateIpamResourceDiscoveryOutcome;
typedef Aws::Utils::Outcome<CreateIpamRoutingPolicyRegistrationResponse, EC2Error> CreateIpamRoutingPolicyRegistrationOutcome;
typedef Aws::Utils::Outcome<CreateIpamScopeResponse, EC2Error> CreateIpamScopeOutcome;
typedef Aws::Utils::Outcome<CreateKeyPairResponse, EC2Error> CreateKeyPairOutcome;
typedef Aws::Utils::Outcome<CreateLaunchTemplateResponse, EC2Error> CreateLaunchTemplateOutcome;
typedef Aws::Utils::Outcome<CreateLaunchTemplateVersionResponse, EC2Error> CreateLaunchTemplateVersionOutcome;
typedef Aws::Utils::Outcome<CreateLocalGatewayRouteResponse, EC2Error> CreateLocalGatewayRouteOutcome;
typedef Aws::Utils::Outcome<CreateLocalGatewayRouteTableResponse, EC2Error> CreateLocalGatewayRouteTableOutcome;
typedef Aws::Utils::Outcome<CreateLocalGatewayRouteTableVirtualInterfaceGroupAssociationResponse, EC2Error>
    CreateLocalGatewayRouteTableVirtualInterfaceGroupAssociationOutcome;
typedef Aws::Utils::Outcome<CreateLocalGatewayRouteTableVpcAssociationResponse, EC2Error> CreateLocalGatewayRouteTableVpcAssociationOutcome;
typedef Aws::Utils::Outcome<CreateLocalGatewayVirtualInterfaceResponse, EC2Error> CreateLocalGatewayVirtualInterfaceOutcome;
typedef Aws::Utils::Outcome<CreateLocalGatewayVirtualInterfaceGroupResponse, EC2Error> CreateLocalGatewayVirtualInterfaceGroupOutcome;
typedef Aws::Utils::Outcome<CreateMacSystemIntegrityProtectionModificationTaskResponse, EC2Error>
    CreateMacSystemIntegrityProtectionModificationTaskOutcome;
typedef Aws::Utils::Outcome<CreateManagedPrefixListResponse, EC2Error> CreateManagedPrefixListOutcome;
typedef Aws::Utils::Outcome<CreateMetricCategoryResponse, EC2Error> CreateMetricCategoryOutcome;
typedef Aws::Utils::Outcome<CreateNatGatewayResponse, EC2Error> CreateNatGatewayOutcome;
typedef Aws::Utils::Outcome<CreateNetworkAclResponse, EC2Error> CreateNetworkAclOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> CreateNetworkAclEntryOutcome;
typedef Aws::Utils::Outcome<CreateNetworkInsightsAccessScopeResponse, EC2Error> CreateNetworkInsightsAccessScopeOutcome;
typedef Aws::Utils::Outcome<CreateNetworkInsightsPathResponse, EC2Error> CreateNetworkInsightsPathOutcome;
typedef Aws::Utils::Outcome<CreateNetworkInterfaceResponse, EC2Error> CreateNetworkInterfaceOutcome;
typedef Aws::Utils::Outcome<CreateNetworkInterfacePermissionResponse, EC2Error> CreateNetworkInterfacePermissionOutcome;
typedef Aws::Utils::Outcome<CreateNetworkingFlexCostAllocationPolicyResponse, EC2Error> CreateNetworkingFlexCostAllocationPolicyOutcome;
typedef Aws::Utils::Outcome<CreatePlacementGroupResponse, EC2Error> CreatePlacementGroupOutcome;
typedef Aws::Utils::Outcome<CreatePublicIpv4PoolResponse, EC2Error> CreatePublicIpv4PoolOutcome;
typedef Aws::Utils::Outcome<CreateReplaceRootVolumeTaskResponse, EC2Error> CreateReplaceRootVolumeTaskOutcome;
typedef Aws::Utils::Outcome<CreateReservedInstancesListingResponse, EC2Error> CreateReservedInstancesListingOutcome;
typedef Aws::Utils::Outcome<CreateRestoreImageTaskResponse, EC2Error> CreateRestoreImageTaskOutcome;
typedef Aws::Utils::Outcome<CreateRouteResponse, EC2Error> CreateRouteOutcome;
typedef Aws::Utils::Outcome<CreateRouteServerResponse, EC2Error> CreateRouteServerOutcome;
typedef Aws::Utils::Outcome<CreateRouteServerEndpointResponse, EC2Error> CreateRouteServerEndpointOutcome;
typedef Aws::Utils::Outcome<CreateRouteServerPeerResponse, EC2Error> CreateRouteServerPeerOutcome;
typedef Aws::Utils::Outcome<CreateRouteTableResponse, EC2Error> CreateRouteTableOutcome;
typedef Aws::Utils::Outcome<CreateSecondaryNetworkResponse, EC2Error> CreateSecondaryNetworkOutcome;
typedef Aws::Utils::Outcome<CreateSecondaryNetworkAclResponse, EC2Error> CreateSecondaryNetworkAclOutcome;
typedef Aws::Utils::Outcome<CreateSecondaryNetworkAclAssociationResponse, EC2Error> CreateSecondaryNetworkAclAssociationOutcome;
typedef Aws::Utils::Outcome<CreateSecondaryNetworkAclEntriesResponse, EC2Error> CreateSecondaryNetworkAclEntriesOutcome;
typedef Aws::Utils::Outcome<CreateSecondarySubnetResponse, EC2Error> CreateSecondarySubnetOutcome;
typedef Aws::Utils::Outcome<CreateSecurityGroupResponse, EC2Error> CreateSecurityGroupOutcome;
typedef Aws::Utils::Outcome<CreateSnapshotResponse, EC2Error> CreateSnapshotOutcome;
typedef Aws::Utils::Outcome<CreateSnapshotsResponse, EC2Error> CreateSnapshotsOutcome;
typedef Aws::Utils::Outcome<CreateSpotDatafeedSubscriptionResponse, EC2Error> CreateSpotDatafeedSubscriptionOutcome;
typedef Aws::Utils::Outcome<CreateStoreImageTaskResponse, EC2Error> CreateStoreImageTaskOutcome;
typedef Aws::Utils::Outcome<CreateSubnetResponse, EC2Error> CreateSubnetOutcome;
typedef Aws::Utils::Outcome<CreateSubnetCidrReservationResponse, EC2Error> CreateSubnetCidrReservationOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> CreateTagsOutcome;
typedef Aws::Utils::Outcome<CreateTrafficMirrorFilterResponse, EC2Error> CreateTrafficMirrorFilterOutcome;
typedef Aws::Utils::Outcome<CreateTrafficMirrorFilterRuleResponse, EC2Error> CreateTrafficMirrorFilterRuleOutcome;
typedef Aws::Utils::Outcome<CreateTrafficMirrorSessionResponse, EC2Error> CreateTrafficMirrorSessionOutcome;
typedef Aws::Utils::Outcome<CreateTrafficMirrorTargetResponse, EC2Error> CreateTrafficMirrorTargetOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayResponse, EC2Error> CreateTransitGatewayOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayConnectResponse, EC2Error> CreateTransitGatewayConnectOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayConnectPeerResponse, EC2Error> CreateTransitGatewayConnectPeerOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayMeteringPolicyResponse, EC2Error> CreateTransitGatewayMeteringPolicyOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayMeteringPolicyEntryResponse, EC2Error> CreateTransitGatewayMeteringPolicyEntryOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayMulticastDomainResponse, EC2Error> CreateTransitGatewayMulticastDomainOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayNetworkFunctionAttachmentResponse, EC2Error>
    CreateTransitGatewayNetworkFunctionAttachmentOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayPeeringAttachmentResponse, EC2Error> CreateTransitGatewayPeeringAttachmentOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayPolicyTableResponse, EC2Error> CreateTransitGatewayPolicyTableOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayPolicyTableEntryResponse, EC2Error> CreateTransitGatewayPolicyTableEntryOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayPrefixListReferenceResponse, EC2Error> CreateTransitGatewayPrefixListReferenceOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayRouteResponse, EC2Error> CreateTransitGatewayRouteOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayRouteTableResponse, EC2Error> CreateTransitGatewayRouteTableOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayRouteTableAnnouncementResponse, EC2Error> CreateTransitGatewayRouteTableAnnouncementOutcome;
typedef Aws::Utils::Outcome<CreateTransitGatewayVpcAttachmentResponse, EC2Error> CreateTransitGatewayVpcAttachmentOutcome;
typedef Aws::Utils::Outcome<CreateVerifiedAccessEndpointResponse, EC2Error> CreateVerifiedAccessEndpointOutcome;
typedef Aws::Utils::Outcome<CreateVerifiedAccessGroupResponse, EC2Error> CreateVerifiedAccessGroupOutcome;
typedef Aws::Utils::Outcome<CreateVerifiedAccessInstanceResponse, EC2Error> CreateVerifiedAccessInstanceOutcome;
typedef Aws::Utils::Outcome<CreateVerifiedAccessTrustProviderResponse, EC2Error> CreateVerifiedAccessTrustProviderOutcome;
typedef Aws::Utils::Outcome<CreateVirtualEdgeNetworkGatewayResponse, EC2Error> CreateVirtualEdgeNetworkGatewayOutcome;
typedef Aws::Utils::Outcome<CreateVirtualEdgeNetworkGatewayAllowedAdvertisementResponse, EC2Error>
    CreateVirtualEdgeNetworkGatewayAllowedAdvertisementOutcome;
typedef Aws::Utils::Outcome<CreateVirtualEdgeNetworkGatewayRouteTableResponse, EC2Error> CreateVirtualEdgeNetworkGatewayRouteTableOutcome;
typedef Aws::Utils::Outcome<CreateVirtualEdgeNetworkGatewayRouteTableAssociationResponse, EC2Error>
    CreateVirtualEdgeNetworkGatewayRouteTableAssociationOutcome;
typedef Aws::Utils::Outcome<CreateVirtualEdgeNetworkGatewayRoutesResponse, EC2Error> CreateVirtualEdgeNetworkGatewayRoutesOutcome;
typedef Aws::Utils::Outcome<CreateVirtualEdgeNetworkRouteServerPeerResponse, EC2Error> CreateVirtualEdgeNetworkRouteServerPeerOutcome;
typedef Aws::Utils::Outcome<CreateVolumeResponse, EC2Error> CreateVolumeOutcome;
typedef Aws::Utils::Outcome<CreateVpcResponse, EC2Error> CreateVpcOutcome;
typedef Aws::Utils::Outcome<CreateVpcBlockPublicAccessExclusionResponse, EC2Error> CreateVpcBlockPublicAccessExclusionOutcome;
typedef Aws::Utils::Outcome<CreateVpcEncryptionControlResponse, EC2Error> CreateVpcEncryptionControlOutcome;
typedef Aws::Utils::Outcome<CreateVpcEndpointResponse, EC2Error> CreateVpcEndpointOutcome;
typedef Aws::Utils::Outcome<CreateVpcEndpointConnectionNotificationResponse, EC2Error> CreateVpcEndpointConnectionNotificationOutcome;
typedef Aws::Utils::Outcome<CreateVpcEndpointServiceConfigurationResponse, EC2Error> CreateVpcEndpointServiceConfigurationOutcome;
typedef Aws::Utils::Outcome<CreateVpcPeeringConnectionResponse, EC2Error> CreateVpcPeeringConnectionOutcome;
typedef Aws::Utils::Outcome<CreateVpnConcentratorResponse, EC2Error> CreateVpnConcentratorOutcome;
typedef Aws::Utils::Outcome<CreateVpnConnectionResponse, EC2Error> CreateVpnConnectionOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> CreateVpnConnectionRouteOutcome;
typedef Aws::Utils::Outcome<CreateVpnGatewayResponse, EC2Error> CreateVpnGatewayOutcome;
typedef Aws::Utils::Outcome<DeleteApplicationStatusCheckResponse, EC2Error> DeleteApplicationStatusCheckOutcome;
typedef Aws::Utils::Outcome<DeleteCapacityManagerDataExportResponse, EC2Error> DeleteCapacityManagerDataExportOutcome;
typedef Aws::Utils::Outcome<DeleteCarrierGatewayResponse, EC2Error> DeleteCarrierGatewayOutcome;
typedef Aws::Utils::Outcome<DeleteClientVpnEndpointResponse, EC2Error> DeleteClientVpnEndpointOutcome;
typedef Aws::Utils::Outcome<DeleteClientVpnEndpointAuthorizationPolicyResponse, EC2Error> DeleteClientVpnEndpointAuthorizationPolicyOutcome;
typedef Aws::Utils::Outcome<DeleteClientVpnRouteResponse, EC2Error> DeleteClientVpnRouteOutcome;
typedef Aws::Utils::Outcome<DeleteCoipCidrResponse, EC2Error> DeleteCoipCidrOutcome;
typedef Aws::Utils::Outcome<DeleteCoipPoolResponse, EC2Error> DeleteCoipPoolOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteCustomerGatewayOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteDhcpOptionsOutcome;
typedef Aws::Utils::Outcome<DeleteEgressOnlyInternetGatewayResponse, EC2Error> DeleteEgressOnlyInternetGatewayOutcome;
typedef Aws::Utils::Outcome<DeleteFleetsResponse, EC2Error> DeleteFleetsOutcome;
typedef Aws::Utils::Outcome<DeleteFlowLogsResponse, EC2Error> DeleteFlowLogsOutcome;
typedef Aws::Utils::Outcome<DeleteFpgaImageResponse, EC2Error> DeleteFpgaImageOutcome;
typedef Aws::Utils::Outcome<DeleteImageUsageReportResponse, EC2Error> DeleteImageUsageReportOutcome;
typedef Aws::Utils::Outcome<DeleteInstanceConnectEndpointResponse, EC2Error> DeleteInstanceConnectEndpointOutcome;
typedef Aws::Utils::Outcome<DeleteInstanceEventWindowResponse, EC2Error> DeleteInstanceEventWindowOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteInternetGatewayOutcome;
typedef Aws::Utils::Outcome<DeleteIpamResponse, EC2Error> DeleteIpamOutcome;
typedef Aws::Utils::Outcome<DeleteIpamExternalResourceVerificationTokenResponse, EC2Error>
    DeleteIpamExternalResourceVerificationTokenOutcome;
typedef Aws::Utils::Outcome<DeleteIpamInternetRegistryAssociationResponse, EC2Error> DeleteIpamInternetRegistryAssociationOutcome;
typedef Aws::Utils::Outcome<DeleteIpamPolicyResponse, EC2Error> DeleteIpamPolicyOutcome;
typedef Aws::Utils::Outcome<DeleteIpamPoolResponse, EC2Error> DeleteIpamPoolOutcome;
typedef Aws::Utils::Outcome<DeleteIpamPrefixListResolverResponse, EC2Error> DeleteIpamPrefixListResolverOutcome;
typedef Aws::Utils::Outcome<DeleteIpamPrefixListResolverTargetResponse, EC2Error> DeleteIpamPrefixListResolverTargetOutcome;
typedef Aws::Utils::Outcome<DeleteIpamResourceDiscoveryResponse, EC2Error> DeleteIpamResourceDiscoveryOutcome;
typedef Aws::Utils::Outcome<DeleteIpamRoutingPolicyRegistrationResponse, EC2Error> DeleteIpamRoutingPolicyRegistrationOutcome;
typedef Aws::Utils::Outcome<DeleteIpamScopeResponse, EC2Error> DeleteIpamScopeOutcome;
typedef Aws::Utils::Outcome<DeleteKeyPairResponse, EC2Error> DeleteKeyPairOutcome;
typedef Aws::Utils::Outcome<DeleteLaunchTemplateResponse, EC2Error> DeleteLaunchTemplateOutcome;
typedef Aws::Utils::Outcome<DeleteLaunchTemplateVersionsResponse, EC2Error> DeleteLaunchTemplateVersionsOutcome;
typedef Aws::Utils::Outcome<DeleteLocalGatewayRouteResponse, EC2Error> DeleteLocalGatewayRouteOutcome;
typedef Aws::Utils::Outcome<DeleteLocalGatewayRouteTableResponse, EC2Error> DeleteLocalGatewayRouteTableOutcome;
typedef Aws::Utils::Outcome<DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationResponse, EC2Error>
    DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationOutcome;
typedef Aws::Utils::Outcome<DeleteLocalGatewayRouteTableVpcAssociationResponse, EC2Error> DeleteLocalGatewayRouteTableVpcAssociationOutcome;
typedef Aws::Utils::Outcome<DeleteLocalGatewayVirtualInterfaceResponse, EC2Error> DeleteLocalGatewayVirtualInterfaceOutcome;
typedef Aws::Utils::Outcome<DeleteLocalGatewayVirtualInterfaceGroupResponse, EC2Error> DeleteLocalGatewayVirtualInterfaceGroupOutcome;
typedef Aws::Utils::Outcome<DeleteManagedPrefixListResponse, EC2Error> DeleteManagedPrefixListOutcome;
typedef Aws::Utils::Outcome<DeleteMetricCategoryResponse, EC2Error> DeleteMetricCategoryOutcome;
typedef Aws::Utils::Outcome<DeleteNatGatewayResponse, EC2Error> DeleteNatGatewayOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteNetworkAclOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteNetworkAclEntryOutcome;
typedef Aws::Utils::Outcome<DeleteNetworkInsightsAccessScopeResponse, EC2Error> DeleteNetworkInsightsAccessScopeOutcome;
typedef Aws::Utils::Outcome<DeleteNetworkInsightsAccessScopeAnalysisResponse, EC2Error> DeleteNetworkInsightsAccessScopeAnalysisOutcome;
typedef Aws::Utils::Outcome<DeleteNetworkInsightsAnalysisResponse, EC2Error> DeleteNetworkInsightsAnalysisOutcome;
typedef Aws::Utils::Outcome<DeleteNetworkInsightsPathResponse, EC2Error> DeleteNetworkInsightsPathOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteNetworkInterfaceOutcome;
typedef Aws::Utils::Outcome<DeleteNetworkInterfacePermissionResponse, EC2Error> DeleteNetworkInterfacePermissionOutcome;
typedef Aws::Utils::Outcome<DeleteNetworkingFlexCostAllocationPoliciesResponse, EC2Error> DeleteNetworkingFlexCostAllocationPoliciesOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeletePlacementGroupOutcome;
typedef Aws::Utils::Outcome<DeletePublicIpv4PoolResponse, EC2Error> DeletePublicIpv4PoolOutcome;
typedef Aws::Utils::Outcome<DeleteQueuedReservedInstancesResponse, EC2Error> DeleteQueuedReservedInstancesOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteRouteOutcome;
typedef Aws::Utils::Outcome<DeleteRouteServerResponse, EC2Error> DeleteRouteServerOutcome;
typedef Aws::Utils::Outcome<DeleteRouteServerEndpointResponse, EC2Error> DeleteRouteServerEndpointOutcome;
typedef Aws::Utils::Outcome<DeleteRouteServerPeerResponse, EC2Error> DeleteRouteServerPeerOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteRouteTableOutcome;
typedef Aws::Utils::Outcome<DeleteSecondaryNetworkResponse, EC2Error> DeleteSecondaryNetworkOutcome;
typedef Aws::Utils::Outcome<DeleteSecondaryNetworkAclResponse, EC2Error> DeleteSecondaryNetworkAclOutcome;
typedef Aws::Utils::Outcome<DeleteSecondaryNetworkAclAssociationResponse, EC2Error> DeleteSecondaryNetworkAclAssociationOutcome;
typedef Aws::Utils::Outcome<DeleteSecondaryNetworkAclEntriesResponse, EC2Error> DeleteSecondaryNetworkAclEntriesOutcome;
typedef Aws::Utils::Outcome<DeleteSecondarySubnetResponse, EC2Error> DeleteSecondarySubnetOutcome;
typedef Aws::Utils::Outcome<DeleteSecurityGroupResponse, EC2Error> DeleteSecurityGroupOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteSnapshotOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteSpotDatafeedSubscriptionOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteSubnetOutcome;
typedef Aws::Utils::Outcome<DeleteSubnetCidrReservationResponse, EC2Error> DeleteSubnetCidrReservationOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteTagsOutcome;
typedef Aws::Utils::Outcome<DeleteTrafficMirrorFilterResponse, EC2Error> DeleteTrafficMirrorFilterOutcome;
typedef Aws::Utils::Outcome<DeleteTrafficMirrorFilterRuleResponse, EC2Error> DeleteTrafficMirrorFilterRuleOutcome;
typedef Aws::Utils::Outcome<DeleteTrafficMirrorSessionResponse, EC2Error> DeleteTrafficMirrorSessionOutcome;
typedef Aws::Utils::Outcome<DeleteTrafficMirrorTargetResponse, EC2Error> DeleteTrafficMirrorTargetOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayResponse, EC2Error> DeleteTransitGatewayOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayClientVpnAttachmentResponse, EC2Error> DeleteTransitGatewayClientVpnAttachmentOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayConnectResponse, EC2Error> DeleteTransitGatewayConnectOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayConnectPeerResponse, EC2Error> DeleteTransitGatewayConnectPeerOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayMeteringPolicyResponse, EC2Error> DeleteTransitGatewayMeteringPolicyOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayMeteringPolicyEntryResponse, EC2Error> DeleteTransitGatewayMeteringPolicyEntryOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayMulticastDomainResponse, EC2Error> DeleteTransitGatewayMulticastDomainOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayNetworkFunctionAttachmentResponse, EC2Error>
    DeleteTransitGatewayNetworkFunctionAttachmentOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayPeeringAttachmentResponse, EC2Error> DeleteTransitGatewayPeeringAttachmentOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayPolicyTableResponse, EC2Error> DeleteTransitGatewayPolicyTableOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayPolicyTableEntryResponse, EC2Error> DeleteTransitGatewayPolicyTableEntryOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayPrefixListReferenceResponse, EC2Error> DeleteTransitGatewayPrefixListReferenceOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayRouteResponse, EC2Error> DeleteTransitGatewayRouteOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayRouteTableResponse, EC2Error> DeleteTransitGatewayRouteTableOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayRouteTableAnnouncementResponse, EC2Error> DeleteTransitGatewayRouteTableAnnouncementOutcome;
typedef Aws::Utils::Outcome<DeleteTransitGatewayVpcAttachmentResponse, EC2Error> DeleteTransitGatewayVpcAttachmentOutcome;
typedef Aws::Utils::Outcome<DeleteVerifiedAccessEndpointResponse, EC2Error> DeleteVerifiedAccessEndpointOutcome;
typedef Aws::Utils::Outcome<DeleteVerifiedAccessGroupResponse, EC2Error> DeleteVerifiedAccessGroupOutcome;
typedef Aws::Utils::Outcome<DeleteVerifiedAccessInstanceResponse, EC2Error> DeleteVerifiedAccessInstanceOutcome;
typedef Aws::Utils::Outcome<DeleteVerifiedAccessTrustProviderResponse, EC2Error> DeleteVerifiedAccessTrustProviderOutcome;
typedef Aws::Utils::Outcome<DeleteVirtualEdgeNetworkGatewayResponse, EC2Error> DeleteVirtualEdgeNetworkGatewayOutcome;
typedef Aws::Utils::Outcome<DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementResponse, EC2Error>
    DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementOutcome;
typedef Aws::Utils::Outcome<DeleteVirtualEdgeNetworkGatewayRouteTableResponse, EC2Error> DeleteVirtualEdgeNetworkGatewayRouteTableOutcome;
typedef Aws::Utils::Outcome<DeleteVirtualEdgeNetworkGatewayRouteTableAssociationResponse, EC2Error>
    DeleteVirtualEdgeNetworkGatewayRouteTableAssociationOutcome;
typedef Aws::Utils::Outcome<DeleteVirtualEdgeNetworkGatewayRoutesResponse, EC2Error> DeleteVirtualEdgeNetworkGatewayRoutesOutcome;
typedef Aws::Utils::Outcome<DeleteVirtualEdgeNetworkRouteServerPeerResponse, EC2Error> DeleteVirtualEdgeNetworkRouteServerPeerOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteVolumeOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteVpcOutcome;
typedef Aws::Utils::Outcome<DeleteVpcBlockPublicAccessExclusionResponse, EC2Error> DeleteVpcBlockPublicAccessExclusionOutcome;
typedef Aws::Utils::Outcome<DeleteVpcEncryptionControlResponse, EC2Error> DeleteVpcEncryptionControlOutcome;
typedef Aws::Utils::Outcome<DeleteVpcEndpointConnectionNotificationsResponse, EC2Error> DeleteVpcEndpointConnectionNotificationsOutcome;
typedef Aws::Utils::Outcome<DeleteVpcEndpointServiceConfigurationsResponse, EC2Error> DeleteVpcEndpointServiceConfigurationsOutcome;
typedef Aws::Utils::Outcome<DeleteVpcEndpointsResponse, EC2Error> DeleteVpcEndpointsOutcome;
typedef Aws::Utils::Outcome<DeleteVpcPeeringConnectionResponse, EC2Error> DeleteVpcPeeringConnectionOutcome;
typedef Aws::Utils::Outcome<DeleteVpnConcentratorResponse, EC2Error> DeleteVpnConcentratorOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteVpnConnectionOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteVpnConnectionRouteOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DeleteVpnGatewayOutcome;
typedef Aws::Utils::Outcome<DeprovisionByoipCidrResponse, EC2Error> DeprovisionByoipCidrOutcome;
typedef Aws::Utils::Outcome<DeprovisionIpamByoasnResponse, EC2Error> DeprovisionIpamByoasnOutcome;
typedef Aws::Utils::Outcome<DeprovisionIpamPoolCidrResponse, EC2Error> DeprovisionIpamPoolCidrOutcome;
typedef Aws::Utils::Outcome<DeprovisionPublicIpv4PoolCidrResponse, EC2Error> DeprovisionPublicIpv4PoolCidrOutcome;
typedef Aws::Utils::Outcome<DeregisterImageResponse, EC2Error> DeregisterImageOutcome;
typedef Aws::Utils::Outcome<DeregisterInstanceEventNotificationAttributesResponse, EC2Error>
    DeregisterInstanceEventNotificationAttributesOutcome;
typedef Aws::Utils::Outcome<DeregisterTransitGatewayMulticastGroupMembersResponse, EC2Error>
    DeregisterTransitGatewayMulticastGroupMembersOutcome;
typedef Aws::Utils::Outcome<DeregisterTransitGatewayMulticastGroupSourcesResponse, EC2Error>
    DeregisterTransitGatewayMulticastGroupSourcesOutcome;
typedef Aws::Utils::Outcome<DescribeAccountAttributesResponse, EC2Error> DescribeAccountAttributesOutcome;
typedef Aws::Utils::Outcome<DescribeAccountVpcEncryptionControlResponse, EC2Error> DescribeAccountVpcEncryptionControlOutcome;
typedef Aws::Utils::Outcome<DescribeAddressTransfersResponse, EC2Error> DescribeAddressTransfersOutcome;
typedef Aws::Utils::Outcome<DescribeAddressesResponse, EC2Error> DescribeAddressesOutcome;
typedef Aws::Utils::Outcome<DescribeAddressesAttributeResponse, EC2Error> DescribeAddressesAttributeOutcome;
typedef Aws::Utils::Outcome<DescribeAggregateIdFormatResponse, EC2Error> DescribeAggregateIdFormatOutcome;
typedef Aws::Utils::Outcome<DescribeApplicationStatusResponse, EC2Error> DescribeApplicationStatusOutcome;
typedef Aws::Utils::Outcome<DescribeApplicationStatusCheckAssociationsResponse, EC2Error> DescribeApplicationStatusCheckAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeApplicationStatusChecksResponse, EC2Error> DescribeApplicationStatusChecksOutcome;
typedef Aws::Utils::Outcome<DescribeAvailabilityZonesResponse, EC2Error> DescribeAvailabilityZonesOutcome;
typedef Aws::Utils::Outcome<DescribeAwsNetworkPerformanceMetricSubscriptionsResponse, EC2Error>
    DescribeAwsNetworkPerformanceMetricSubscriptionsOutcome;
typedef Aws::Utils::Outcome<DescribeBundleTasksResponse, EC2Error> DescribeBundleTasksOutcome;
typedef Aws::Utils::Outcome<DescribeByoipCidrsResponse, EC2Error> DescribeByoipCidrsOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityBlockExtensionHistoryResponse, EC2Error> DescribeCapacityBlockExtensionHistoryOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityBlockExtensionOfferingsResponse, EC2Error> DescribeCapacityBlockExtensionOfferingsOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityBlockOfferingsResponse, EC2Error> DescribeCapacityBlockOfferingsOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityBlockStatusResponse, EC2Error> DescribeCapacityBlockStatusOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityBlocksResponse, EC2Error> DescribeCapacityBlocksOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityManagerDataExportsResponse, EC2Error> DescribeCapacityManagerDataExportsOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityReservationBillingRequestsResponse, EC2Error> DescribeCapacityReservationBillingRequestsOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityReservationCancellationQuotesResponse, EC2Error>
    DescribeCapacityReservationCancellationQuotesOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityReservationDateChangeQuotesResponse, EC2Error>
    DescribeCapacityReservationDateChangeQuotesOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityReservationFleetsResponse, EC2Error> DescribeCapacityReservationFleetsOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityReservationTopologyResponse, EC2Error> DescribeCapacityReservationTopologyOutcome;
typedef Aws::Utils::Outcome<DescribeCapacityReservationsResponse, EC2Error> DescribeCapacityReservationsOutcome;
typedef Aws::Utils::Outcome<DescribeCarrierGatewaysResponse, EC2Error> DescribeCarrierGatewaysOutcome;
typedef Aws::Utils::Outcome<DescribeClassicLinkInstancesResponse, EC2Error> DescribeClassicLinkInstancesOutcome;
typedef Aws::Utils::Outcome<DescribeClientVpnAuthorizationRulesResponse, EC2Error> DescribeClientVpnAuthorizationRulesOutcome;
typedef Aws::Utils::Outcome<DescribeClientVpnConnectionsResponse, EC2Error> DescribeClientVpnConnectionsOutcome;
typedef Aws::Utils::Outcome<DescribeClientVpnEndpointsResponse, EC2Error> DescribeClientVpnEndpointsOutcome;
typedef Aws::Utils::Outcome<DescribeClientVpnRoutesResponse, EC2Error> DescribeClientVpnRoutesOutcome;
typedef Aws::Utils::Outcome<DescribeClientVpnTargetNetworksResponse, EC2Error> DescribeClientVpnTargetNetworksOutcome;
typedef Aws::Utils::Outcome<DescribeCoipPoolsResponse, EC2Error> DescribeCoipPoolsOutcome;
typedef Aws::Utils::Outcome<DescribeConversionTasksResponse, EC2Error> DescribeConversionTasksOutcome;
typedef Aws::Utils::Outcome<DescribeCustomerGatewaysResponse, EC2Error> DescribeCustomerGatewaysOutcome;
typedef Aws::Utils::Outcome<DescribeDeclarativePoliciesReportsResponse, EC2Error> DescribeDeclarativePoliciesReportsOutcome;
typedef Aws::Utils::Outcome<DescribeDhcpOptionsResponse, EC2Error> DescribeDhcpOptionsOutcome;
typedef Aws::Utils::Outcome<DescribeEgressOnlyInternetGatewaysResponse, EC2Error> DescribeEgressOnlyInternetGatewaysOutcome;
typedef Aws::Utils::Outcome<DescribeElasticGpusResponse, EC2Error> DescribeElasticGpusOutcome;
typedef Aws::Utils::Outcome<DescribeExportImageTasksResponse, EC2Error> DescribeExportImageTasksOutcome;
typedef Aws::Utils::Outcome<DescribeExportTasksResponse, EC2Error> DescribeExportTasksOutcome;
typedef Aws::Utils::Outcome<DescribeFastLaunchImagesResponse, EC2Error> DescribeFastLaunchImagesOutcome;
typedef Aws::Utils::Outcome<DescribeFastSnapshotRestoresResponse, EC2Error> DescribeFastSnapshotRestoresOutcome;
typedef Aws::Utils::Outcome<DescribeFleetHistoryResponse, EC2Error> DescribeFleetHistoryOutcome;
typedef Aws::Utils::Outcome<DescribeFleetInstancesResponse, EC2Error> DescribeFleetInstancesOutcome;
typedef Aws::Utils::Outcome<DescribeFleetsResponse, EC2Error> DescribeFleetsOutcome;
typedef Aws::Utils::Outcome<DescribeFlowLogsResponse, EC2Error> DescribeFlowLogsOutcome;
typedef Aws::Utils::Outcome<DescribeFpgaImageAttributeResponse, EC2Error> DescribeFpgaImageAttributeOutcome;
typedef Aws::Utils::Outcome<DescribeFpgaImagesResponse, EC2Error> DescribeFpgaImagesOutcome;
typedef Aws::Utils::Outcome<DescribeHostReservationOfferingsResponse, EC2Error> DescribeHostReservationOfferingsOutcome;
typedef Aws::Utils::Outcome<DescribeHostReservationsResponse, EC2Error> DescribeHostReservationsOutcome;
typedef Aws::Utils::Outcome<DescribeHostsResponse, EC2Error> DescribeHostsOutcome;
typedef Aws::Utils::Outcome<DescribeIamInstanceProfileAssociationsResponse, EC2Error> DescribeIamInstanceProfileAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeIdFormatResponse, EC2Error> DescribeIdFormatOutcome;
typedef Aws::Utils::Outcome<DescribeIdentityIdFormatResponse, EC2Error> DescribeIdentityIdFormatOutcome;
typedef Aws::Utils::Outcome<DescribeImageAttributeResponse, EC2Error> DescribeImageAttributeOutcome;
typedef Aws::Utils::Outcome<DescribeImageReferencesResponse, EC2Error> DescribeImageReferencesOutcome;
typedef Aws::Utils::Outcome<DescribeImageUsageReportEntriesResponse, EC2Error> DescribeImageUsageReportEntriesOutcome;
typedef Aws::Utils::Outcome<DescribeImageUsageReportsResponse, EC2Error> DescribeImageUsageReportsOutcome;
typedef Aws::Utils::Outcome<DescribeImagesResponse, EC2Error> DescribeImagesOutcome;
typedef Aws::Utils::Outcome<DescribeImportImageTasksResponse, EC2Error> DescribeImportImageTasksOutcome;
typedef Aws::Utils::Outcome<DescribeImportSnapshotTasksResponse, EC2Error> DescribeImportSnapshotTasksOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceAttributeResponse, EC2Error> DescribeInstanceAttributeOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceConnectEndpointsResponse, EC2Error> DescribeInstanceConnectEndpointsOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceCreditSpecificationsResponse, EC2Error> DescribeInstanceCreditSpecificationsOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceEventNotificationAttributesResponse, EC2Error>
    DescribeInstanceEventNotificationAttributesOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceEventWindowsResponse, EC2Error> DescribeInstanceEventWindowsOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceImageMetadataResponse, EC2Error> DescribeInstanceImageMetadataOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceSqlHaHistoryStatesResponse, EC2Error> DescribeInstanceSqlHaHistoryStatesOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceSqlHaStatesResponse, EC2Error> DescribeInstanceSqlHaStatesOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceStatusResponse, EC2Error> DescribeInstanceStatusOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceTopologyResponse, EC2Error> DescribeInstanceTopologyOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceTypeOfferingsResponse, EC2Error> DescribeInstanceTypeOfferingsOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceTypesResponse, EC2Error> DescribeInstanceTypesOutcome;
typedef Aws::Utils::Outcome<DescribeInstancesResponse, EC2Error> DescribeInstancesOutcome;
typedef Aws::Utils::Outcome<DescribeInternetGatewaysResponse, EC2Error> DescribeInternetGatewaysOutcome;
typedef Aws::Utils::Outcome<DescribeIpamByoasnResponse, EC2Error> DescribeIpamByoasnOutcome;
typedef Aws::Utils::Outcome<DescribeIpamExternalResourceVerificationTokensResponse, EC2Error>
    DescribeIpamExternalResourceVerificationTokensOutcome;
typedef Aws::Utils::Outcome<DescribeIpamInternetRegistryAssociationsResponse, EC2Error> DescribeIpamInternetRegistryAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeIpamPoliciesResponse, EC2Error> DescribeIpamPoliciesOutcome;
typedef Aws::Utils::Outcome<DescribeIpamPoolAllocationsResponse, EC2Error> DescribeIpamPoolAllocationsOutcome;
typedef Aws::Utils::Outcome<DescribeIpamPoolsResponse, EC2Error> DescribeIpamPoolsOutcome;
typedef Aws::Utils::Outcome<DescribeIpamPrefixListResolverTargetsResponse, EC2Error> DescribeIpamPrefixListResolverTargetsOutcome;
typedef Aws::Utils::Outcome<DescribeIpamPrefixListResolversResponse, EC2Error> DescribeIpamPrefixListResolversOutcome;
typedef Aws::Utils::Outcome<DescribeIpamResourceDiscoveriesResponse, EC2Error> DescribeIpamResourceDiscoveriesOutcome;
typedef Aws::Utils::Outcome<DescribeIpamResourceDiscoveryAssociationsResponse, EC2Error> DescribeIpamResourceDiscoveryAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeIpamScopesResponse, EC2Error> DescribeIpamScopesOutcome;
typedef Aws::Utils::Outcome<DescribeIpamsResponse, EC2Error> DescribeIpamsOutcome;
typedef Aws::Utils::Outcome<DescribeIpv6PoolsResponse, EC2Error> DescribeIpv6PoolsOutcome;
typedef Aws::Utils::Outcome<DescribeKeyPairsResponse, EC2Error> DescribeKeyPairsOutcome;
typedef Aws::Utils::Outcome<DescribeLaunchTemplateVersionsResponse, EC2Error> DescribeLaunchTemplateVersionsOutcome;
typedef Aws::Utils::Outcome<DescribeLaunchTemplatesResponse, EC2Error> DescribeLaunchTemplatesOutcome;
typedef Aws::Utils::Outcome<DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsResponse, EC2Error>
    DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeLocalGatewayRouteTableVpcAssociationsResponse, EC2Error>
    DescribeLocalGatewayRouteTableVpcAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeLocalGatewayRouteTablesResponse, EC2Error> DescribeLocalGatewayRouteTablesOutcome;
typedef Aws::Utils::Outcome<DescribeLocalGatewayVirtualInterfaceGroupsResponse, EC2Error> DescribeLocalGatewayVirtualInterfaceGroupsOutcome;
typedef Aws::Utils::Outcome<DescribeLocalGatewayVirtualInterfacesResponse, EC2Error> DescribeLocalGatewayVirtualInterfacesOutcome;
typedef Aws::Utils::Outcome<DescribeLocalGatewaysResponse, EC2Error> DescribeLocalGatewaysOutcome;
typedef Aws::Utils::Outcome<DescribeLockedSnapshotsResponse, EC2Error> DescribeLockedSnapshotsOutcome;
typedef Aws::Utils::Outcome<DescribeMacHostsResponse, EC2Error> DescribeMacHostsOutcome;
typedef Aws::Utils::Outcome<DescribeMacModificationTasksResponse, EC2Error> DescribeMacModificationTasksOutcome;
typedef Aws::Utils::Outcome<DescribeManagedPrefixListsResponse, EC2Error> DescribeManagedPrefixListsOutcome;
typedef Aws::Utils::Outcome<DescribeMetricCategoriesResponse, EC2Error> DescribeMetricCategoriesOutcome;
typedef Aws::Utils::Outcome<DescribeMovingAddressesResponse, EC2Error> DescribeMovingAddressesOutcome;
typedef Aws::Utils::Outcome<DescribeNatGatewaysResponse, EC2Error> DescribeNatGatewaysOutcome;
typedef Aws::Utils::Outcome<DescribeNetworkAclsResponse, EC2Error> DescribeNetworkAclsOutcome;
typedef Aws::Utils::Outcome<DescribeNetworkInsightsAccessScopeAnalysesResponse, EC2Error> DescribeNetworkInsightsAccessScopeAnalysesOutcome;
typedef Aws::Utils::Outcome<DescribeNetworkInsightsAccessScopesResponse, EC2Error> DescribeNetworkInsightsAccessScopesOutcome;
typedef Aws::Utils::Outcome<DescribeNetworkInsightsAnalysesResponse, EC2Error> DescribeNetworkInsightsAnalysesOutcome;
typedef Aws::Utils::Outcome<DescribeNetworkInsightsPathsResponse, EC2Error> DescribeNetworkInsightsPathsOutcome;
typedef Aws::Utils::Outcome<DescribeNetworkInterfaceAttributeResponse, EC2Error> DescribeNetworkInterfaceAttributeOutcome;
typedef Aws::Utils::Outcome<DescribeNetworkInterfacePermissionsResponse, EC2Error> DescribeNetworkInterfacePermissionsOutcome;
typedef Aws::Utils::Outcome<DescribeNetworkInterfacesResponse, EC2Error> DescribeNetworkInterfacesOutcome;
typedef Aws::Utils::Outcome<DescribeNetworkingFlexCostAllocationPoliciesResponse, EC2Error>
    DescribeNetworkingFlexCostAllocationPoliciesOutcome;
typedef Aws::Utils::Outcome<DescribeNetworkingFlexCostAllocationPolicyAssociationsResponse, EC2Error>
    DescribeNetworkingFlexCostAllocationPolicyAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeOutpostLagsResponse, EC2Error> DescribeOutpostLagsOutcome;
typedef Aws::Utils::Outcome<DescribePlacementGroupsResponse, EC2Error> DescribePlacementGroupsOutcome;
typedef Aws::Utils::Outcome<DescribePrefixListsResponse, EC2Error> DescribePrefixListsOutcome;
typedef Aws::Utils::Outcome<DescribePrincipalIdFormatResponse, EC2Error> DescribePrincipalIdFormatOutcome;
typedef Aws::Utils::Outcome<DescribePublicIpv4PoolsResponse, EC2Error> DescribePublicIpv4PoolsOutcome;
typedef Aws::Utils::Outcome<DescribeRegionsResponse, EC2Error> DescribeRegionsOutcome;
typedef Aws::Utils::Outcome<DescribeReplaceRootVolumeTasksResponse, EC2Error> DescribeReplaceRootVolumeTasksOutcome;
typedef Aws::Utils::Outcome<DescribeReservedInstancesResponse, EC2Error> DescribeReservedInstancesOutcome;
typedef Aws::Utils::Outcome<DescribeReservedInstancesListingsResponse, EC2Error> DescribeReservedInstancesListingsOutcome;
typedef Aws::Utils::Outcome<DescribeReservedInstancesModificationsResponse, EC2Error> DescribeReservedInstancesModificationsOutcome;
typedef Aws::Utils::Outcome<DescribeReservedInstancesOfferingsResponse, EC2Error> DescribeReservedInstancesOfferingsOutcome;
typedef Aws::Utils::Outcome<DescribeRouteServerEndpointsResponse, EC2Error> DescribeRouteServerEndpointsOutcome;
typedef Aws::Utils::Outcome<DescribeRouteServerPeersResponse, EC2Error> DescribeRouteServerPeersOutcome;
typedef Aws::Utils::Outcome<DescribeRouteServersResponse, EC2Error> DescribeRouteServersOutcome;
typedef Aws::Utils::Outcome<DescribeRouteTablesResponse, EC2Error> DescribeRouteTablesOutcome;
typedef Aws::Utils::Outcome<DescribeScheduledInstanceAvailabilityResponse, EC2Error> DescribeScheduledInstanceAvailabilityOutcome;
typedef Aws::Utils::Outcome<DescribeScheduledInstancesResponse, EC2Error> DescribeScheduledInstancesOutcome;
typedef Aws::Utils::Outcome<DescribeSecondaryInterfacesResponse, EC2Error> DescribeSecondaryInterfacesOutcome;
typedef Aws::Utils::Outcome<DescribeSecondaryNetworkAclAssociationsResponse, EC2Error> DescribeSecondaryNetworkAclAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeSecondaryNetworkAclEntriesResponse, EC2Error> DescribeSecondaryNetworkAclEntriesOutcome;
typedef Aws::Utils::Outcome<DescribeSecondaryNetworkAclsResponse, EC2Error> DescribeSecondaryNetworkAclsOutcome;
typedef Aws::Utils::Outcome<DescribeSecondaryNetworksResponse, EC2Error> DescribeSecondaryNetworksOutcome;
typedef Aws::Utils::Outcome<DescribeSecondarySubnetsResponse, EC2Error> DescribeSecondarySubnetsOutcome;
typedef Aws::Utils::Outcome<DescribeSecurityGroupReferencesResponse, EC2Error> DescribeSecurityGroupReferencesOutcome;
typedef Aws::Utils::Outcome<DescribeSecurityGroupRulesResponse, EC2Error> DescribeSecurityGroupRulesOutcome;
typedef Aws::Utils::Outcome<DescribeSecurityGroupVpcAssociationsResponse, EC2Error> DescribeSecurityGroupVpcAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeSecurityGroupsResponse, EC2Error> DescribeSecurityGroupsOutcome;
typedef Aws::Utils::Outcome<DescribeServiceLinkVirtualInterfacesResponse, EC2Error> DescribeServiceLinkVirtualInterfacesOutcome;
typedef Aws::Utils::Outcome<DescribeSnapshotAttributeResponse, EC2Error> DescribeSnapshotAttributeOutcome;
typedef Aws::Utils::Outcome<DescribeSnapshotTierStatusResponse, EC2Error> DescribeSnapshotTierStatusOutcome;
typedef Aws::Utils::Outcome<DescribeSnapshotsResponse, EC2Error> DescribeSnapshotsOutcome;
typedef Aws::Utils::Outcome<DescribeSpotDatafeedSubscriptionResponse, EC2Error> DescribeSpotDatafeedSubscriptionOutcome;
typedef Aws::Utils::Outcome<DescribeSpotFleetInstancesResponse, EC2Error> DescribeSpotFleetInstancesOutcome;
typedef Aws::Utils::Outcome<DescribeSpotFleetRequestHistoryResponse, EC2Error> DescribeSpotFleetRequestHistoryOutcome;
typedef Aws::Utils::Outcome<DescribeSpotFleetRequestsResponse, EC2Error> DescribeSpotFleetRequestsOutcome;
typedef Aws::Utils::Outcome<DescribeSpotInstanceRequestsResponse, EC2Error> DescribeSpotInstanceRequestsOutcome;
typedef Aws::Utils::Outcome<DescribeSpotPriceHistoryResponse, EC2Error> DescribeSpotPriceHistoryOutcome;
typedef Aws::Utils::Outcome<DescribeStaleSecurityGroupsResponse, EC2Error> DescribeStaleSecurityGroupsOutcome;
typedef Aws::Utils::Outcome<DescribeStoreImageTasksResponse, EC2Error> DescribeStoreImageTasksOutcome;
typedef Aws::Utils::Outcome<DescribeSubnetsResponse, EC2Error> DescribeSubnetsOutcome;
typedef Aws::Utils::Outcome<DescribeTagsResponse, EC2Error> DescribeTagsOutcome;
typedef Aws::Utils::Outcome<DescribeTrafficMirrorFilterRulesResponse, EC2Error> DescribeTrafficMirrorFilterRulesOutcome;
typedef Aws::Utils::Outcome<DescribeTrafficMirrorFiltersResponse, EC2Error> DescribeTrafficMirrorFiltersOutcome;
typedef Aws::Utils::Outcome<DescribeTrafficMirrorSessionsResponse, EC2Error> DescribeTrafficMirrorSessionsOutcome;
typedef Aws::Utils::Outcome<DescribeTrafficMirrorTargetsResponse, EC2Error> DescribeTrafficMirrorTargetsOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewayAttachmentsResponse, EC2Error> DescribeTransitGatewayAttachmentsOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewayConnectPeersResponse, EC2Error> DescribeTransitGatewayConnectPeersOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewayConnectsResponse, EC2Error> DescribeTransitGatewayConnectsOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewayMeteringPoliciesResponse, EC2Error> DescribeTransitGatewayMeteringPoliciesOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewayMulticastDomainsResponse, EC2Error> DescribeTransitGatewayMulticastDomainsOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewayNetworkFunctionAttachmentsResponse, EC2Error>
    DescribeTransitGatewayNetworkFunctionAttachmentsOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewayPeeringAttachmentsResponse, EC2Error> DescribeTransitGatewayPeeringAttachmentsOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewayPolicyTablesResponse, EC2Error> DescribeTransitGatewayPolicyTablesOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewayRouteTableAnnouncementsResponse, EC2Error>
    DescribeTransitGatewayRouteTableAnnouncementsOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewayRouteTablesResponse, EC2Error> DescribeTransitGatewayRouteTablesOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewayVpcAttachmentsResponse, EC2Error> DescribeTransitGatewayVpcAttachmentsOutcome;
typedef Aws::Utils::Outcome<DescribeTransitGatewaysResponse, EC2Error> DescribeTransitGatewaysOutcome;
typedef Aws::Utils::Outcome<DescribeTrunkInterfaceAssociationsResponse, EC2Error> DescribeTrunkInterfaceAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeVerifiedAccessEndpointsResponse, EC2Error> DescribeVerifiedAccessEndpointsOutcome;
typedef Aws::Utils::Outcome<DescribeVerifiedAccessGroupsResponse, EC2Error> DescribeVerifiedAccessGroupsOutcome;
typedef Aws::Utils::Outcome<DescribeVerifiedAccessInstanceLoggingConfigurationsResponse, EC2Error>
    DescribeVerifiedAccessInstanceLoggingConfigurationsOutcome;
typedef Aws::Utils::Outcome<DescribeVerifiedAccessInstancesResponse, EC2Error> DescribeVerifiedAccessInstancesOutcome;
typedef Aws::Utils::Outcome<DescribeVerifiedAccessTrustProvidersResponse, EC2Error> DescribeVerifiedAccessTrustProvidersOutcome;
typedef Aws::Utils::Outcome<DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsResponse, EC2Error>
    DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsOutcome;
typedef Aws::Utils::Outcome<DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsResponse, EC2Error>
    DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeVirtualEdgeNetworkGatewayRouteTableFibResponse, EC2Error>
    DescribeVirtualEdgeNetworkGatewayRouteTableFibOutcome;
typedef Aws::Utils::Outcome<DescribeVirtualEdgeNetworkGatewayRouteTableRibResponse, EC2Error>
    DescribeVirtualEdgeNetworkGatewayRouteTableRibOutcome;
typedef Aws::Utils::Outcome<DescribeVirtualEdgeNetworkGatewayRouteTablesResponse, EC2Error>
    DescribeVirtualEdgeNetworkGatewayRouteTablesOutcome;
typedef Aws::Utils::Outcome<DescribeVirtualEdgeNetworkGatewayRoutesResponse, EC2Error> DescribeVirtualEdgeNetworkGatewayRoutesOutcome;
typedef Aws::Utils::Outcome<DescribeVirtualEdgeNetworkGatewaysResponse, EC2Error> DescribeVirtualEdgeNetworkGatewaysOutcome;
typedef Aws::Utils::Outcome<DescribeVirtualEdgeNetworkRouteServerPeersResponse, EC2Error> DescribeVirtualEdgeNetworkRouteServerPeersOutcome;
typedef Aws::Utils::Outcome<DescribeVolumeAttributeResponse, EC2Error> DescribeVolumeAttributeOutcome;
typedef Aws::Utils::Outcome<DescribeVolumeStatusResponse, EC2Error> DescribeVolumeStatusOutcome;
typedef Aws::Utils::Outcome<DescribeVolumesResponse, EC2Error> DescribeVolumesOutcome;
typedef Aws::Utils::Outcome<DescribeVolumesModificationsResponse, EC2Error> DescribeVolumesModificationsOutcome;
typedef Aws::Utils::Outcome<DescribeVpcAttributeResponse, EC2Error> DescribeVpcAttributeOutcome;
typedef Aws::Utils::Outcome<DescribeVpcBlockPublicAccessExclusionsResponse, EC2Error> DescribeVpcBlockPublicAccessExclusionsOutcome;
typedef Aws::Utils::Outcome<DescribeVpcBlockPublicAccessOptionsResponse, EC2Error> DescribeVpcBlockPublicAccessOptionsOutcome;
typedef Aws::Utils::Outcome<DescribeVpcClassicLinkResponse, EC2Error> DescribeVpcClassicLinkOutcome;
typedef Aws::Utils::Outcome<DescribeVpcClassicLinkDnsSupportResponse, EC2Error> DescribeVpcClassicLinkDnsSupportOutcome;
typedef Aws::Utils::Outcome<DescribeVpcEncryptionControlsResponse, EC2Error> DescribeVpcEncryptionControlsOutcome;
typedef Aws::Utils::Outcome<DescribeVpcEndpointAssociationsResponse, EC2Error> DescribeVpcEndpointAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeVpcEndpointConnectionNotificationsResponse, EC2Error> DescribeVpcEndpointConnectionNotificationsOutcome;
typedef Aws::Utils::Outcome<DescribeVpcEndpointConnectionsResponse, EC2Error> DescribeVpcEndpointConnectionsOutcome;
typedef Aws::Utils::Outcome<DescribeVpcEndpointServiceConfigurationsResponse, EC2Error> DescribeVpcEndpointServiceConfigurationsOutcome;
typedef Aws::Utils::Outcome<DescribeVpcEndpointServicePermissionsResponse, EC2Error> DescribeVpcEndpointServicePermissionsOutcome;
typedef Aws::Utils::Outcome<DescribeVpcEndpointServicesResponse, EC2Error> DescribeVpcEndpointServicesOutcome;
typedef Aws::Utils::Outcome<DescribeVpcEndpointsResponse, EC2Error> DescribeVpcEndpointsOutcome;
typedef Aws::Utils::Outcome<DescribeVpcPeeringConnectionsResponse, EC2Error> DescribeVpcPeeringConnectionsOutcome;
typedef Aws::Utils::Outcome<DescribeVpcsResponse, EC2Error> DescribeVpcsOutcome;
typedef Aws::Utils::Outcome<DescribeVpnConcentratorsResponse, EC2Error> DescribeVpnConcentratorsOutcome;
typedef Aws::Utils::Outcome<DescribeVpnConnectionsResponse, EC2Error> DescribeVpnConnectionsOutcome;
typedef Aws::Utils::Outcome<DescribeVpnGatewaysResponse, EC2Error> DescribeVpnGatewaysOutcome;
typedef Aws::Utils::Outcome<DetachClassicLinkVpcResponse, EC2Error> DetachClassicLinkVpcOutcome;
typedef Aws::Utils::Outcome<DetachImageWatermarkResponse, EC2Error> DetachImageWatermarkOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DetachInternetGatewayOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DetachNetworkInterfaceOutcome;
typedef Aws::Utils::Outcome<DetachVerifiedAccessTrustProviderResponse, EC2Error> DetachVerifiedAccessTrustProviderOutcome;
typedef Aws::Utils::Outcome<DetachVolumeResponse, EC2Error> DetachVolumeOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DetachVpnGatewayOutcome;
typedef Aws::Utils::Outcome<DisableAddressTransferResponse, EC2Error> DisableAddressTransferOutcome;
typedef Aws::Utils::Outcome<DisableAllowedImagesSettingsResponse, EC2Error> DisableAllowedImagesSettingsOutcome;
typedef Aws::Utils::Outcome<DisableApplicationStatusCheckSuppressionResponse, EC2Error> DisableApplicationStatusCheckSuppressionOutcome;
typedef Aws::Utils::Outcome<DisableAwsNetworkPerformanceMetricSubscriptionResponse, EC2Error>
    DisableAwsNetworkPerformanceMetricSubscriptionOutcome;
typedef Aws::Utils::Outcome<DisableAwsOrganizationsFeatureResponse, EC2Error> DisableAwsOrganizationsFeatureOutcome;
typedef Aws::Utils::Outcome<DisableAwsOrganizationsManagementResponse, EC2Error> DisableAwsOrganizationsManagementOutcome;
typedef Aws::Utils::Outcome<DisableCapacityManagerResponse, EC2Error> DisableCapacityManagerOutcome;
typedef Aws::Utils::Outcome<DisableEbsEncryptionByDefaultResponse, EC2Error> DisableEbsEncryptionByDefaultOutcome;
typedef Aws::Utils::Outcome<DisableFastLaunchResponse, EC2Error> DisableFastLaunchOutcome;
typedef Aws::Utils::Outcome<DisableFastSnapshotRestoresResponse, EC2Error> DisableFastSnapshotRestoresOutcome;
typedef Aws::Utils::Outcome<DisableImageResponse, EC2Error> DisableImageOutcome;
typedef Aws::Utils::Outcome<DisableImageBlockPublicAccessResponse, EC2Error> DisableImageBlockPublicAccessOutcome;
typedef Aws::Utils::Outcome<DisableImageDeprecationResponse, EC2Error> DisableImageDeprecationOutcome;
typedef Aws::Utils::Outcome<DisableImageDeregistrationProtectionResponse, EC2Error> DisableImageDeregistrationProtectionOutcome;
typedef Aws::Utils::Outcome<DisableInstanceSqlHaStandbyDetectionsResponse, EC2Error> DisableInstanceSqlHaStandbyDetectionsOutcome;
typedef Aws::Utils::Outcome<DisableIpamOrganizationAdminAccountResponse, EC2Error> DisableIpamOrganizationAdminAccountOutcome;
typedef Aws::Utils::Outcome<DisableIpamPolicyResponse, EC2Error> DisableIpamPolicyOutcome;
typedef Aws::Utils::Outcome<DisableRouteServerPropagationResponse, EC2Error> DisableRouteServerPropagationOutcome;
typedef Aws::Utils::Outcome<DisableSerialConsoleAccessResponse, EC2Error> DisableSerialConsoleAccessOutcome;
typedef Aws::Utils::Outcome<DisableSnapshotBlockPublicAccessResponse, EC2Error> DisableSnapshotBlockPublicAccessOutcome;
typedef Aws::Utils::Outcome<DisableTransitGatewayRouteTablePropagationResponse, EC2Error> DisableTransitGatewayRouteTablePropagationOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DisableVgwRoutePropagationOutcome;
typedef Aws::Utils::Outcome<DisableVpcClassicLinkResponse, EC2Error> DisableVpcClassicLinkOutcome;
typedef Aws::Utils::Outcome<DisableVpcClassicLinkDnsSupportResponse, EC2Error> DisableVpcClassicLinkDnsSupportOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DisassociateAddressOutcome;
typedef Aws::Utils::Outcome<DisassociateApplicationStatusCheckResponse, EC2Error> DisassociateApplicationStatusCheckOutcome;
typedef Aws::Utils::Outcome<DisassociateCapacityReservationBillingOwnerResponse, EC2Error>
    DisassociateCapacityReservationBillingOwnerOutcome;
typedef Aws::Utils::Outcome<DisassociateClientVpnTargetNetworkResponse, EC2Error> DisassociateClientVpnTargetNetworkOutcome;
typedef Aws::Utils::Outcome<DisassociateEnclaveCertificateIamRoleResponse, EC2Error> DisassociateEnclaveCertificateIamRoleOutcome;
typedef Aws::Utils::Outcome<DisassociateIamInstanceProfileResponse, EC2Error> DisassociateIamInstanceProfileOutcome;
typedef Aws::Utils::Outcome<DisassociateInstanceEventWindowResponse, EC2Error> DisassociateInstanceEventWindowOutcome;
typedef Aws::Utils::Outcome<DisassociateIpamByoasnResponse, EC2Error> DisassociateIpamByoasnOutcome;
typedef Aws::Utils::Outcome<DisassociateIpamResourceDiscoveryResponse, EC2Error> DisassociateIpamResourceDiscoveryOutcome;
typedef Aws::Utils::Outcome<DisassociateKmsKeyIdResponse, EC2Error> DisassociateKmsKeyIdOutcome;
typedef Aws::Utils::Outcome<DisassociateNatGatewayAddressResponse, EC2Error> DisassociateNatGatewayAddressOutcome;
typedef Aws::Utils::Outcome<DisassociateNetworkingFlexCostAllocationPolicyResponse, EC2Error>
    DisassociateNetworkingFlexCostAllocationPolicyOutcome;
typedef Aws::Utils::Outcome<DisassociateRouteServerResponse, EC2Error> DisassociateRouteServerOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> DisassociateRouteTableOutcome;
typedef Aws::Utils::Outcome<DisassociateSecurityGroupVpcResponse, EC2Error> DisassociateSecurityGroupVpcOutcome;
typedef Aws::Utils::Outcome<DisassociateSubnetCidrBlockResponse, EC2Error> DisassociateSubnetCidrBlockOutcome;
typedef Aws::Utils::Outcome<DisassociateTransitGatewayMulticastDomainResponse, EC2Error> DisassociateTransitGatewayMulticastDomainOutcome;
typedef Aws::Utils::Outcome<DisassociateTransitGatewayPolicyTableResponse, EC2Error> DisassociateTransitGatewayPolicyTableOutcome;
typedef Aws::Utils::Outcome<DisassociateTransitGatewayRouteTableResponse, EC2Error> DisassociateTransitGatewayRouteTableOutcome;
typedef Aws::Utils::Outcome<DisassociateTrunkInterfaceResponse, EC2Error> DisassociateTrunkInterfaceOutcome;
typedef Aws::Utils::Outcome<DisassociateVpcCidrBlockResponse, EC2Error> DisassociateVpcCidrBlockOutcome;
typedef Aws::Utils::Outcome<EnableAddressTransferResponse, EC2Error> EnableAddressTransferOutcome;
typedef Aws::Utils::Outcome<EnableAllowedImagesSettingsResponse, EC2Error> EnableAllowedImagesSettingsOutcome;
typedef Aws::Utils::Outcome<EnableApplicationStatusCheckSuppressionResponse, EC2Error> EnableApplicationStatusCheckSuppressionOutcome;
typedef Aws::Utils::Outcome<EnableAwsNetworkPerformanceMetricSubscriptionResponse, EC2Error>
    EnableAwsNetworkPerformanceMetricSubscriptionOutcome;
typedef Aws::Utils::Outcome<EnableAwsOrganizationsFeatureResponse, EC2Error> EnableAwsOrganizationsFeatureOutcome;
typedef Aws::Utils::Outcome<EnableAwsOrganizationsManagementResponse, EC2Error> EnableAwsOrganizationsManagementOutcome;
typedef Aws::Utils::Outcome<EnableCapacityManagerResponse, EC2Error> EnableCapacityManagerOutcome;
typedef Aws::Utils::Outcome<EnableEbsEncryptionByDefaultResponse, EC2Error> EnableEbsEncryptionByDefaultOutcome;
typedef Aws::Utils::Outcome<EnableFastLaunchResponse, EC2Error> EnableFastLaunchOutcome;
typedef Aws::Utils::Outcome<EnableFastSnapshotRestoresResponse, EC2Error> EnableFastSnapshotRestoresOutcome;
typedef Aws::Utils::Outcome<EnableImageResponse, EC2Error> EnableImageOutcome;
typedef Aws::Utils::Outcome<EnableImageBlockPublicAccessResponse, EC2Error> EnableImageBlockPublicAccessOutcome;
typedef Aws::Utils::Outcome<EnableImageDeprecationResponse, EC2Error> EnableImageDeprecationOutcome;
typedef Aws::Utils::Outcome<EnableImageDeregistrationProtectionResponse, EC2Error> EnableImageDeregistrationProtectionOutcome;
typedef Aws::Utils::Outcome<EnableInstanceSqlHaStandbyDetectionsResponse, EC2Error> EnableInstanceSqlHaStandbyDetectionsOutcome;
typedef Aws::Utils::Outcome<EnableIpamInternetRegistryAssociationResponse, EC2Error> EnableIpamInternetRegistryAssociationOutcome;
typedef Aws::Utils::Outcome<EnableIpamOrganizationAdminAccountResponse, EC2Error> EnableIpamOrganizationAdminAccountOutcome;
typedef Aws::Utils::Outcome<EnableIpamPolicyResponse, EC2Error> EnableIpamPolicyOutcome;
typedef Aws::Utils::Outcome<EnableReachabilityAnalyzerOrganizationSharingResponse, EC2Error>
    EnableReachabilityAnalyzerOrganizationSharingOutcome;
typedef Aws::Utils::Outcome<EnableRouteServerPropagationResponse, EC2Error> EnableRouteServerPropagationOutcome;
typedef Aws::Utils::Outcome<EnableSerialConsoleAccessResponse, EC2Error> EnableSerialConsoleAccessOutcome;
typedef Aws::Utils::Outcome<EnableSnapshotBlockPublicAccessResponse, EC2Error> EnableSnapshotBlockPublicAccessOutcome;
typedef Aws::Utils::Outcome<EnableTransitGatewayRouteTablePropagationResponse, EC2Error> EnableTransitGatewayRouteTablePropagationOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> EnableVgwRoutePropagationOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> EnableVolumeIOOutcome;
typedef Aws::Utils::Outcome<EnableVpcClassicLinkResponse, EC2Error> EnableVpcClassicLinkOutcome;
typedef Aws::Utils::Outcome<EnableVpcClassicLinkDnsSupportResponse, EC2Error> EnableVpcClassicLinkDnsSupportOutcome;
typedef Aws::Utils::Outcome<ExportClientVpnClientCertificateRevocationListResponse, EC2Error>
    ExportClientVpnClientCertificateRevocationListOutcome;
typedef Aws::Utils::Outcome<ExportClientVpnClientConfigurationResponse, EC2Error> ExportClientVpnClientConfigurationOutcome;
typedef Aws::Utils::Outcome<ExportImageResponse, EC2Error> ExportImageOutcome;
typedef Aws::Utils::Outcome<ExportTransitGatewayRoutesResponse, EC2Error> ExportTransitGatewayRoutesOutcome;
typedef Aws::Utils::Outcome<ExportVerifiedAccessInstanceClientConfigurationResponse, EC2Error>
    ExportVerifiedAccessInstanceClientConfigurationOutcome;
typedef Aws::Utils::Outcome<FailoverVolumesResponse, EC2Error> FailoverVolumesOutcome;
typedef Aws::Utils::Outcome<GetActiveVpnTunnelStatusResponse, EC2Error> GetActiveVpnTunnelStatusOutcome;
typedef Aws::Utils::Outcome<GetAllowedImagesSettingsResponse, EC2Error> GetAllowedImagesSettingsOutcome;
typedef Aws::Utils::Outcome<GetAssociatedEnclaveCertificateIamRolesResponse, EC2Error> GetAssociatedEnclaveCertificateIamRolesOutcome;
typedef Aws::Utils::Outcome<GetAssociatedIpv6PoolCidrsResponse, EC2Error> GetAssociatedIpv6PoolCidrsOutcome;
typedef Aws::Utils::Outcome<GetAwsNetworkPerformanceDataResponse, EC2Error> GetAwsNetworkPerformanceDataOutcome;
typedef Aws::Utils::Outcome<GetAwsOrganizationsFeatureStateResponse, EC2Error> GetAwsOrganizationsFeatureStateOutcome;
typedef Aws::Utils::Outcome<GetCapacityManagerAttributesResponse, EC2Error> GetCapacityManagerAttributesOutcome;
typedef Aws::Utils::Outcome<GetCapacityManagerMetricDataResponse, EC2Error> GetCapacityManagerMetricDataOutcome;
typedef Aws::Utils::Outcome<GetCapacityManagerMetricDimensionsResponse, EC2Error> GetCapacityManagerMetricDimensionsOutcome;
typedef Aws::Utils::Outcome<GetCapacityManagerMonitoredTagKeysResponse, EC2Error> GetCapacityManagerMonitoredTagKeysOutcome;
typedef Aws::Utils::Outcome<GetCapacityManagerSupportabilityScoresResponse, EC2Error> GetCapacityManagerSupportabilityScoresOutcome;
typedef Aws::Utils::Outcome<GetCapacityReservationUsageResponse, EC2Error> GetCapacityReservationUsageOutcome;
typedef Aws::Utils::Outcome<GetClientVpnEndpointAuthorizationPolicyResponse, EC2Error> GetClientVpnEndpointAuthorizationPolicyOutcome;
typedef Aws::Utils::Outcome<GetCoipPoolUsageResponse, EC2Error> GetCoipPoolUsageOutcome;
typedef Aws::Utils::Outcome<GetConsoleOutputResponse, EC2Error> GetConsoleOutputOutcome;
typedef Aws::Utils::Outcome<GetConsoleScreenshotResponse, EC2Error> GetConsoleScreenshotOutcome;
typedef Aws::Utils::Outcome<GetDeclarativePoliciesReportSummaryResponse, EC2Error> GetDeclarativePoliciesReportSummaryOutcome;
typedef Aws::Utils::Outcome<GetDefaultCreditSpecificationResponse, EC2Error> GetDefaultCreditSpecificationOutcome;
typedef Aws::Utils::Outcome<GetEbsDefaultKmsKeyIdResponse, EC2Error> GetEbsDefaultKmsKeyIdOutcome;
typedef Aws::Utils::Outcome<GetEbsEncryptionByDefaultResponse, EC2Error> GetEbsEncryptionByDefaultOutcome;
typedef Aws::Utils::Outcome<GetEnabledIpamPolicyResponse, EC2Error> GetEnabledIpamPolicyOutcome;
typedef Aws::Utils::Outcome<GetFlowLogsIntegrationTemplateResponse, EC2Error> GetFlowLogsIntegrationTemplateOutcome;
typedef Aws::Utils::Outcome<GetGroupsForCapacityReservationResponse, EC2Error> GetGroupsForCapacityReservationOutcome;
typedef Aws::Utils::Outcome<GetHostReservationPurchasePreviewResponse, EC2Error> GetHostReservationPurchasePreviewOutcome;
typedef Aws::Utils::Outcome<GetImageAncestryResponse, EC2Error> GetImageAncestryOutcome;
typedef Aws::Utils::Outcome<GetImageBlockPublicAccessStateResponse, EC2Error> GetImageBlockPublicAccessStateOutcome;
typedef Aws::Utils::Outcome<GetImageFindingsResponse, EC2Error> GetImageFindingsOutcome;
typedef Aws::Utils::Outcome<GetInstanceMetadataDefaultsResponse, EC2Error> GetInstanceMetadataDefaultsOutcome;
typedef Aws::Utils::Outcome<GetInstanceTpmEkPubResponse, EC2Error> GetInstanceTpmEkPubOutcome;
typedef Aws::Utils::Outcome<GetInstanceTypesFromInstanceRequirementsResponse, EC2Error> GetInstanceTypesFromInstanceRequirementsOutcome;
typedef Aws::Utils::Outcome<GetInstanceUefiDataResponse, EC2Error> GetInstanceUefiDataOutcome;
typedef Aws::Utils::Outcome<GetIpamAddressHistoryResponse, EC2Error> GetIpamAddressHistoryOutcome;
typedef Aws::Utils::Outcome<GetIpamDiscoveredAccountsResponse, EC2Error> GetIpamDiscoveredAccountsOutcome;
typedef Aws::Utils::Outcome<GetIpamDiscoveredPublicAddressesResponse, EC2Error> GetIpamDiscoveredPublicAddressesOutcome;
typedef Aws::Utils::Outcome<GetIpamDiscoveredResourceCidrsResponse, EC2Error> GetIpamDiscoveredResourceCidrsOutcome;
typedef Aws::Utils::Outcome<GetIpamDiscoveredRoutesResponse, EC2Error> GetIpamDiscoveredRoutesOutcome;
typedef Aws::Utils::Outcome<GetIpamInternetRegistryAssociationAsnsResponse, EC2Error> GetIpamInternetRegistryAssociationAsnsOutcome;
typedef Aws::Utils::Outcome<GetIpamInternetRegistryAssociationCidrsResponse, EC2Error> GetIpamInternetRegistryAssociationCidrsOutcome;
typedef Aws::Utils::Outcome<GetIpamPolicyAllocationRulesResponse, EC2Error> GetIpamPolicyAllocationRulesOutcome;
typedef Aws::Utils::Outcome<GetIpamPolicyOrganizationTargetsResponse, EC2Error> GetIpamPolicyOrganizationTargetsOutcome;
typedef Aws::Utils::Outcome<GetIpamPoolAllocationsResponse, EC2Error> GetIpamPoolAllocationsOutcome;
typedef Aws::Utils::Outcome<GetIpamPoolCidrsResponse, EC2Error> GetIpamPoolCidrsOutcome;
typedef Aws::Utils::Outcome<GetIpamPrefixListResolverRulesResponse, EC2Error> GetIpamPrefixListResolverRulesOutcome;
typedef Aws::Utils::Outcome<GetIpamPrefixListResolverVersionEntriesResponse, EC2Error> GetIpamPrefixListResolverVersionEntriesOutcome;
typedef Aws::Utils::Outcome<GetIpamPrefixListResolverVersionsResponse, EC2Error> GetIpamPrefixListResolverVersionsOutcome;
typedef Aws::Utils::Outcome<GetIpamResourceCidrsResponse, EC2Error> GetIpamResourceCidrsOutcome;
typedef Aws::Utils::Outcome<GetIpamRouteOriginAuthorizationsResponse, EC2Error> GetIpamRouteOriginAuthorizationsOutcome;
typedef Aws::Utils::Outcome<GetIpamRouteProtectionFindingsResponse, EC2Error> GetIpamRouteProtectionFindingsOutcome;
typedef Aws::Utils::Outcome<GetIpamRoutingPolicyRegistrationDeltasResponse, EC2Error> GetIpamRoutingPolicyRegistrationDeltasOutcome;
typedef Aws::Utils::Outcome<GetIpamRoutingPolicyRegistrationsResponse, EC2Error> GetIpamRoutingPolicyRegistrationsOutcome;
typedef Aws::Utils::Outcome<GetLaunchTemplateDataResponse, EC2Error> GetLaunchTemplateDataOutcome;
typedef Aws::Utils::Outcome<GetManagedPrefixListAssociationsResponse, EC2Error> GetManagedPrefixListAssociationsOutcome;
typedef Aws::Utils::Outcome<GetManagedPrefixListEntriesResponse, EC2Error> GetManagedPrefixListEntriesOutcome;
typedef Aws::Utils::Outcome<GetManagedResourceVisibilityResponse, EC2Error> GetManagedResourceVisibilityOutcome;
typedef Aws::Utils::Outcome<GetNetworkInsightsAccessScopeAnalysisFindingsResponse, EC2Error>
    GetNetworkInsightsAccessScopeAnalysisFindingsOutcome;
typedef Aws::Utils::Outcome<GetNetworkInsightsAccessScopeContentResponse, EC2Error> GetNetworkInsightsAccessScopeContentOutcome;
typedef Aws::Utils::Outcome<GetNetworkingFlexCostAllocationPolicyVersionsResponse, EC2Error>
    GetNetworkingFlexCostAllocationPolicyVersionsOutcome;
typedef Aws::Utils::Outcome<GetPasswordDataResponse, EC2Error> GetPasswordDataOutcome;
typedef Aws::Utils::Outcome<GetReservedInstancesExchangeQuoteResponse, EC2Error> GetReservedInstancesExchangeQuoteOutcome;
typedef Aws::Utils::Outcome<GetRouteServerAssociationsResponse, EC2Error> GetRouteServerAssociationsOutcome;
typedef Aws::Utils::Outcome<GetRouteServerPropagationsResponse, EC2Error> GetRouteServerPropagationsOutcome;
typedef Aws::Utils::Outcome<GetRouteServerRoutingDatabaseResponse, EC2Error> GetRouteServerRoutingDatabaseOutcome;
typedef Aws::Utils::Outcome<GetSecurityGroupsForVpcResponse, EC2Error> GetSecurityGroupsForVpcOutcome;
typedef Aws::Utils::Outcome<GetSerialConsoleAccessStatusResponse, EC2Error> GetSerialConsoleAccessStatusOutcome;
typedef Aws::Utils::Outcome<GetSnapshotBlockPublicAccessStateResponse, EC2Error> GetSnapshotBlockPublicAccessStateOutcome;
typedef Aws::Utils::Outcome<GetSpotPlacementScoresResponse, EC2Error> GetSpotPlacementScoresOutcome;
typedef Aws::Utils::Outcome<GetSubnetCidrReservationsResponse, EC2Error> GetSubnetCidrReservationsOutcome;
typedef Aws::Utils::Outcome<GetTransitGatewayAttachmentNatConfigurationResponse, EC2Error>
    GetTransitGatewayAttachmentNatConfigurationOutcome;
typedef Aws::Utils::Outcome<GetTransitGatewayAttachmentPropagationsResponse, EC2Error> GetTransitGatewayAttachmentPropagationsOutcome;
typedef Aws::Utils::Outcome<GetTransitGatewayMeteringPolicyEntriesResponse, EC2Error> GetTransitGatewayMeteringPolicyEntriesOutcome;
typedef Aws::Utils::Outcome<GetTransitGatewayMulticastDomainAssociationsResponse, EC2Error>
    GetTransitGatewayMulticastDomainAssociationsOutcome;
typedef Aws::Utils::Outcome<GetTransitGatewayPolicyTableAssociationsResponse, EC2Error> GetTransitGatewayPolicyTableAssociationsOutcome;
typedef Aws::Utils::Outcome<GetTransitGatewayPolicyTableEntriesResponse, EC2Error> GetTransitGatewayPolicyTableEntriesOutcome;
typedef Aws::Utils::Outcome<GetTransitGatewayPrefixListReferencesResponse, EC2Error> GetTransitGatewayPrefixListReferencesOutcome;
typedef Aws::Utils::Outcome<GetTransitGatewayRouteTableAssociationsResponse, EC2Error> GetTransitGatewayRouteTableAssociationsOutcome;
typedef Aws::Utils::Outcome<GetTransitGatewayRouteTablePropagationsResponse, EC2Error> GetTransitGatewayRouteTablePropagationsOutcome;
typedef Aws::Utils::Outcome<GetVerifiedAccessEndpointPolicyResponse, EC2Error> GetVerifiedAccessEndpointPolicyOutcome;
typedef Aws::Utils::Outcome<GetVerifiedAccessEndpointTargetsResponse, EC2Error> GetVerifiedAccessEndpointTargetsOutcome;
typedef Aws::Utils::Outcome<GetVerifiedAccessGroupPolicyResponse, EC2Error> GetVerifiedAccessGroupPolicyOutcome;
typedef Aws::Utils::Outcome<GetVpcResourcesBlockingEncryptionEnforcementResponse, EC2Error>
    GetVpcResourcesBlockingEncryptionEnforcementOutcome;
typedef Aws::Utils::Outcome<GetVpnConnectionDeviceSampleConfigurationResponse, EC2Error> GetVpnConnectionDeviceSampleConfigurationOutcome;
typedef Aws::Utils::Outcome<GetVpnConnectionDeviceTypesResponse, EC2Error> GetVpnConnectionDeviceTypesOutcome;
typedef Aws::Utils::Outcome<GetVpnTunnelReplacementStatusResponse, EC2Error> GetVpnTunnelReplacementStatusOutcome;
typedef Aws::Utils::Outcome<ImportClientVpnClientCertificateRevocationListResponse, EC2Error>
    ImportClientVpnClientCertificateRevocationListOutcome;
typedef Aws::Utils::Outcome<ImportImageResponse, EC2Error> ImportImageOutcome;
typedef Aws::Utils::Outcome<ImportInstanceResponse, EC2Error> ImportInstanceOutcome;
typedef Aws::Utils::Outcome<ImportKeyPairResponse, EC2Error> ImportKeyPairOutcome;
typedef Aws::Utils::Outcome<ImportSnapshotResponse, EC2Error> ImportSnapshotOutcome;
typedef Aws::Utils::Outcome<ImportVolumeResponse, EC2Error> ImportVolumeOutcome;
typedef Aws::Utils::Outcome<ListImagesInRecycleBinResponse, EC2Error> ListImagesInRecycleBinOutcome;
typedef Aws::Utils::Outcome<ListSnapshotsInRecycleBinResponse, EC2Error> ListSnapshotsInRecycleBinOutcome;
typedef Aws::Utils::Outcome<ListVolumesInRecycleBinResponse, EC2Error> ListVolumesInRecycleBinOutcome;
typedef Aws::Utils::Outcome<LockSnapshotResponse, EC2Error> LockSnapshotOutcome;
typedef Aws::Utils::Outcome<ModifyAccountVpcEncryptionControlResponse, EC2Error> ModifyAccountVpcEncryptionControlOutcome;
typedef Aws::Utils::Outcome<ModifyAddressAttributeResponse, EC2Error> ModifyAddressAttributeOutcome;
typedef Aws::Utils::Outcome<ModifyApplicationStatusCheckResponse, EC2Error> ModifyApplicationStatusCheckOutcome;
typedef Aws::Utils::Outcome<ModifyAvailabilityZoneGroupResponse, EC2Error> ModifyAvailabilityZoneGroupOutcome;
typedef Aws::Utils::Outcome<ModifyCapacityReservationResponse, EC2Error> ModifyCapacityReservationOutcome;
typedef Aws::Utils::Outcome<ModifyCapacityReservationFleetResponse, EC2Error> ModifyCapacityReservationFleetOutcome;
typedef Aws::Utils::Outcome<ModifyClientVpnEndpointResponse, EC2Error> ModifyClientVpnEndpointOutcome;
typedef Aws::Utils::Outcome<ModifyClientVpnEndpointAuthorizationPolicyResponse, EC2Error> ModifyClientVpnEndpointAuthorizationPolicyOutcome;
typedef Aws::Utils::Outcome<ModifyDefaultCreditSpecificationResponse, EC2Error> ModifyDefaultCreditSpecificationOutcome;
typedef Aws::Utils::Outcome<ModifyEbsDefaultKmsKeyIdResponse, EC2Error> ModifyEbsDefaultKmsKeyIdOutcome;
typedef Aws::Utils::Outcome<ModifyFleetResponse, EC2Error> ModifyFleetOutcome;
typedef Aws::Utils::Outcome<ModifyFpgaImageAttributeResponse, EC2Error> ModifyFpgaImageAttributeOutcome;
typedef Aws::Utils::Outcome<ModifyHostsResponse, EC2Error> ModifyHostsOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ModifyIdFormatOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ModifyIdentityIdFormatOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ModifyImageAttributeOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ModifyInstanceAttributeOutcome;
typedef Aws::Utils::Outcome<ModifyInstanceCapacityReservationAttributesResponse, EC2Error>
    ModifyInstanceCapacityReservationAttributesOutcome;
typedef Aws::Utils::Outcome<ModifyInstanceConnectEndpointResponse, EC2Error> ModifyInstanceConnectEndpointOutcome;
typedef Aws::Utils::Outcome<ModifyInstanceCpuOptionsResponse, EC2Error> ModifyInstanceCpuOptionsOutcome;
typedef Aws::Utils::Outcome<ModifyInstanceCreditSpecificationResponse, EC2Error> ModifyInstanceCreditSpecificationOutcome;
typedef Aws::Utils::Outcome<ModifyInstanceEventStartTimeResponse, EC2Error> ModifyInstanceEventStartTimeOutcome;
typedef Aws::Utils::Outcome<ModifyInstanceEventWindowResponse, EC2Error> ModifyInstanceEventWindowOutcome;
typedef Aws::Utils::Outcome<ModifyInstanceMaintenanceOptionsResponse, EC2Error> ModifyInstanceMaintenanceOptionsOutcome;
typedef Aws::Utils::Outcome<ModifyInstanceMetadataDefaultsResponse, EC2Error> ModifyInstanceMetadataDefaultsOutcome;
typedef Aws::Utils::Outcome<ModifyInstanceMetadataOptionsResponse, EC2Error> ModifyInstanceMetadataOptionsOutcome;
typedef Aws::Utils::Outcome<ModifyInstanceNetworkPerformanceOptionsResponse, EC2Error> ModifyInstanceNetworkPerformanceOptionsOutcome;
typedef Aws::Utils::Outcome<ModifyInstancePlacementResponse, EC2Error> ModifyInstancePlacementOutcome;
typedef Aws::Utils::Outcome<ModifyIpamResponse, EC2Error> ModifyIpamOutcome;
typedef Aws::Utils::Outcome<ModifyIpamPolicyAllocationRulesResponse, EC2Error> ModifyIpamPolicyAllocationRulesOutcome;
typedef Aws::Utils::Outcome<ModifyIpamPoolResponse, EC2Error> ModifyIpamPoolOutcome;
typedef Aws::Utils::Outcome<ModifyIpamPoolAllocationResponse, EC2Error> ModifyIpamPoolAllocationOutcome;
typedef Aws::Utils::Outcome<ModifyIpamPrefixListResolverResponse, EC2Error> ModifyIpamPrefixListResolverOutcome;
typedef Aws::Utils::Outcome<ModifyIpamPrefixListResolverTargetResponse, EC2Error> ModifyIpamPrefixListResolverTargetOutcome;
typedef Aws::Utils::Outcome<ModifyIpamResourceCidrResponse, EC2Error> ModifyIpamResourceCidrOutcome;
typedef Aws::Utils::Outcome<ModifyIpamResourceDiscoveryResponse, EC2Error> ModifyIpamResourceDiscoveryOutcome;
typedef Aws::Utils::Outcome<ModifyIpamRoutingPolicyRegistrationResponse, EC2Error> ModifyIpamRoutingPolicyRegistrationOutcome;
typedef Aws::Utils::Outcome<ModifyIpamScopeResponse, EC2Error> ModifyIpamScopeOutcome;
typedef Aws::Utils::Outcome<ModifyLaunchTemplateResponse, EC2Error> ModifyLaunchTemplateOutcome;
typedef Aws::Utils::Outcome<ModifyLocalGatewayRouteResponse, EC2Error> ModifyLocalGatewayRouteOutcome;
typedef Aws::Utils::Outcome<ModifyManagedPrefixListResponse, EC2Error> ModifyManagedPrefixListOutcome;
typedef Aws::Utils::Outcome<ModifyManagedResourceVisibilityResponse, EC2Error> ModifyManagedResourceVisibilityOutcome;
typedef Aws::Utils::Outcome<ModifyMetricCategoryResponse, EC2Error> ModifyMetricCategoryOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ModifyNetworkInterfaceAttributeOutcome;
typedef Aws::Utils::Outcome<ModifyNetworkingFlexCostAllocationPolicyResponse, EC2Error> ModifyNetworkingFlexCostAllocationPolicyOutcome;
typedef Aws::Utils::Outcome<ModifyPrivateDnsNameOptionsResponse, EC2Error> ModifyPrivateDnsNameOptionsOutcome;
typedef Aws::Utils::Outcome<ModifyPublicIpDnsNameOptionsResponse, EC2Error> ModifyPublicIpDnsNameOptionsOutcome;
typedef Aws::Utils::Outcome<ModifyReservedInstancesResponse, EC2Error> ModifyReservedInstancesOutcome;
typedef Aws::Utils::Outcome<ModifyRouteServerResponse, EC2Error> ModifyRouteServerOutcome;
typedef Aws::Utils::Outcome<ModifySecurityGroupAttributeResponse, EC2Error> ModifySecurityGroupAttributeOutcome;
typedef Aws::Utils::Outcome<ModifySecurityGroupRulesResponse, EC2Error> ModifySecurityGroupRulesOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ModifySnapshotAttributeOutcome;
typedef Aws::Utils::Outcome<ModifySnapshotTierResponse, EC2Error> ModifySnapshotTierOutcome;
typedef Aws::Utils::Outcome<ModifySpotFleetRequestResponse, EC2Error> ModifySpotFleetRequestOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ModifySubnetAttributeOutcome;
typedef Aws::Utils::Outcome<ModifyTrafficMirrorFilterNetworkServicesResponse, EC2Error> ModifyTrafficMirrorFilterNetworkServicesOutcome;
typedef Aws::Utils::Outcome<ModifyTrafficMirrorFilterRuleResponse, EC2Error> ModifyTrafficMirrorFilterRuleOutcome;
typedef Aws::Utils::Outcome<ModifyTrafficMirrorSessionResponse, EC2Error> ModifyTrafficMirrorSessionOutcome;
typedef Aws::Utils::Outcome<ModifyTransitGatewayResponse, EC2Error> ModifyTransitGatewayOutcome;
typedef Aws::Utils::Outcome<ModifyTransitGatewayAttachmentNatConfigurationResponse, EC2Error>
    ModifyTransitGatewayAttachmentNatConfigurationOutcome;
typedef Aws::Utils::Outcome<ModifyTransitGatewayMeteringPolicyResponse, EC2Error> ModifyTransitGatewayMeteringPolicyOutcome;
typedef Aws::Utils::Outcome<ModifyTransitGatewayNetworkFunctionAttachmentResponse, EC2Error>
    ModifyTransitGatewayNetworkFunctionAttachmentOutcome;
typedef Aws::Utils::Outcome<ModifyTransitGatewayPeeringAttachmentResponse, EC2Error> ModifyTransitGatewayPeeringAttachmentOutcome;
typedef Aws::Utils::Outcome<ModifyTransitGatewayPolicyTableEntryResponse, EC2Error> ModifyTransitGatewayPolicyTableEntryOutcome;
typedef Aws::Utils::Outcome<ModifyTransitGatewayPrefixListReferenceResponse, EC2Error> ModifyTransitGatewayPrefixListReferenceOutcome;
typedef Aws::Utils::Outcome<ModifyTransitGatewayVpcAttachmentResponse, EC2Error> ModifyTransitGatewayVpcAttachmentOutcome;
typedef Aws::Utils::Outcome<ModifyVerifiedAccessEndpointResponse, EC2Error> ModifyVerifiedAccessEndpointOutcome;
typedef Aws::Utils::Outcome<ModifyVerifiedAccessEndpointPolicyResponse, EC2Error> ModifyVerifiedAccessEndpointPolicyOutcome;
typedef Aws::Utils::Outcome<ModifyVerifiedAccessGroupResponse, EC2Error> ModifyVerifiedAccessGroupOutcome;
typedef Aws::Utils::Outcome<ModifyVerifiedAccessGroupPolicyResponse, EC2Error> ModifyVerifiedAccessGroupPolicyOutcome;
typedef Aws::Utils::Outcome<ModifyVerifiedAccessInstanceResponse, EC2Error> ModifyVerifiedAccessInstanceOutcome;
typedef Aws::Utils::Outcome<ModifyVerifiedAccessInstanceLoggingConfigurationResponse, EC2Error>
    ModifyVerifiedAccessInstanceLoggingConfigurationOutcome;
typedef Aws::Utils::Outcome<ModifyVerifiedAccessTrustProviderResponse, EC2Error> ModifyVerifiedAccessTrustProviderOutcome;
typedef Aws::Utils::Outcome<ModifyVolumeResponse, EC2Error> ModifyVolumeOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ModifyVolumeAttributeOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ModifyVpcAttributeOutcome;
typedef Aws::Utils::Outcome<ModifyVpcBlockPublicAccessExclusionResponse, EC2Error> ModifyVpcBlockPublicAccessExclusionOutcome;
typedef Aws::Utils::Outcome<ModifyVpcBlockPublicAccessOptionsResponse, EC2Error> ModifyVpcBlockPublicAccessOptionsOutcome;
typedef Aws::Utils::Outcome<ModifyVpcEncryptionControlResponse, EC2Error> ModifyVpcEncryptionControlOutcome;
typedef Aws::Utils::Outcome<ModifyVpcEndpointResponse, EC2Error> ModifyVpcEndpointOutcome;
typedef Aws::Utils::Outcome<ModifyVpcEndpointConnectionNotificationResponse, EC2Error> ModifyVpcEndpointConnectionNotificationOutcome;
typedef Aws::Utils::Outcome<ModifyVpcEndpointPayerResponsibilityResponse, EC2Error> ModifyVpcEndpointPayerResponsibilityOutcome;
typedef Aws::Utils::Outcome<ModifyVpcEndpointServiceConfigurationResponse, EC2Error> ModifyVpcEndpointServiceConfigurationOutcome;
typedef Aws::Utils::Outcome<ModifyVpcEndpointServicePayerResponsibilityResponse, EC2Error>
    ModifyVpcEndpointServicePayerResponsibilityOutcome;
typedef Aws::Utils::Outcome<ModifyVpcEndpointServicePermissionsResponse, EC2Error> ModifyVpcEndpointServicePermissionsOutcome;
typedef Aws::Utils::Outcome<ModifyVpcPeeringConnectionOptionsResponse, EC2Error> ModifyVpcPeeringConnectionOptionsOutcome;
typedef Aws::Utils::Outcome<ModifyVpcTenancyResponse, EC2Error> ModifyVpcTenancyOutcome;
typedef Aws::Utils::Outcome<ModifyVpnConnectionResponse, EC2Error> ModifyVpnConnectionOutcome;
typedef Aws::Utils::Outcome<ModifyVpnConnectionOptionsResponse, EC2Error> ModifyVpnConnectionOptionsOutcome;
typedef Aws::Utils::Outcome<ModifyVpnTunnelCertificateResponse, EC2Error> ModifyVpnTunnelCertificateOutcome;
typedef Aws::Utils::Outcome<ModifyVpnTunnelOptionsResponse, EC2Error> ModifyVpnTunnelOptionsOutcome;
typedef Aws::Utils::Outcome<MonitorInstancesResponse, EC2Error> MonitorInstancesOutcome;
typedef Aws::Utils::Outcome<MoveAddressToVpcResponse, EC2Error> MoveAddressToVpcOutcome;
typedef Aws::Utils::Outcome<MoveByoipCidrToIpamResponse, EC2Error> MoveByoipCidrToIpamOutcome;
typedef Aws::Utils::Outcome<MoveCapacityReservationInstancesResponse, EC2Error> MoveCapacityReservationInstancesOutcome;
typedef Aws::Utils::Outcome<ProvisionByoipCidrResponse, EC2Error> ProvisionByoipCidrOutcome;
typedef Aws::Utils::Outcome<ProvisionIpamByoasnResponse, EC2Error> ProvisionIpamByoasnOutcome;
typedef Aws::Utils::Outcome<ProvisionIpamPoolCidrResponse, EC2Error> ProvisionIpamPoolCidrOutcome;
typedef Aws::Utils::Outcome<ProvisionPublicIpv4PoolCidrResponse, EC2Error> ProvisionPublicIpv4PoolCidrOutcome;
typedef Aws::Utils::Outcome<PurchaseCapacityBlockResponse, EC2Error> PurchaseCapacityBlockOutcome;
typedef Aws::Utils::Outcome<PurchaseCapacityBlockExtensionResponse, EC2Error> PurchaseCapacityBlockExtensionOutcome;
typedef Aws::Utils::Outcome<PurchaseHostReservationResponse, EC2Error> PurchaseHostReservationOutcome;
typedef Aws::Utils::Outcome<PurchaseReservedInstancesOfferingResponse, EC2Error> PurchaseReservedInstancesOfferingOutcome;
typedef Aws::Utils::Outcome<PurchaseScheduledInstancesResponse, EC2Error> PurchaseScheduledInstancesOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> RebootInstancesOutcome;
typedef Aws::Utils::Outcome<RegisterImageResponse, EC2Error> RegisterImageOutcome;
typedef Aws::Utils::Outcome<RegisterInstanceEventNotificationAttributesResponse, EC2Error>
    RegisterInstanceEventNotificationAttributesOutcome;
typedef Aws::Utils::Outcome<RegisterTransitGatewayMulticastGroupMembersResponse, EC2Error>
    RegisterTransitGatewayMulticastGroupMembersOutcome;
typedef Aws::Utils::Outcome<RegisterTransitGatewayMulticastGroupSourcesResponse, EC2Error>
    RegisterTransitGatewayMulticastGroupSourcesOutcome;
typedef Aws::Utils::Outcome<RejectCapacityReservationBillingOwnershipResponse, EC2Error> RejectCapacityReservationBillingOwnershipOutcome;
typedef Aws::Utils::Outcome<RejectTransitGatewayClientVpnAttachmentResponse, EC2Error> RejectTransitGatewayClientVpnAttachmentOutcome;
typedef Aws::Utils::Outcome<RejectTransitGatewayMulticastDomainAssociationsResponse, EC2Error>
    RejectTransitGatewayMulticastDomainAssociationsOutcome;
typedef Aws::Utils::Outcome<RejectTransitGatewayPeeringAttachmentResponse, EC2Error> RejectTransitGatewayPeeringAttachmentOutcome;
typedef Aws::Utils::Outcome<RejectTransitGatewaySseConnectAttachmentResponse, EC2Error> RejectTransitGatewaySseConnectAttachmentOutcome;
typedef Aws::Utils::Outcome<RejectTransitGatewayVpcAttachmentResponse, EC2Error> RejectTransitGatewayVpcAttachmentOutcome;
typedef Aws::Utils::Outcome<RejectVpcEndpointConnectionsResponse, EC2Error> RejectVpcEndpointConnectionsOutcome;
typedef Aws::Utils::Outcome<RejectVpcPeeringConnectionResponse, EC2Error> RejectVpcPeeringConnectionOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ReleaseAddressOutcome;
typedef Aws::Utils::Outcome<ReleaseHostsResponse, EC2Error> ReleaseHostsOutcome;
typedef Aws::Utils::Outcome<ReleaseIpamPoolAllocationResponse, EC2Error> ReleaseIpamPoolAllocationOutcome;
typedef Aws::Utils::Outcome<ReplaceIamInstanceProfileAssociationResponse, EC2Error> ReplaceIamInstanceProfileAssociationOutcome;
typedef Aws::Utils::Outcome<ReplaceImageCriteriaInAllowedImagesSettingsResponse, EC2Error>
    ReplaceImageCriteriaInAllowedImagesSettingsOutcome;
typedef Aws::Utils::Outcome<ReplaceImageInstanceTypeSpecificationResponse, EC2Error> ReplaceImageInstanceTypeSpecificationOutcome;
typedef Aws::Utils::Outcome<ReplaceNetworkAclAssociationResponse, EC2Error> ReplaceNetworkAclAssociationOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ReplaceNetworkAclEntryOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ReplaceRouteOutcome;
typedef Aws::Utils::Outcome<ReplaceRouteTableAssociationResponse, EC2Error> ReplaceRouteTableAssociationOutcome;
typedef Aws::Utils::Outcome<ReplaceTransitGatewayRouteResponse, EC2Error> ReplaceTransitGatewayRouteOutcome;
typedef Aws::Utils::Outcome<ReplaceVpnTunnelResponse, EC2Error> ReplaceVpnTunnelOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ReportInstanceStatusOutcome;
typedef Aws::Utils::Outcome<RequestSpotFleetResponse, EC2Error> RequestSpotFleetOutcome;
typedef Aws::Utils::Outcome<RequestSpotInstancesResponse, EC2Error> RequestSpotInstancesOutcome;
typedef Aws::Utils::Outcome<ResetAddressAttributeResponse, EC2Error> ResetAddressAttributeOutcome;
typedef Aws::Utils::Outcome<ResetEbsDefaultKmsKeyIdResponse, EC2Error> ResetEbsDefaultKmsKeyIdOutcome;
typedef Aws::Utils::Outcome<ResetFpgaImageAttributeResponse, EC2Error> ResetFpgaImageAttributeOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ResetImageAttributeOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ResetInstanceAttributeOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ResetNetworkInterfaceAttributeOutcome;
typedef Aws::Utils::Outcome<ResetSecurityGroupAttributeResponse, EC2Error> ResetSecurityGroupAttributeOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> ResetSnapshotAttributeOutcome;
typedef Aws::Utils::Outcome<RestoreAddressToClassicResponse, EC2Error> RestoreAddressToClassicOutcome;
typedef Aws::Utils::Outcome<RestoreImageFromRecycleBinResponse, EC2Error> RestoreImageFromRecycleBinOutcome;
typedef Aws::Utils::Outcome<RestoreManagedPrefixListVersionResponse, EC2Error> RestoreManagedPrefixListVersionOutcome;
typedef Aws::Utils::Outcome<RestoreSnapshotFromRecycleBinResponse, EC2Error> RestoreSnapshotFromRecycleBinOutcome;
typedef Aws::Utils::Outcome<RestoreSnapshotTierResponse, EC2Error> RestoreSnapshotTierOutcome;
typedef Aws::Utils::Outcome<RestoreVolumeFromRecycleBinResponse, EC2Error> RestoreVolumeFromRecycleBinOutcome;
typedef Aws::Utils::Outcome<RevokeClientVpnIngressResponse, EC2Error> RevokeClientVpnIngressOutcome;
typedef Aws::Utils::Outcome<RevokeSecurityGroupEgressResponse, EC2Error> RevokeSecurityGroupEgressOutcome;
typedef Aws::Utils::Outcome<RevokeSecurityGroupIngressResponse, EC2Error> RevokeSecurityGroupIngressOutcome;
typedef Aws::Utils::Outcome<RunInstancesResponse, EC2Error> RunInstancesOutcome;
typedef Aws::Utils::Outcome<RunScheduledInstancesResponse, EC2Error> RunScheduledInstancesOutcome;
typedef Aws::Utils::Outcome<SearchLocalGatewayRoutesResponse, EC2Error> SearchLocalGatewayRoutesOutcome;
typedef Aws::Utils::Outcome<SearchTransitGatewayMulticastGroupsResponse, EC2Error> SearchTransitGatewayMulticastGroupsOutcome;
typedef Aws::Utils::Outcome<SearchTransitGatewayRoutesResponse, EC2Error> SearchTransitGatewayRoutesOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> SendDiagnosticInterruptOutcome;
typedef Aws::Utils::Outcome<StartDeclarativePoliciesReportResponse, EC2Error> StartDeclarativePoliciesReportOutcome;
typedef Aws::Utils::Outcome<StartInstancesResponse, EC2Error> StartInstancesOutcome;
typedef Aws::Utils::Outcome<StartNetworkInsightsAccessScopeAnalysisResponse, EC2Error> StartNetworkInsightsAccessScopeAnalysisOutcome;
typedef Aws::Utils::Outcome<StartNetworkInsightsAnalysisResponse, EC2Error> StartNetworkInsightsAnalysisOutcome;
typedef Aws::Utils::Outcome<StartVpcEndpointServicePrivateDnsVerificationResponse, EC2Error>
    StartVpcEndpointServicePrivateDnsVerificationOutcome;
typedef Aws::Utils::Outcome<StopInstancesResponse, EC2Error> StopInstancesOutcome;
typedef Aws::Utils::Outcome<TerminateClientVpnConnectionsResponse, EC2Error> TerminateClientVpnConnectionsOutcome;
typedef Aws::Utils::Outcome<TerminateInstancesResponse, EC2Error> TerminateInstancesOutcome;
typedef Aws::Utils::Outcome<UnassignIpv6AddressesResponse, EC2Error> UnassignIpv6AddressesOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, EC2Error> UnassignPrivateIpAddressesOutcome;
typedef Aws::Utils::Outcome<UnassignPrivateNatGatewayAddressResponse, EC2Error> UnassignPrivateNatGatewayAddressOutcome;
typedef Aws::Utils::Outcome<UnlockSnapshotResponse, EC2Error> UnlockSnapshotOutcome;
typedef Aws::Utils::Outcome<UnmonitorInstancesResponse, EC2Error> UnmonitorInstancesOutcome;
typedef Aws::Utils::Outcome<UpdateCapacityManagerMonitoredTagKeysResponse, EC2Error> UpdateCapacityManagerMonitoredTagKeysOutcome;
typedef Aws::Utils::Outcome<UpdateCapacityManagerOrganizationsAccessResponse, EC2Error> UpdateCapacityManagerOrganizationsAccessOutcome;
typedef Aws::Utils::Outcome<UpdateInterruptibleCapacityReservationAllocationResponse, EC2Error>
    UpdateInterruptibleCapacityReservationAllocationOutcome;
typedef Aws::Utils::Outcome<UpdateSecurityGroupRuleDescriptionsEgressResponse, EC2Error> UpdateSecurityGroupRuleDescriptionsEgressOutcome;
typedef Aws::Utils::Outcome<UpdateSecurityGroupRuleDescriptionsIngressResponse, EC2Error> UpdateSecurityGroupRuleDescriptionsIngressOutcome;
typedef Aws::Utils::Outcome<ValidateSecurityGroupQuotasForInterfaceResponse, EC2Error> ValidateSecurityGroupQuotasForInterfaceOutcome;
typedef Aws::Utils::Outcome<WithdrawByoipCidrResponse, EC2Error> WithdrawByoipCidrOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AcceptAddressTransferOutcome> AcceptAddressTransferOutcomeCallable;
typedef std::future<AcceptCapacityReservationBillingOwnershipOutcome> AcceptCapacityReservationBillingOwnershipOutcomeCallable;
typedef std::future<AcceptReservedInstancesExchangeQuoteOutcome> AcceptReservedInstancesExchangeQuoteOutcomeCallable;
typedef std::future<AcceptTransitGatewayClientVpnAttachmentOutcome> AcceptTransitGatewayClientVpnAttachmentOutcomeCallable;
typedef std::future<AcceptTransitGatewayMulticastDomainAssociationsOutcome> AcceptTransitGatewayMulticastDomainAssociationsOutcomeCallable;
typedef std::future<AcceptTransitGatewayPeeringAttachmentOutcome> AcceptTransitGatewayPeeringAttachmentOutcomeCallable;
typedef std::future<AcceptTransitGatewaySseConnectAttachmentOutcome> AcceptTransitGatewaySseConnectAttachmentOutcomeCallable;
typedef std::future<AcceptTransitGatewayVpcAttachmentOutcome> AcceptTransitGatewayVpcAttachmentOutcomeCallable;
typedef std::future<AcceptVpcEndpointConnectionsOutcome> AcceptVpcEndpointConnectionsOutcomeCallable;
typedef std::future<AcceptVpcPeeringConnectionOutcome> AcceptVpcPeeringConnectionOutcomeCallable;
typedef std::future<AdvertiseByoipCidrOutcome> AdvertiseByoipCidrOutcomeCallable;
typedef std::future<AllocateAddressOutcome> AllocateAddressOutcomeCallable;
typedef std::future<AllocateHostsOutcome> AllocateHostsOutcomeCallable;
typedef std::future<AllocateIpamPoolCidrOutcome> AllocateIpamPoolCidrOutcomeCallable;
typedef std::future<ApplySecurityGroupsToClientVpnTargetNetworkOutcome> ApplySecurityGroupsToClientVpnTargetNetworkOutcomeCallable;
typedef std::future<AssignIpv6AddressesOutcome> AssignIpv6AddressesOutcomeCallable;
typedef std::future<AssignPrivateIpAddressesOutcome> AssignPrivateIpAddressesOutcomeCallable;
typedef std::future<AssignPrivateNatGatewayAddressOutcome> AssignPrivateNatGatewayAddressOutcomeCallable;
typedef std::future<AssociateAddressOutcome> AssociateAddressOutcomeCallable;
typedef std::future<AssociateApplicationStatusCheckOutcome> AssociateApplicationStatusCheckOutcomeCallable;
typedef std::future<AssociateCapacityReservationBillingOwnerOutcome> AssociateCapacityReservationBillingOwnerOutcomeCallable;
typedef std::future<AssociateClientVpnTargetNetworkOutcome> AssociateClientVpnTargetNetworkOutcomeCallable;
typedef std::future<AssociateDhcpOptionsOutcome> AssociateDhcpOptionsOutcomeCallable;
typedef std::future<AssociateEnclaveCertificateIamRoleOutcome> AssociateEnclaveCertificateIamRoleOutcomeCallable;
typedef std::future<AssociateIamInstanceProfileOutcome> AssociateIamInstanceProfileOutcomeCallable;
typedef std::future<AssociateInstanceEventWindowOutcome> AssociateInstanceEventWindowOutcomeCallable;
typedef std::future<AssociateIpamByoasnOutcome> AssociateIpamByoasnOutcomeCallable;
typedef std::future<AssociateIpamResourceDiscoveryOutcome> AssociateIpamResourceDiscoveryOutcomeCallable;
typedef std::future<AssociateKmsKeyIdOutcome> AssociateKmsKeyIdOutcomeCallable;
typedef std::future<AssociateNatGatewayAddressOutcome> AssociateNatGatewayAddressOutcomeCallable;
typedef std::future<AssociateNetworkingFlexCostAllocationPolicyOutcome> AssociateNetworkingFlexCostAllocationPolicyOutcomeCallable;
typedef std::future<AssociateRouteServerOutcome> AssociateRouteServerOutcomeCallable;
typedef std::future<AssociateRouteTableOutcome> AssociateRouteTableOutcomeCallable;
typedef std::future<AssociateSecurityGroupVpcOutcome> AssociateSecurityGroupVpcOutcomeCallable;
typedef std::future<AssociateSubnetCidrBlockOutcome> AssociateSubnetCidrBlockOutcomeCallable;
typedef std::future<AssociateTransitGatewayMulticastDomainOutcome> AssociateTransitGatewayMulticastDomainOutcomeCallable;
typedef std::future<AssociateTransitGatewayPolicyTableOutcome> AssociateTransitGatewayPolicyTableOutcomeCallable;
typedef std::future<AssociateTransitGatewayRouteTableOutcome> AssociateTransitGatewayRouteTableOutcomeCallable;
typedef std::future<AssociateTrunkInterfaceOutcome> AssociateTrunkInterfaceOutcomeCallable;
typedef std::future<AssociateVpcCidrBlockOutcome> AssociateVpcCidrBlockOutcomeCallable;
typedef std::future<AttachClassicLinkVpcOutcome> AttachClassicLinkVpcOutcomeCallable;
typedef std::future<AttachImageWatermarkOutcome> AttachImageWatermarkOutcomeCallable;
typedef std::future<AttachInternetGatewayOutcome> AttachInternetGatewayOutcomeCallable;
typedef std::future<AttachNetworkInterfaceOutcome> AttachNetworkInterfaceOutcomeCallable;
typedef std::future<AttachVerifiedAccessTrustProviderOutcome> AttachVerifiedAccessTrustProviderOutcomeCallable;
typedef std::future<AttachVolumeOutcome> AttachVolumeOutcomeCallable;
typedef std::future<AttachVpnGatewayOutcome> AttachVpnGatewayOutcomeCallable;
typedef std::future<AuthorizeClientVpnIngressOutcome> AuthorizeClientVpnIngressOutcomeCallable;
typedef std::future<AuthorizeSecurityGroupEgressOutcome> AuthorizeSecurityGroupEgressOutcomeCallable;
typedef std::future<AuthorizeSecurityGroupIngressOutcome> AuthorizeSecurityGroupIngressOutcomeCallable;
typedef std::future<BatchModifyIpamRoutingPolicyRegistrationsOutcome> BatchModifyIpamRoutingPolicyRegistrationsOutcomeCallable;
typedef std::future<BundleInstanceOutcome> BundleInstanceOutcomeCallable;
typedef std::future<CancelBundleTaskOutcome> CancelBundleTaskOutcomeCallable;
typedef std::future<CancelCapacityReservationOutcome> CancelCapacityReservationOutcomeCallable;
typedef std::future<CancelCapacityReservationFleetsOutcome> CancelCapacityReservationFleetsOutcomeCallable;
typedef std::future<CancelConversionTaskOutcome> CancelConversionTaskOutcomeCallable;
typedef std::future<CancelDeclarativePoliciesReportOutcome> CancelDeclarativePoliciesReportOutcomeCallable;
typedef std::future<CancelExportTaskOutcome> CancelExportTaskOutcomeCallable;
typedef std::future<CancelImageLaunchPermissionOutcome> CancelImageLaunchPermissionOutcomeCallable;
typedef std::future<CancelImportTaskOutcome> CancelImportTaskOutcomeCallable;
typedef std::future<CancelReservedInstancesListingOutcome> CancelReservedInstancesListingOutcomeCallable;
typedef std::future<CancelSpotFleetRequestsOutcome> CancelSpotFleetRequestsOutcomeCallable;
typedef std::future<CancelSpotInstanceRequestsOutcome> CancelSpotInstanceRequestsOutcomeCallable;
typedef std::future<ConfirmProductInstanceOutcome> ConfirmProductInstanceOutcomeCallable;
typedef std::future<CopyFpgaImageOutcome> CopyFpgaImageOutcomeCallable;
typedef std::future<CopyImageOutcome> CopyImageOutcomeCallable;
typedef std::future<CopySnapshotOutcome> CopySnapshotOutcomeCallable;
typedef std::future<CopyVolumesOutcome> CopyVolumesOutcomeCallable;
typedef std::future<CreateApplicationStatusCheckOutcome> CreateApplicationStatusCheckOutcomeCallable;
typedef std::future<CreateCapacityManagerDataExportOutcome> CreateCapacityManagerDataExportOutcomeCallable;
typedef std::future<CreateCapacityReservationOutcome> CreateCapacityReservationOutcomeCallable;
typedef std::future<CreateCapacityReservationBySplittingOutcome> CreateCapacityReservationBySplittingOutcomeCallable;
typedef std::future<CreateCapacityReservationCancellationQuoteOutcome> CreateCapacityReservationCancellationQuoteOutcomeCallable;
typedef std::future<CreateCapacityReservationDateChangeQuoteOutcome> CreateCapacityReservationDateChangeQuoteOutcomeCallable;
typedef std::future<CreateCapacityReservationFleetOutcome> CreateCapacityReservationFleetOutcomeCallable;
typedef std::future<CreateCarrierGatewayOutcome> CreateCarrierGatewayOutcomeCallable;
typedef std::future<CreateClientVpnEndpointOutcome> CreateClientVpnEndpointOutcomeCallable;
typedef std::future<CreateClientVpnRouteOutcome> CreateClientVpnRouteOutcomeCallable;
typedef std::future<CreateCoipCidrOutcome> CreateCoipCidrOutcomeCallable;
typedef std::future<CreateCoipPoolOutcome> CreateCoipPoolOutcomeCallable;
typedef std::future<CreateCustomerGatewayOutcome> CreateCustomerGatewayOutcomeCallable;
typedef std::future<CreateDefaultSubnetOutcome> CreateDefaultSubnetOutcomeCallable;
typedef std::future<CreateDefaultVpcOutcome> CreateDefaultVpcOutcomeCallable;
typedef std::future<CreateDelegateMacVolumeOwnershipTaskOutcome> CreateDelegateMacVolumeOwnershipTaskOutcomeCallable;
typedef std::future<CreateDhcpOptionsOutcome> CreateDhcpOptionsOutcomeCallable;
typedef std::future<CreateEgressOnlyInternetGatewayOutcome> CreateEgressOnlyInternetGatewayOutcomeCallable;
typedef std::future<CreateFleetOutcome> CreateFleetOutcomeCallable;
typedef std::future<CreateFlowLogsOutcome> CreateFlowLogsOutcomeCallable;
typedef std::future<CreateFpgaImageOutcome> CreateFpgaImageOutcomeCallable;
typedef std::future<CreateImageOutcome> CreateImageOutcomeCallable;
typedef std::future<CreateImageUsageReportOutcome> CreateImageUsageReportOutcomeCallable;
typedef std::future<CreateInstanceConnectEndpointOutcome> CreateInstanceConnectEndpointOutcomeCallable;
typedef std::future<CreateInstanceEventWindowOutcome> CreateInstanceEventWindowOutcomeCallable;
typedef std::future<CreateInstanceExportTaskOutcome> CreateInstanceExportTaskOutcomeCallable;
typedef std::future<CreateInternetGatewayOutcome> CreateInternetGatewayOutcomeCallable;
typedef std::future<CreateInterruptibleCapacityReservationAllocationOutcome>
    CreateInterruptibleCapacityReservationAllocationOutcomeCallable;
typedef std::future<CreateIpamOutcome> CreateIpamOutcomeCallable;
typedef std::future<CreateIpamExternalResourceVerificationTokenOutcome> CreateIpamExternalResourceVerificationTokenOutcomeCallable;
typedef std::future<CreateIpamInternetRegistryAssociationOutcome> CreateIpamInternetRegistryAssociationOutcomeCallable;
typedef std::future<CreateIpamPolicyOutcome> CreateIpamPolicyOutcomeCallable;
typedef std::future<CreateIpamPoolOutcome> CreateIpamPoolOutcomeCallable;
typedef std::future<CreateIpamPrefixListResolverOutcome> CreateIpamPrefixListResolverOutcomeCallable;
typedef std::future<CreateIpamPrefixListResolverTargetOutcome> CreateIpamPrefixListResolverTargetOutcomeCallable;
typedef std::future<CreateIpamResourceDiscoveryOutcome> CreateIpamResourceDiscoveryOutcomeCallable;
typedef std::future<CreateIpamRoutingPolicyRegistrationOutcome> CreateIpamRoutingPolicyRegistrationOutcomeCallable;
typedef std::future<CreateIpamScopeOutcome> CreateIpamScopeOutcomeCallable;
typedef std::future<CreateKeyPairOutcome> CreateKeyPairOutcomeCallable;
typedef std::future<CreateLaunchTemplateOutcome> CreateLaunchTemplateOutcomeCallable;
typedef std::future<CreateLaunchTemplateVersionOutcome> CreateLaunchTemplateVersionOutcomeCallable;
typedef std::future<CreateLocalGatewayRouteOutcome> CreateLocalGatewayRouteOutcomeCallable;
typedef std::future<CreateLocalGatewayRouteTableOutcome> CreateLocalGatewayRouteTableOutcomeCallable;
typedef std::future<CreateLocalGatewayRouteTableVirtualInterfaceGroupAssociationOutcome>
    CreateLocalGatewayRouteTableVirtualInterfaceGroupAssociationOutcomeCallable;
typedef std::future<CreateLocalGatewayRouteTableVpcAssociationOutcome> CreateLocalGatewayRouteTableVpcAssociationOutcomeCallable;
typedef std::future<CreateLocalGatewayVirtualInterfaceOutcome> CreateLocalGatewayVirtualInterfaceOutcomeCallable;
typedef std::future<CreateLocalGatewayVirtualInterfaceGroupOutcome> CreateLocalGatewayVirtualInterfaceGroupOutcomeCallable;
typedef std::future<CreateMacSystemIntegrityProtectionModificationTaskOutcome>
    CreateMacSystemIntegrityProtectionModificationTaskOutcomeCallable;
typedef std::future<CreateManagedPrefixListOutcome> CreateManagedPrefixListOutcomeCallable;
typedef std::future<CreateMetricCategoryOutcome> CreateMetricCategoryOutcomeCallable;
typedef std::future<CreateNatGatewayOutcome> CreateNatGatewayOutcomeCallable;
typedef std::future<CreateNetworkAclOutcome> CreateNetworkAclOutcomeCallable;
typedef std::future<CreateNetworkAclEntryOutcome> CreateNetworkAclEntryOutcomeCallable;
typedef std::future<CreateNetworkInsightsAccessScopeOutcome> CreateNetworkInsightsAccessScopeOutcomeCallable;
typedef std::future<CreateNetworkInsightsPathOutcome> CreateNetworkInsightsPathOutcomeCallable;
typedef std::future<CreateNetworkInterfaceOutcome> CreateNetworkInterfaceOutcomeCallable;
typedef std::future<CreateNetworkInterfacePermissionOutcome> CreateNetworkInterfacePermissionOutcomeCallable;
typedef std::future<CreateNetworkingFlexCostAllocationPolicyOutcome> CreateNetworkingFlexCostAllocationPolicyOutcomeCallable;
typedef std::future<CreatePlacementGroupOutcome> CreatePlacementGroupOutcomeCallable;
typedef std::future<CreatePublicIpv4PoolOutcome> CreatePublicIpv4PoolOutcomeCallable;
typedef std::future<CreateReplaceRootVolumeTaskOutcome> CreateReplaceRootVolumeTaskOutcomeCallable;
typedef std::future<CreateReservedInstancesListingOutcome> CreateReservedInstancesListingOutcomeCallable;
typedef std::future<CreateRestoreImageTaskOutcome> CreateRestoreImageTaskOutcomeCallable;
typedef std::future<CreateRouteOutcome> CreateRouteOutcomeCallable;
typedef std::future<CreateRouteServerOutcome> CreateRouteServerOutcomeCallable;
typedef std::future<CreateRouteServerEndpointOutcome> CreateRouteServerEndpointOutcomeCallable;
typedef std::future<CreateRouteServerPeerOutcome> CreateRouteServerPeerOutcomeCallable;
typedef std::future<CreateRouteTableOutcome> CreateRouteTableOutcomeCallable;
typedef std::future<CreateSecondaryNetworkOutcome> CreateSecondaryNetworkOutcomeCallable;
typedef std::future<CreateSecondaryNetworkAclOutcome> CreateSecondaryNetworkAclOutcomeCallable;
typedef std::future<CreateSecondaryNetworkAclAssociationOutcome> CreateSecondaryNetworkAclAssociationOutcomeCallable;
typedef std::future<CreateSecondaryNetworkAclEntriesOutcome> CreateSecondaryNetworkAclEntriesOutcomeCallable;
typedef std::future<CreateSecondarySubnetOutcome> CreateSecondarySubnetOutcomeCallable;
typedef std::future<CreateSecurityGroupOutcome> CreateSecurityGroupOutcomeCallable;
typedef std::future<CreateSnapshotOutcome> CreateSnapshotOutcomeCallable;
typedef std::future<CreateSnapshotsOutcome> CreateSnapshotsOutcomeCallable;
typedef std::future<CreateSpotDatafeedSubscriptionOutcome> CreateSpotDatafeedSubscriptionOutcomeCallable;
typedef std::future<CreateStoreImageTaskOutcome> CreateStoreImageTaskOutcomeCallable;
typedef std::future<CreateSubnetOutcome> CreateSubnetOutcomeCallable;
typedef std::future<CreateSubnetCidrReservationOutcome> CreateSubnetCidrReservationOutcomeCallable;
typedef std::future<CreateTagsOutcome> CreateTagsOutcomeCallable;
typedef std::future<CreateTrafficMirrorFilterOutcome> CreateTrafficMirrorFilterOutcomeCallable;
typedef std::future<CreateTrafficMirrorFilterRuleOutcome> CreateTrafficMirrorFilterRuleOutcomeCallable;
typedef std::future<CreateTrafficMirrorSessionOutcome> CreateTrafficMirrorSessionOutcomeCallable;
typedef std::future<CreateTrafficMirrorTargetOutcome> CreateTrafficMirrorTargetOutcomeCallable;
typedef std::future<CreateTransitGatewayOutcome> CreateTransitGatewayOutcomeCallable;
typedef std::future<CreateTransitGatewayConnectOutcome> CreateTransitGatewayConnectOutcomeCallable;
typedef std::future<CreateTransitGatewayConnectPeerOutcome> CreateTransitGatewayConnectPeerOutcomeCallable;
typedef std::future<CreateTransitGatewayMeteringPolicyOutcome> CreateTransitGatewayMeteringPolicyOutcomeCallable;
typedef std::future<CreateTransitGatewayMeteringPolicyEntryOutcome> CreateTransitGatewayMeteringPolicyEntryOutcomeCallable;
typedef std::future<CreateTransitGatewayMulticastDomainOutcome> CreateTransitGatewayMulticastDomainOutcomeCallable;
typedef std::future<CreateTransitGatewayNetworkFunctionAttachmentOutcome> CreateTransitGatewayNetworkFunctionAttachmentOutcomeCallable;
typedef std::future<CreateTransitGatewayPeeringAttachmentOutcome> CreateTransitGatewayPeeringAttachmentOutcomeCallable;
typedef std::future<CreateTransitGatewayPolicyTableOutcome> CreateTransitGatewayPolicyTableOutcomeCallable;
typedef std::future<CreateTransitGatewayPolicyTableEntryOutcome> CreateTransitGatewayPolicyTableEntryOutcomeCallable;
typedef std::future<CreateTransitGatewayPrefixListReferenceOutcome> CreateTransitGatewayPrefixListReferenceOutcomeCallable;
typedef std::future<CreateTransitGatewayRouteOutcome> CreateTransitGatewayRouteOutcomeCallable;
typedef std::future<CreateTransitGatewayRouteTableOutcome> CreateTransitGatewayRouteTableOutcomeCallable;
typedef std::future<CreateTransitGatewayRouteTableAnnouncementOutcome> CreateTransitGatewayRouteTableAnnouncementOutcomeCallable;
typedef std::future<CreateTransitGatewayVpcAttachmentOutcome> CreateTransitGatewayVpcAttachmentOutcomeCallable;
typedef std::future<CreateVerifiedAccessEndpointOutcome> CreateVerifiedAccessEndpointOutcomeCallable;
typedef std::future<CreateVerifiedAccessGroupOutcome> CreateVerifiedAccessGroupOutcomeCallable;
typedef std::future<CreateVerifiedAccessInstanceOutcome> CreateVerifiedAccessInstanceOutcomeCallable;
typedef std::future<CreateVerifiedAccessTrustProviderOutcome> CreateVerifiedAccessTrustProviderOutcomeCallable;
typedef std::future<CreateVirtualEdgeNetworkGatewayOutcome> CreateVirtualEdgeNetworkGatewayOutcomeCallable;
typedef std::future<CreateVirtualEdgeNetworkGatewayAllowedAdvertisementOutcome>
    CreateVirtualEdgeNetworkGatewayAllowedAdvertisementOutcomeCallable;
typedef std::future<CreateVirtualEdgeNetworkGatewayRouteTableOutcome> CreateVirtualEdgeNetworkGatewayRouteTableOutcomeCallable;
typedef std::future<CreateVirtualEdgeNetworkGatewayRouteTableAssociationOutcome>
    CreateVirtualEdgeNetworkGatewayRouteTableAssociationOutcomeCallable;
typedef std::future<CreateVirtualEdgeNetworkGatewayRoutesOutcome> CreateVirtualEdgeNetworkGatewayRoutesOutcomeCallable;
typedef std::future<CreateVirtualEdgeNetworkRouteServerPeerOutcome> CreateVirtualEdgeNetworkRouteServerPeerOutcomeCallable;
typedef std::future<CreateVolumeOutcome> CreateVolumeOutcomeCallable;
typedef std::future<CreateVpcOutcome> CreateVpcOutcomeCallable;
typedef std::future<CreateVpcBlockPublicAccessExclusionOutcome> CreateVpcBlockPublicAccessExclusionOutcomeCallable;
typedef std::future<CreateVpcEncryptionControlOutcome> CreateVpcEncryptionControlOutcomeCallable;
typedef std::future<CreateVpcEndpointOutcome> CreateVpcEndpointOutcomeCallable;
typedef std::future<CreateVpcEndpointConnectionNotificationOutcome> CreateVpcEndpointConnectionNotificationOutcomeCallable;
typedef std::future<CreateVpcEndpointServiceConfigurationOutcome> CreateVpcEndpointServiceConfigurationOutcomeCallable;
typedef std::future<CreateVpcPeeringConnectionOutcome> CreateVpcPeeringConnectionOutcomeCallable;
typedef std::future<CreateVpnConcentratorOutcome> CreateVpnConcentratorOutcomeCallable;
typedef std::future<CreateVpnConnectionOutcome> CreateVpnConnectionOutcomeCallable;
typedef std::future<CreateVpnConnectionRouteOutcome> CreateVpnConnectionRouteOutcomeCallable;
typedef std::future<CreateVpnGatewayOutcome> CreateVpnGatewayOutcomeCallable;
typedef std::future<DeleteApplicationStatusCheckOutcome> DeleteApplicationStatusCheckOutcomeCallable;
typedef std::future<DeleteCapacityManagerDataExportOutcome> DeleteCapacityManagerDataExportOutcomeCallable;
typedef std::future<DeleteCarrierGatewayOutcome> DeleteCarrierGatewayOutcomeCallable;
typedef std::future<DeleteClientVpnEndpointOutcome> DeleteClientVpnEndpointOutcomeCallable;
typedef std::future<DeleteClientVpnEndpointAuthorizationPolicyOutcome> DeleteClientVpnEndpointAuthorizationPolicyOutcomeCallable;
typedef std::future<DeleteClientVpnRouteOutcome> DeleteClientVpnRouteOutcomeCallable;
typedef std::future<DeleteCoipCidrOutcome> DeleteCoipCidrOutcomeCallable;
typedef std::future<DeleteCoipPoolOutcome> DeleteCoipPoolOutcomeCallable;
typedef std::future<DeleteCustomerGatewayOutcome> DeleteCustomerGatewayOutcomeCallable;
typedef std::future<DeleteDhcpOptionsOutcome> DeleteDhcpOptionsOutcomeCallable;
typedef std::future<DeleteEgressOnlyInternetGatewayOutcome> DeleteEgressOnlyInternetGatewayOutcomeCallable;
typedef std::future<DeleteFleetsOutcome> DeleteFleetsOutcomeCallable;
typedef std::future<DeleteFlowLogsOutcome> DeleteFlowLogsOutcomeCallable;
typedef std::future<DeleteFpgaImageOutcome> DeleteFpgaImageOutcomeCallable;
typedef std::future<DeleteImageUsageReportOutcome> DeleteImageUsageReportOutcomeCallable;
typedef std::future<DeleteInstanceConnectEndpointOutcome> DeleteInstanceConnectEndpointOutcomeCallable;
typedef std::future<DeleteInstanceEventWindowOutcome> DeleteInstanceEventWindowOutcomeCallable;
typedef std::future<DeleteInternetGatewayOutcome> DeleteInternetGatewayOutcomeCallable;
typedef std::future<DeleteIpamOutcome> DeleteIpamOutcomeCallable;
typedef std::future<DeleteIpamExternalResourceVerificationTokenOutcome> DeleteIpamExternalResourceVerificationTokenOutcomeCallable;
typedef std::future<DeleteIpamInternetRegistryAssociationOutcome> DeleteIpamInternetRegistryAssociationOutcomeCallable;
typedef std::future<DeleteIpamPolicyOutcome> DeleteIpamPolicyOutcomeCallable;
typedef std::future<DeleteIpamPoolOutcome> DeleteIpamPoolOutcomeCallable;
typedef std::future<DeleteIpamPrefixListResolverOutcome> DeleteIpamPrefixListResolverOutcomeCallable;
typedef std::future<DeleteIpamPrefixListResolverTargetOutcome> DeleteIpamPrefixListResolverTargetOutcomeCallable;
typedef std::future<DeleteIpamResourceDiscoveryOutcome> DeleteIpamResourceDiscoveryOutcomeCallable;
typedef std::future<DeleteIpamRoutingPolicyRegistrationOutcome> DeleteIpamRoutingPolicyRegistrationOutcomeCallable;
typedef std::future<DeleteIpamScopeOutcome> DeleteIpamScopeOutcomeCallable;
typedef std::future<DeleteKeyPairOutcome> DeleteKeyPairOutcomeCallable;
typedef std::future<DeleteLaunchTemplateOutcome> DeleteLaunchTemplateOutcomeCallable;
typedef std::future<DeleteLaunchTemplateVersionsOutcome> DeleteLaunchTemplateVersionsOutcomeCallable;
typedef std::future<DeleteLocalGatewayRouteOutcome> DeleteLocalGatewayRouteOutcomeCallable;
typedef std::future<DeleteLocalGatewayRouteTableOutcome> DeleteLocalGatewayRouteTableOutcomeCallable;
typedef std::future<DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationOutcome>
    DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationOutcomeCallable;
typedef std::future<DeleteLocalGatewayRouteTableVpcAssociationOutcome> DeleteLocalGatewayRouteTableVpcAssociationOutcomeCallable;
typedef std::future<DeleteLocalGatewayVirtualInterfaceOutcome> DeleteLocalGatewayVirtualInterfaceOutcomeCallable;
typedef std::future<DeleteLocalGatewayVirtualInterfaceGroupOutcome> DeleteLocalGatewayVirtualInterfaceGroupOutcomeCallable;
typedef std::future<DeleteManagedPrefixListOutcome> DeleteManagedPrefixListOutcomeCallable;
typedef std::future<DeleteMetricCategoryOutcome> DeleteMetricCategoryOutcomeCallable;
typedef std::future<DeleteNatGatewayOutcome> DeleteNatGatewayOutcomeCallable;
typedef std::future<DeleteNetworkAclOutcome> DeleteNetworkAclOutcomeCallable;
typedef std::future<DeleteNetworkAclEntryOutcome> DeleteNetworkAclEntryOutcomeCallable;
typedef std::future<DeleteNetworkInsightsAccessScopeOutcome> DeleteNetworkInsightsAccessScopeOutcomeCallable;
typedef std::future<DeleteNetworkInsightsAccessScopeAnalysisOutcome> DeleteNetworkInsightsAccessScopeAnalysisOutcomeCallable;
typedef std::future<DeleteNetworkInsightsAnalysisOutcome> DeleteNetworkInsightsAnalysisOutcomeCallable;
typedef std::future<DeleteNetworkInsightsPathOutcome> DeleteNetworkInsightsPathOutcomeCallable;
typedef std::future<DeleteNetworkInterfaceOutcome> DeleteNetworkInterfaceOutcomeCallable;
typedef std::future<DeleteNetworkInterfacePermissionOutcome> DeleteNetworkInterfacePermissionOutcomeCallable;
typedef std::future<DeleteNetworkingFlexCostAllocationPoliciesOutcome> DeleteNetworkingFlexCostAllocationPoliciesOutcomeCallable;
typedef std::future<DeletePlacementGroupOutcome> DeletePlacementGroupOutcomeCallable;
typedef std::future<DeletePublicIpv4PoolOutcome> DeletePublicIpv4PoolOutcomeCallable;
typedef std::future<DeleteQueuedReservedInstancesOutcome> DeleteQueuedReservedInstancesOutcomeCallable;
typedef std::future<DeleteRouteOutcome> DeleteRouteOutcomeCallable;
typedef std::future<DeleteRouteServerOutcome> DeleteRouteServerOutcomeCallable;
typedef std::future<DeleteRouteServerEndpointOutcome> DeleteRouteServerEndpointOutcomeCallable;
typedef std::future<DeleteRouteServerPeerOutcome> DeleteRouteServerPeerOutcomeCallable;
typedef std::future<DeleteRouteTableOutcome> DeleteRouteTableOutcomeCallable;
typedef std::future<DeleteSecondaryNetworkOutcome> DeleteSecondaryNetworkOutcomeCallable;
typedef std::future<DeleteSecondaryNetworkAclOutcome> DeleteSecondaryNetworkAclOutcomeCallable;
typedef std::future<DeleteSecondaryNetworkAclAssociationOutcome> DeleteSecondaryNetworkAclAssociationOutcomeCallable;
typedef std::future<DeleteSecondaryNetworkAclEntriesOutcome> DeleteSecondaryNetworkAclEntriesOutcomeCallable;
typedef std::future<DeleteSecondarySubnetOutcome> DeleteSecondarySubnetOutcomeCallable;
typedef std::future<DeleteSecurityGroupOutcome> DeleteSecurityGroupOutcomeCallable;
typedef std::future<DeleteSnapshotOutcome> DeleteSnapshotOutcomeCallable;
typedef std::future<DeleteSpotDatafeedSubscriptionOutcome> DeleteSpotDatafeedSubscriptionOutcomeCallable;
typedef std::future<DeleteSubnetOutcome> DeleteSubnetOutcomeCallable;
typedef std::future<DeleteSubnetCidrReservationOutcome> DeleteSubnetCidrReservationOutcomeCallable;
typedef std::future<DeleteTagsOutcome> DeleteTagsOutcomeCallable;
typedef std::future<DeleteTrafficMirrorFilterOutcome> DeleteTrafficMirrorFilterOutcomeCallable;
typedef std::future<DeleteTrafficMirrorFilterRuleOutcome> DeleteTrafficMirrorFilterRuleOutcomeCallable;
typedef std::future<DeleteTrafficMirrorSessionOutcome> DeleteTrafficMirrorSessionOutcomeCallable;
typedef std::future<DeleteTrafficMirrorTargetOutcome> DeleteTrafficMirrorTargetOutcomeCallable;
typedef std::future<DeleteTransitGatewayOutcome> DeleteTransitGatewayOutcomeCallable;
typedef std::future<DeleteTransitGatewayClientVpnAttachmentOutcome> DeleteTransitGatewayClientVpnAttachmentOutcomeCallable;
typedef std::future<DeleteTransitGatewayConnectOutcome> DeleteTransitGatewayConnectOutcomeCallable;
typedef std::future<DeleteTransitGatewayConnectPeerOutcome> DeleteTransitGatewayConnectPeerOutcomeCallable;
typedef std::future<DeleteTransitGatewayMeteringPolicyOutcome> DeleteTransitGatewayMeteringPolicyOutcomeCallable;
typedef std::future<DeleteTransitGatewayMeteringPolicyEntryOutcome> DeleteTransitGatewayMeteringPolicyEntryOutcomeCallable;
typedef std::future<DeleteTransitGatewayMulticastDomainOutcome> DeleteTransitGatewayMulticastDomainOutcomeCallable;
typedef std::future<DeleteTransitGatewayNetworkFunctionAttachmentOutcome> DeleteTransitGatewayNetworkFunctionAttachmentOutcomeCallable;
typedef std::future<DeleteTransitGatewayPeeringAttachmentOutcome> DeleteTransitGatewayPeeringAttachmentOutcomeCallable;
typedef std::future<DeleteTransitGatewayPolicyTableOutcome> DeleteTransitGatewayPolicyTableOutcomeCallable;
typedef std::future<DeleteTransitGatewayPolicyTableEntryOutcome> DeleteTransitGatewayPolicyTableEntryOutcomeCallable;
typedef std::future<DeleteTransitGatewayPrefixListReferenceOutcome> DeleteTransitGatewayPrefixListReferenceOutcomeCallable;
typedef std::future<DeleteTransitGatewayRouteOutcome> DeleteTransitGatewayRouteOutcomeCallable;
typedef std::future<DeleteTransitGatewayRouteTableOutcome> DeleteTransitGatewayRouteTableOutcomeCallable;
typedef std::future<DeleteTransitGatewayRouteTableAnnouncementOutcome> DeleteTransitGatewayRouteTableAnnouncementOutcomeCallable;
typedef std::future<DeleteTransitGatewayVpcAttachmentOutcome> DeleteTransitGatewayVpcAttachmentOutcomeCallable;
typedef std::future<DeleteVerifiedAccessEndpointOutcome> DeleteVerifiedAccessEndpointOutcomeCallable;
typedef std::future<DeleteVerifiedAccessGroupOutcome> DeleteVerifiedAccessGroupOutcomeCallable;
typedef std::future<DeleteVerifiedAccessInstanceOutcome> DeleteVerifiedAccessInstanceOutcomeCallable;
typedef std::future<DeleteVerifiedAccessTrustProviderOutcome> DeleteVerifiedAccessTrustProviderOutcomeCallable;
typedef std::future<DeleteVirtualEdgeNetworkGatewayOutcome> DeleteVirtualEdgeNetworkGatewayOutcomeCallable;
typedef std::future<DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementOutcome>
    DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementOutcomeCallable;
typedef std::future<DeleteVirtualEdgeNetworkGatewayRouteTableOutcome> DeleteVirtualEdgeNetworkGatewayRouteTableOutcomeCallable;
typedef std::future<DeleteVirtualEdgeNetworkGatewayRouteTableAssociationOutcome>
    DeleteVirtualEdgeNetworkGatewayRouteTableAssociationOutcomeCallable;
typedef std::future<DeleteVirtualEdgeNetworkGatewayRoutesOutcome> DeleteVirtualEdgeNetworkGatewayRoutesOutcomeCallable;
typedef std::future<DeleteVirtualEdgeNetworkRouteServerPeerOutcome> DeleteVirtualEdgeNetworkRouteServerPeerOutcomeCallable;
typedef std::future<DeleteVolumeOutcome> DeleteVolumeOutcomeCallable;
typedef std::future<DeleteVpcOutcome> DeleteVpcOutcomeCallable;
typedef std::future<DeleteVpcBlockPublicAccessExclusionOutcome> DeleteVpcBlockPublicAccessExclusionOutcomeCallable;
typedef std::future<DeleteVpcEncryptionControlOutcome> DeleteVpcEncryptionControlOutcomeCallable;
typedef std::future<DeleteVpcEndpointConnectionNotificationsOutcome> DeleteVpcEndpointConnectionNotificationsOutcomeCallable;
typedef std::future<DeleteVpcEndpointServiceConfigurationsOutcome> DeleteVpcEndpointServiceConfigurationsOutcomeCallable;
typedef std::future<DeleteVpcEndpointsOutcome> DeleteVpcEndpointsOutcomeCallable;
typedef std::future<DeleteVpcPeeringConnectionOutcome> DeleteVpcPeeringConnectionOutcomeCallable;
typedef std::future<DeleteVpnConcentratorOutcome> DeleteVpnConcentratorOutcomeCallable;
typedef std::future<DeleteVpnConnectionOutcome> DeleteVpnConnectionOutcomeCallable;
typedef std::future<DeleteVpnConnectionRouteOutcome> DeleteVpnConnectionRouteOutcomeCallable;
typedef std::future<DeleteVpnGatewayOutcome> DeleteVpnGatewayOutcomeCallable;
typedef std::future<DeprovisionByoipCidrOutcome> DeprovisionByoipCidrOutcomeCallable;
typedef std::future<DeprovisionIpamByoasnOutcome> DeprovisionIpamByoasnOutcomeCallable;
typedef std::future<DeprovisionIpamPoolCidrOutcome> DeprovisionIpamPoolCidrOutcomeCallable;
typedef std::future<DeprovisionPublicIpv4PoolCidrOutcome> DeprovisionPublicIpv4PoolCidrOutcomeCallable;
typedef std::future<DeregisterImageOutcome> DeregisterImageOutcomeCallable;
typedef std::future<DeregisterInstanceEventNotificationAttributesOutcome> DeregisterInstanceEventNotificationAttributesOutcomeCallable;
typedef std::future<DeregisterTransitGatewayMulticastGroupMembersOutcome> DeregisterTransitGatewayMulticastGroupMembersOutcomeCallable;
typedef std::future<DeregisterTransitGatewayMulticastGroupSourcesOutcome> DeregisterTransitGatewayMulticastGroupSourcesOutcomeCallable;
typedef std::future<DescribeAccountAttributesOutcome> DescribeAccountAttributesOutcomeCallable;
typedef std::future<DescribeAccountVpcEncryptionControlOutcome> DescribeAccountVpcEncryptionControlOutcomeCallable;
typedef std::future<DescribeAddressTransfersOutcome> DescribeAddressTransfersOutcomeCallable;
typedef std::future<DescribeAddressesOutcome> DescribeAddressesOutcomeCallable;
typedef std::future<DescribeAddressesAttributeOutcome> DescribeAddressesAttributeOutcomeCallable;
typedef std::future<DescribeAggregateIdFormatOutcome> DescribeAggregateIdFormatOutcomeCallable;
typedef std::future<DescribeApplicationStatusOutcome> DescribeApplicationStatusOutcomeCallable;
typedef std::future<DescribeApplicationStatusCheckAssociationsOutcome> DescribeApplicationStatusCheckAssociationsOutcomeCallable;
typedef std::future<DescribeApplicationStatusChecksOutcome> DescribeApplicationStatusChecksOutcomeCallable;
typedef std::future<DescribeAvailabilityZonesOutcome> DescribeAvailabilityZonesOutcomeCallable;
typedef std::future<DescribeAwsNetworkPerformanceMetricSubscriptionsOutcome>
    DescribeAwsNetworkPerformanceMetricSubscriptionsOutcomeCallable;
typedef std::future<DescribeBundleTasksOutcome> DescribeBundleTasksOutcomeCallable;
typedef std::future<DescribeByoipCidrsOutcome> DescribeByoipCidrsOutcomeCallable;
typedef std::future<DescribeCapacityBlockExtensionHistoryOutcome> DescribeCapacityBlockExtensionHistoryOutcomeCallable;
typedef std::future<DescribeCapacityBlockExtensionOfferingsOutcome> DescribeCapacityBlockExtensionOfferingsOutcomeCallable;
typedef std::future<DescribeCapacityBlockOfferingsOutcome> DescribeCapacityBlockOfferingsOutcomeCallable;
typedef std::future<DescribeCapacityBlockStatusOutcome> DescribeCapacityBlockStatusOutcomeCallable;
typedef std::future<DescribeCapacityBlocksOutcome> DescribeCapacityBlocksOutcomeCallable;
typedef std::future<DescribeCapacityManagerDataExportsOutcome> DescribeCapacityManagerDataExportsOutcomeCallable;
typedef std::future<DescribeCapacityReservationBillingRequestsOutcome> DescribeCapacityReservationBillingRequestsOutcomeCallable;
typedef std::future<DescribeCapacityReservationCancellationQuotesOutcome> DescribeCapacityReservationCancellationQuotesOutcomeCallable;
typedef std::future<DescribeCapacityReservationDateChangeQuotesOutcome> DescribeCapacityReservationDateChangeQuotesOutcomeCallable;
typedef std::future<DescribeCapacityReservationFleetsOutcome> DescribeCapacityReservationFleetsOutcomeCallable;
typedef std::future<DescribeCapacityReservationTopologyOutcome> DescribeCapacityReservationTopologyOutcomeCallable;
typedef std::future<DescribeCapacityReservationsOutcome> DescribeCapacityReservationsOutcomeCallable;
typedef std::future<DescribeCarrierGatewaysOutcome> DescribeCarrierGatewaysOutcomeCallable;
typedef std::future<DescribeClassicLinkInstancesOutcome> DescribeClassicLinkInstancesOutcomeCallable;
typedef std::future<DescribeClientVpnAuthorizationRulesOutcome> DescribeClientVpnAuthorizationRulesOutcomeCallable;
typedef std::future<DescribeClientVpnConnectionsOutcome> DescribeClientVpnConnectionsOutcomeCallable;
typedef std::future<DescribeClientVpnEndpointsOutcome> DescribeClientVpnEndpointsOutcomeCallable;
typedef std::future<DescribeClientVpnRoutesOutcome> DescribeClientVpnRoutesOutcomeCallable;
typedef std::future<DescribeClientVpnTargetNetworksOutcome> DescribeClientVpnTargetNetworksOutcomeCallable;
typedef std::future<DescribeCoipPoolsOutcome> DescribeCoipPoolsOutcomeCallable;
typedef std::future<DescribeConversionTasksOutcome> DescribeConversionTasksOutcomeCallable;
typedef std::future<DescribeCustomerGatewaysOutcome> DescribeCustomerGatewaysOutcomeCallable;
typedef std::future<DescribeDeclarativePoliciesReportsOutcome> DescribeDeclarativePoliciesReportsOutcomeCallable;
typedef std::future<DescribeDhcpOptionsOutcome> DescribeDhcpOptionsOutcomeCallable;
typedef std::future<DescribeEgressOnlyInternetGatewaysOutcome> DescribeEgressOnlyInternetGatewaysOutcomeCallable;
typedef std::future<DescribeElasticGpusOutcome> DescribeElasticGpusOutcomeCallable;
typedef std::future<DescribeExportImageTasksOutcome> DescribeExportImageTasksOutcomeCallable;
typedef std::future<DescribeExportTasksOutcome> DescribeExportTasksOutcomeCallable;
typedef std::future<DescribeFastLaunchImagesOutcome> DescribeFastLaunchImagesOutcomeCallable;
typedef std::future<DescribeFastSnapshotRestoresOutcome> DescribeFastSnapshotRestoresOutcomeCallable;
typedef std::future<DescribeFleetHistoryOutcome> DescribeFleetHistoryOutcomeCallable;
typedef std::future<DescribeFleetInstancesOutcome> DescribeFleetInstancesOutcomeCallable;
typedef std::future<DescribeFleetsOutcome> DescribeFleetsOutcomeCallable;
typedef std::future<DescribeFlowLogsOutcome> DescribeFlowLogsOutcomeCallable;
typedef std::future<DescribeFpgaImageAttributeOutcome> DescribeFpgaImageAttributeOutcomeCallable;
typedef std::future<DescribeFpgaImagesOutcome> DescribeFpgaImagesOutcomeCallable;
typedef std::future<DescribeHostReservationOfferingsOutcome> DescribeHostReservationOfferingsOutcomeCallable;
typedef std::future<DescribeHostReservationsOutcome> DescribeHostReservationsOutcomeCallable;
typedef std::future<DescribeHostsOutcome> DescribeHostsOutcomeCallable;
typedef std::future<DescribeIamInstanceProfileAssociationsOutcome> DescribeIamInstanceProfileAssociationsOutcomeCallable;
typedef std::future<DescribeIdFormatOutcome> DescribeIdFormatOutcomeCallable;
typedef std::future<DescribeIdentityIdFormatOutcome> DescribeIdentityIdFormatOutcomeCallable;
typedef std::future<DescribeImageAttributeOutcome> DescribeImageAttributeOutcomeCallable;
typedef std::future<DescribeImageReferencesOutcome> DescribeImageReferencesOutcomeCallable;
typedef std::future<DescribeImageUsageReportEntriesOutcome> DescribeImageUsageReportEntriesOutcomeCallable;
typedef std::future<DescribeImageUsageReportsOutcome> DescribeImageUsageReportsOutcomeCallable;
typedef std::future<DescribeImagesOutcome> DescribeImagesOutcomeCallable;
typedef std::future<DescribeImportImageTasksOutcome> DescribeImportImageTasksOutcomeCallable;
typedef std::future<DescribeImportSnapshotTasksOutcome> DescribeImportSnapshotTasksOutcomeCallable;
typedef std::future<DescribeInstanceAttributeOutcome> DescribeInstanceAttributeOutcomeCallable;
typedef std::future<DescribeInstanceConnectEndpointsOutcome> DescribeInstanceConnectEndpointsOutcomeCallable;
typedef std::future<DescribeInstanceCreditSpecificationsOutcome> DescribeInstanceCreditSpecificationsOutcomeCallable;
typedef std::future<DescribeInstanceEventNotificationAttributesOutcome> DescribeInstanceEventNotificationAttributesOutcomeCallable;
typedef std::future<DescribeInstanceEventWindowsOutcome> DescribeInstanceEventWindowsOutcomeCallable;
typedef std::future<DescribeInstanceImageMetadataOutcome> DescribeInstanceImageMetadataOutcomeCallable;
typedef std::future<DescribeInstanceSqlHaHistoryStatesOutcome> DescribeInstanceSqlHaHistoryStatesOutcomeCallable;
typedef std::future<DescribeInstanceSqlHaStatesOutcome> DescribeInstanceSqlHaStatesOutcomeCallable;
typedef std::future<DescribeInstanceStatusOutcome> DescribeInstanceStatusOutcomeCallable;
typedef std::future<DescribeInstanceTopologyOutcome> DescribeInstanceTopologyOutcomeCallable;
typedef std::future<DescribeInstanceTypeOfferingsOutcome> DescribeInstanceTypeOfferingsOutcomeCallable;
typedef std::future<DescribeInstanceTypesOutcome> DescribeInstanceTypesOutcomeCallable;
typedef std::future<DescribeInstancesOutcome> DescribeInstancesOutcomeCallable;
typedef std::future<DescribeInternetGatewaysOutcome> DescribeInternetGatewaysOutcomeCallable;
typedef std::future<DescribeIpamByoasnOutcome> DescribeIpamByoasnOutcomeCallable;
typedef std::future<DescribeIpamExternalResourceVerificationTokensOutcome> DescribeIpamExternalResourceVerificationTokensOutcomeCallable;
typedef std::future<DescribeIpamInternetRegistryAssociationsOutcome> DescribeIpamInternetRegistryAssociationsOutcomeCallable;
typedef std::future<DescribeIpamPoliciesOutcome> DescribeIpamPoliciesOutcomeCallable;
typedef std::future<DescribeIpamPoolAllocationsOutcome> DescribeIpamPoolAllocationsOutcomeCallable;
typedef std::future<DescribeIpamPoolsOutcome> DescribeIpamPoolsOutcomeCallable;
typedef std::future<DescribeIpamPrefixListResolverTargetsOutcome> DescribeIpamPrefixListResolverTargetsOutcomeCallable;
typedef std::future<DescribeIpamPrefixListResolversOutcome> DescribeIpamPrefixListResolversOutcomeCallable;
typedef std::future<DescribeIpamResourceDiscoveriesOutcome> DescribeIpamResourceDiscoveriesOutcomeCallable;
typedef std::future<DescribeIpamResourceDiscoveryAssociationsOutcome> DescribeIpamResourceDiscoveryAssociationsOutcomeCallable;
typedef std::future<DescribeIpamScopesOutcome> DescribeIpamScopesOutcomeCallable;
typedef std::future<DescribeIpamsOutcome> DescribeIpamsOutcomeCallable;
typedef std::future<DescribeIpv6PoolsOutcome> DescribeIpv6PoolsOutcomeCallable;
typedef std::future<DescribeKeyPairsOutcome> DescribeKeyPairsOutcomeCallable;
typedef std::future<DescribeLaunchTemplateVersionsOutcome> DescribeLaunchTemplateVersionsOutcomeCallable;
typedef std::future<DescribeLaunchTemplatesOutcome> DescribeLaunchTemplatesOutcomeCallable;
typedef std::future<DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsOutcome>
    DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsOutcomeCallable;
typedef std::future<DescribeLocalGatewayRouteTableVpcAssociationsOutcome> DescribeLocalGatewayRouteTableVpcAssociationsOutcomeCallable;
typedef std::future<DescribeLocalGatewayRouteTablesOutcome> DescribeLocalGatewayRouteTablesOutcomeCallable;
typedef std::future<DescribeLocalGatewayVirtualInterfaceGroupsOutcome> DescribeLocalGatewayVirtualInterfaceGroupsOutcomeCallable;
typedef std::future<DescribeLocalGatewayVirtualInterfacesOutcome> DescribeLocalGatewayVirtualInterfacesOutcomeCallable;
typedef std::future<DescribeLocalGatewaysOutcome> DescribeLocalGatewaysOutcomeCallable;
typedef std::future<DescribeLockedSnapshotsOutcome> DescribeLockedSnapshotsOutcomeCallable;
typedef std::future<DescribeMacHostsOutcome> DescribeMacHostsOutcomeCallable;
typedef std::future<DescribeMacModificationTasksOutcome> DescribeMacModificationTasksOutcomeCallable;
typedef std::future<DescribeManagedPrefixListsOutcome> DescribeManagedPrefixListsOutcomeCallable;
typedef std::future<DescribeMetricCategoriesOutcome> DescribeMetricCategoriesOutcomeCallable;
typedef std::future<DescribeMovingAddressesOutcome> DescribeMovingAddressesOutcomeCallable;
typedef std::future<DescribeNatGatewaysOutcome> DescribeNatGatewaysOutcomeCallable;
typedef std::future<DescribeNetworkAclsOutcome> DescribeNetworkAclsOutcomeCallable;
typedef std::future<DescribeNetworkInsightsAccessScopeAnalysesOutcome> DescribeNetworkInsightsAccessScopeAnalysesOutcomeCallable;
typedef std::future<DescribeNetworkInsightsAccessScopesOutcome> DescribeNetworkInsightsAccessScopesOutcomeCallable;
typedef std::future<DescribeNetworkInsightsAnalysesOutcome> DescribeNetworkInsightsAnalysesOutcomeCallable;
typedef std::future<DescribeNetworkInsightsPathsOutcome> DescribeNetworkInsightsPathsOutcomeCallable;
typedef std::future<DescribeNetworkInterfaceAttributeOutcome> DescribeNetworkInterfaceAttributeOutcomeCallable;
typedef std::future<DescribeNetworkInterfacePermissionsOutcome> DescribeNetworkInterfacePermissionsOutcomeCallable;
typedef std::future<DescribeNetworkInterfacesOutcome> DescribeNetworkInterfacesOutcomeCallable;
typedef std::future<DescribeNetworkingFlexCostAllocationPoliciesOutcome> DescribeNetworkingFlexCostAllocationPoliciesOutcomeCallable;
typedef std::future<DescribeNetworkingFlexCostAllocationPolicyAssociationsOutcome>
    DescribeNetworkingFlexCostAllocationPolicyAssociationsOutcomeCallable;
typedef std::future<DescribeOutpostLagsOutcome> DescribeOutpostLagsOutcomeCallable;
typedef std::future<DescribePlacementGroupsOutcome> DescribePlacementGroupsOutcomeCallable;
typedef std::future<DescribePrefixListsOutcome> DescribePrefixListsOutcomeCallable;
typedef std::future<DescribePrincipalIdFormatOutcome> DescribePrincipalIdFormatOutcomeCallable;
typedef std::future<DescribePublicIpv4PoolsOutcome> DescribePublicIpv4PoolsOutcomeCallable;
typedef std::future<DescribeRegionsOutcome> DescribeRegionsOutcomeCallable;
typedef std::future<DescribeReplaceRootVolumeTasksOutcome> DescribeReplaceRootVolumeTasksOutcomeCallable;
typedef std::future<DescribeReservedInstancesOutcome> DescribeReservedInstancesOutcomeCallable;
typedef std::future<DescribeReservedInstancesListingsOutcome> DescribeReservedInstancesListingsOutcomeCallable;
typedef std::future<DescribeReservedInstancesModificationsOutcome> DescribeReservedInstancesModificationsOutcomeCallable;
typedef std::future<DescribeReservedInstancesOfferingsOutcome> DescribeReservedInstancesOfferingsOutcomeCallable;
typedef std::future<DescribeRouteServerEndpointsOutcome> DescribeRouteServerEndpointsOutcomeCallable;
typedef std::future<DescribeRouteServerPeersOutcome> DescribeRouteServerPeersOutcomeCallable;
typedef std::future<DescribeRouteServersOutcome> DescribeRouteServersOutcomeCallable;
typedef std::future<DescribeRouteTablesOutcome> DescribeRouteTablesOutcomeCallable;
typedef std::future<DescribeScheduledInstanceAvailabilityOutcome> DescribeScheduledInstanceAvailabilityOutcomeCallable;
typedef std::future<DescribeScheduledInstancesOutcome> DescribeScheduledInstancesOutcomeCallable;
typedef std::future<DescribeSecondaryInterfacesOutcome> DescribeSecondaryInterfacesOutcomeCallable;
typedef std::future<DescribeSecondaryNetworkAclAssociationsOutcome> DescribeSecondaryNetworkAclAssociationsOutcomeCallable;
typedef std::future<DescribeSecondaryNetworkAclEntriesOutcome> DescribeSecondaryNetworkAclEntriesOutcomeCallable;
typedef std::future<DescribeSecondaryNetworkAclsOutcome> DescribeSecondaryNetworkAclsOutcomeCallable;
typedef std::future<DescribeSecondaryNetworksOutcome> DescribeSecondaryNetworksOutcomeCallable;
typedef std::future<DescribeSecondarySubnetsOutcome> DescribeSecondarySubnetsOutcomeCallable;
typedef std::future<DescribeSecurityGroupReferencesOutcome> DescribeSecurityGroupReferencesOutcomeCallable;
typedef std::future<DescribeSecurityGroupRulesOutcome> DescribeSecurityGroupRulesOutcomeCallable;
typedef std::future<DescribeSecurityGroupVpcAssociationsOutcome> DescribeSecurityGroupVpcAssociationsOutcomeCallable;
typedef std::future<DescribeSecurityGroupsOutcome> DescribeSecurityGroupsOutcomeCallable;
typedef std::future<DescribeServiceLinkVirtualInterfacesOutcome> DescribeServiceLinkVirtualInterfacesOutcomeCallable;
typedef std::future<DescribeSnapshotAttributeOutcome> DescribeSnapshotAttributeOutcomeCallable;
typedef std::future<DescribeSnapshotTierStatusOutcome> DescribeSnapshotTierStatusOutcomeCallable;
typedef std::future<DescribeSnapshotsOutcome> DescribeSnapshotsOutcomeCallable;
typedef std::future<DescribeSpotDatafeedSubscriptionOutcome> DescribeSpotDatafeedSubscriptionOutcomeCallable;
typedef std::future<DescribeSpotFleetInstancesOutcome> DescribeSpotFleetInstancesOutcomeCallable;
typedef std::future<DescribeSpotFleetRequestHistoryOutcome> DescribeSpotFleetRequestHistoryOutcomeCallable;
typedef std::future<DescribeSpotFleetRequestsOutcome> DescribeSpotFleetRequestsOutcomeCallable;
typedef std::future<DescribeSpotInstanceRequestsOutcome> DescribeSpotInstanceRequestsOutcomeCallable;
typedef std::future<DescribeSpotPriceHistoryOutcome> DescribeSpotPriceHistoryOutcomeCallable;
typedef std::future<DescribeStaleSecurityGroupsOutcome> DescribeStaleSecurityGroupsOutcomeCallable;
typedef std::future<DescribeStoreImageTasksOutcome> DescribeStoreImageTasksOutcomeCallable;
typedef std::future<DescribeSubnetsOutcome> DescribeSubnetsOutcomeCallable;
typedef std::future<DescribeTagsOutcome> DescribeTagsOutcomeCallable;
typedef std::future<DescribeTrafficMirrorFilterRulesOutcome> DescribeTrafficMirrorFilterRulesOutcomeCallable;
typedef std::future<DescribeTrafficMirrorFiltersOutcome> DescribeTrafficMirrorFiltersOutcomeCallable;
typedef std::future<DescribeTrafficMirrorSessionsOutcome> DescribeTrafficMirrorSessionsOutcomeCallable;
typedef std::future<DescribeTrafficMirrorTargetsOutcome> DescribeTrafficMirrorTargetsOutcomeCallable;
typedef std::future<DescribeTransitGatewayAttachmentsOutcome> DescribeTransitGatewayAttachmentsOutcomeCallable;
typedef std::future<DescribeTransitGatewayConnectPeersOutcome> DescribeTransitGatewayConnectPeersOutcomeCallable;
typedef std::future<DescribeTransitGatewayConnectsOutcome> DescribeTransitGatewayConnectsOutcomeCallable;
typedef std::future<DescribeTransitGatewayMeteringPoliciesOutcome> DescribeTransitGatewayMeteringPoliciesOutcomeCallable;
typedef std::future<DescribeTransitGatewayMulticastDomainsOutcome> DescribeTransitGatewayMulticastDomainsOutcomeCallable;
typedef std::future<DescribeTransitGatewayNetworkFunctionAttachmentsOutcome>
    DescribeTransitGatewayNetworkFunctionAttachmentsOutcomeCallable;
typedef std::future<DescribeTransitGatewayPeeringAttachmentsOutcome> DescribeTransitGatewayPeeringAttachmentsOutcomeCallable;
typedef std::future<DescribeTransitGatewayPolicyTablesOutcome> DescribeTransitGatewayPolicyTablesOutcomeCallable;
typedef std::future<DescribeTransitGatewayRouteTableAnnouncementsOutcome> DescribeTransitGatewayRouteTableAnnouncementsOutcomeCallable;
typedef std::future<DescribeTransitGatewayRouteTablesOutcome> DescribeTransitGatewayRouteTablesOutcomeCallable;
typedef std::future<DescribeTransitGatewayVpcAttachmentsOutcome> DescribeTransitGatewayVpcAttachmentsOutcomeCallable;
typedef std::future<DescribeTransitGatewaysOutcome> DescribeTransitGatewaysOutcomeCallable;
typedef std::future<DescribeTrunkInterfaceAssociationsOutcome> DescribeTrunkInterfaceAssociationsOutcomeCallable;
typedef std::future<DescribeVerifiedAccessEndpointsOutcome> DescribeVerifiedAccessEndpointsOutcomeCallable;
typedef std::future<DescribeVerifiedAccessGroupsOutcome> DescribeVerifiedAccessGroupsOutcomeCallable;
typedef std::future<DescribeVerifiedAccessInstanceLoggingConfigurationsOutcome>
    DescribeVerifiedAccessInstanceLoggingConfigurationsOutcomeCallable;
typedef std::future<DescribeVerifiedAccessInstancesOutcome> DescribeVerifiedAccessInstancesOutcomeCallable;
typedef std::future<DescribeVerifiedAccessTrustProvidersOutcome> DescribeVerifiedAccessTrustProvidersOutcomeCallable;
typedef std::future<DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsOutcome>
    DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsOutcomeCallable;
typedef std::future<DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsOutcome>
    DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsOutcomeCallable;
typedef std::future<DescribeVirtualEdgeNetworkGatewayRouteTableFibOutcome> DescribeVirtualEdgeNetworkGatewayRouteTableFibOutcomeCallable;
typedef std::future<DescribeVirtualEdgeNetworkGatewayRouteTableRibOutcome> DescribeVirtualEdgeNetworkGatewayRouteTableRibOutcomeCallable;
typedef std::future<DescribeVirtualEdgeNetworkGatewayRouteTablesOutcome> DescribeVirtualEdgeNetworkGatewayRouteTablesOutcomeCallable;
typedef std::future<DescribeVirtualEdgeNetworkGatewayRoutesOutcome> DescribeVirtualEdgeNetworkGatewayRoutesOutcomeCallable;
typedef std::future<DescribeVirtualEdgeNetworkGatewaysOutcome> DescribeVirtualEdgeNetworkGatewaysOutcomeCallable;
typedef std::future<DescribeVirtualEdgeNetworkRouteServerPeersOutcome> DescribeVirtualEdgeNetworkRouteServerPeersOutcomeCallable;
typedef std::future<DescribeVolumeAttributeOutcome> DescribeVolumeAttributeOutcomeCallable;
typedef std::future<DescribeVolumeStatusOutcome> DescribeVolumeStatusOutcomeCallable;
typedef std::future<DescribeVolumesOutcome> DescribeVolumesOutcomeCallable;
typedef std::future<DescribeVolumesModificationsOutcome> DescribeVolumesModificationsOutcomeCallable;
typedef std::future<DescribeVpcAttributeOutcome> DescribeVpcAttributeOutcomeCallable;
typedef std::future<DescribeVpcBlockPublicAccessExclusionsOutcome> DescribeVpcBlockPublicAccessExclusionsOutcomeCallable;
typedef std::future<DescribeVpcBlockPublicAccessOptionsOutcome> DescribeVpcBlockPublicAccessOptionsOutcomeCallable;
typedef std::future<DescribeVpcClassicLinkOutcome> DescribeVpcClassicLinkOutcomeCallable;
typedef std::future<DescribeVpcClassicLinkDnsSupportOutcome> DescribeVpcClassicLinkDnsSupportOutcomeCallable;
typedef std::future<DescribeVpcEncryptionControlsOutcome> DescribeVpcEncryptionControlsOutcomeCallable;
typedef std::future<DescribeVpcEndpointAssociationsOutcome> DescribeVpcEndpointAssociationsOutcomeCallable;
typedef std::future<DescribeVpcEndpointConnectionNotificationsOutcome> DescribeVpcEndpointConnectionNotificationsOutcomeCallable;
typedef std::future<DescribeVpcEndpointConnectionsOutcome> DescribeVpcEndpointConnectionsOutcomeCallable;
typedef std::future<DescribeVpcEndpointServiceConfigurationsOutcome> DescribeVpcEndpointServiceConfigurationsOutcomeCallable;
typedef std::future<DescribeVpcEndpointServicePermissionsOutcome> DescribeVpcEndpointServicePermissionsOutcomeCallable;
typedef std::future<DescribeVpcEndpointServicesOutcome> DescribeVpcEndpointServicesOutcomeCallable;
typedef std::future<DescribeVpcEndpointsOutcome> DescribeVpcEndpointsOutcomeCallable;
typedef std::future<DescribeVpcPeeringConnectionsOutcome> DescribeVpcPeeringConnectionsOutcomeCallable;
typedef std::future<DescribeVpcsOutcome> DescribeVpcsOutcomeCallable;
typedef std::future<DescribeVpnConcentratorsOutcome> DescribeVpnConcentratorsOutcomeCallable;
typedef std::future<DescribeVpnConnectionsOutcome> DescribeVpnConnectionsOutcomeCallable;
typedef std::future<DescribeVpnGatewaysOutcome> DescribeVpnGatewaysOutcomeCallable;
typedef std::future<DetachClassicLinkVpcOutcome> DetachClassicLinkVpcOutcomeCallable;
typedef std::future<DetachImageWatermarkOutcome> DetachImageWatermarkOutcomeCallable;
typedef std::future<DetachInternetGatewayOutcome> DetachInternetGatewayOutcomeCallable;
typedef std::future<DetachNetworkInterfaceOutcome> DetachNetworkInterfaceOutcomeCallable;
typedef std::future<DetachVerifiedAccessTrustProviderOutcome> DetachVerifiedAccessTrustProviderOutcomeCallable;
typedef std::future<DetachVolumeOutcome> DetachVolumeOutcomeCallable;
typedef std::future<DetachVpnGatewayOutcome> DetachVpnGatewayOutcomeCallable;
typedef std::future<DisableAddressTransferOutcome> DisableAddressTransferOutcomeCallable;
typedef std::future<DisableAllowedImagesSettingsOutcome> DisableAllowedImagesSettingsOutcomeCallable;
typedef std::future<DisableApplicationStatusCheckSuppressionOutcome> DisableApplicationStatusCheckSuppressionOutcomeCallable;
typedef std::future<DisableAwsNetworkPerformanceMetricSubscriptionOutcome> DisableAwsNetworkPerformanceMetricSubscriptionOutcomeCallable;
typedef std::future<DisableAwsOrganizationsFeatureOutcome> DisableAwsOrganizationsFeatureOutcomeCallable;
typedef std::future<DisableAwsOrganizationsManagementOutcome> DisableAwsOrganizationsManagementOutcomeCallable;
typedef std::future<DisableCapacityManagerOutcome> DisableCapacityManagerOutcomeCallable;
typedef std::future<DisableEbsEncryptionByDefaultOutcome> DisableEbsEncryptionByDefaultOutcomeCallable;
typedef std::future<DisableFastLaunchOutcome> DisableFastLaunchOutcomeCallable;
typedef std::future<DisableFastSnapshotRestoresOutcome> DisableFastSnapshotRestoresOutcomeCallable;
typedef std::future<DisableImageOutcome> DisableImageOutcomeCallable;
typedef std::future<DisableImageBlockPublicAccessOutcome> DisableImageBlockPublicAccessOutcomeCallable;
typedef std::future<DisableImageDeprecationOutcome> DisableImageDeprecationOutcomeCallable;
typedef std::future<DisableImageDeregistrationProtectionOutcome> DisableImageDeregistrationProtectionOutcomeCallable;
typedef std::future<DisableInstanceSqlHaStandbyDetectionsOutcome> DisableInstanceSqlHaStandbyDetectionsOutcomeCallable;
typedef std::future<DisableIpamOrganizationAdminAccountOutcome> DisableIpamOrganizationAdminAccountOutcomeCallable;
typedef std::future<DisableIpamPolicyOutcome> DisableIpamPolicyOutcomeCallable;
typedef std::future<DisableRouteServerPropagationOutcome> DisableRouteServerPropagationOutcomeCallable;
typedef std::future<DisableSerialConsoleAccessOutcome> DisableSerialConsoleAccessOutcomeCallable;
typedef std::future<DisableSnapshotBlockPublicAccessOutcome> DisableSnapshotBlockPublicAccessOutcomeCallable;
typedef std::future<DisableTransitGatewayRouteTablePropagationOutcome> DisableTransitGatewayRouteTablePropagationOutcomeCallable;
typedef std::future<DisableVgwRoutePropagationOutcome> DisableVgwRoutePropagationOutcomeCallable;
typedef std::future<DisableVpcClassicLinkOutcome> DisableVpcClassicLinkOutcomeCallable;
typedef std::future<DisableVpcClassicLinkDnsSupportOutcome> DisableVpcClassicLinkDnsSupportOutcomeCallable;
typedef std::future<DisassociateAddressOutcome> DisassociateAddressOutcomeCallable;
typedef std::future<DisassociateApplicationStatusCheckOutcome> DisassociateApplicationStatusCheckOutcomeCallable;
typedef std::future<DisassociateCapacityReservationBillingOwnerOutcome> DisassociateCapacityReservationBillingOwnerOutcomeCallable;
typedef std::future<DisassociateClientVpnTargetNetworkOutcome> DisassociateClientVpnTargetNetworkOutcomeCallable;
typedef std::future<DisassociateEnclaveCertificateIamRoleOutcome> DisassociateEnclaveCertificateIamRoleOutcomeCallable;
typedef std::future<DisassociateIamInstanceProfileOutcome> DisassociateIamInstanceProfileOutcomeCallable;
typedef std::future<DisassociateInstanceEventWindowOutcome> DisassociateInstanceEventWindowOutcomeCallable;
typedef std::future<DisassociateIpamByoasnOutcome> DisassociateIpamByoasnOutcomeCallable;
typedef std::future<DisassociateIpamResourceDiscoveryOutcome> DisassociateIpamResourceDiscoveryOutcomeCallable;
typedef std::future<DisassociateKmsKeyIdOutcome> DisassociateKmsKeyIdOutcomeCallable;
typedef std::future<DisassociateNatGatewayAddressOutcome> DisassociateNatGatewayAddressOutcomeCallable;
typedef std::future<DisassociateNetworkingFlexCostAllocationPolicyOutcome> DisassociateNetworkingFlexCostAllocationPolicyOutcomeCallable;
typedef std::future<DisassociateRouteServerOutcome> DisassociateRouteServerOutcomeCallable;
typedef std::future<DisassociateRouteTableOutcome> DisassociateRouteTableOutcomeCallable;
typedef std::future<DisassociateSecurityGroupVpcOutcome> DisassociateSecurityGroupVpcOutcomeCallable;
typedef std::future<DisassociateSubnetCidrBlockOutcome> DisassociateSubnetCidrBlockOutcomeCallable;
typedef std::future<DisassociateTransitGatewayMulticastDomainOutcome> DisassociateTransitGatewayMulticastDomainOutcomeCallable;
typedef std::future<DisassociateTransitGatewayPolicyTableOutcome> DisassociateTransitGatewayPolicyTableOutcomeCallable;
typedef std::future<DisassociateTransitGatewayRouteTableOutcome> DisassociateTransitGatewayRouteTableOutcomeCallable;
typedef std::future<DisassociateTrunkInterfaceOutcome> DisassociateTrunkInterfaceOutcomeCallable;
typedef std::future<DisassociateVpcCidrBlockOutcome> DisassociateVpcCidrBlockOutcomeCallable;
typedef std::future<EnableAddressTransferOutcome> EnableAddressTransferOutcomeCallable;
typedef std::future<EnableAllowedImagesSettingsOutcome> EnableAllowedImagesSettingsOutcomeCallable;
typedef std::future<EnableApplicationStatusCheckSuppressionOutcome> EnableApplicationStatusCheckSuppressionOutcomeCallable;
typedef std::future<EnableAwsNetworkPerformanceMetricSubscriptionOutcome> EnableAwsNetworkPerformanceMetricSubscriptionOutcomeCallable;
typedef std::future<EnableAwsOrganizationsFeatureOutcome> EnableAwsOrganizationsFeatureOutcomeCallable;
typedef std::future<EnableAwsOrganizationsManagementOutcome> EnableAwsOrganizationsManagementOutcomeCallable;
typedef std::future<EnableCapacityManagerOutcome> EnableCapacityManagerOutcomeCallable;
typedef std::future<EnableEbsEncryptionByDefaultOutcome> EnableEbsEncryptionByDefaultOutcomeCallable;
typedef std::future<EnableFastLaunchOutcome> EnableFastLaunchOutcomeCallable;
typedef std::future<EnableFastSnapshotRestoresOutcome> EnableFastSnapshotRestoresOutcomeCallable;
typedef std::future<EnableImageOutcome> EnableImageOutcomeCallable;
typedef std::future<EnableImageBlockPublicAccessOutcome> EnableImageBlockPublicAccessOutcomeCallable;
typedef std::future<EnableImageDeprecationOutcome> EnableImageDeprecationOutcomeCallable;
typedef std::future<EnableImageDeregistrationProtectionOutcome> EnableImageDeregistrationProtectionOutcomeCallable;
typedef std::future<EnableInstanceSqlHaStandbyDetectionsOutcome> EnableInstanceSqlHaStandbyDetectionsOutcomeCallable;
typedef std::future<EnableIpamInternetRegistryAssociationOutcome> EnableIpamInternetRegistryAssociationOutcomeCallable;
typedef std::future<EnableIpamOrganizationAdminAccountOutcome> EnableIpamOrganizationAdminAccountOutcomeCallable;
typedef std::future<EnableIpamPolicyOutcome> EnableIpamPolicyOutcomeCallable;
typedef std::future<EnableReachabilityAnalyzerOrganizationSharingOutcome> EnableReachabilityAnalyzerOrganizationSharingOutcomeCallable;
typedef std::future<EnableRouteServerPropagationOutcome> EnableRouteServerPropagationOutcomeCallable;
typedef std::future<EnableSerialConsoleAccessOutcome> EnableSerialConsoleAccessOutcomeCallable;
typedef std::future<EnableSnapshotBlockPublicAccessOutcome> EnableSnapshotBlockPublicAccessOutcomeCallable;
typedef std::future<EnableTransitGatewayRouteTablePropagationOutcome> EnableTransitGatewayRouteTablePropagationOutcomeCallable;
typedef std::future<EnableVgwRoutePropagationOutcome> EnableVgwRoutePropagationOutcomeCallable;
typedef std::future<EnableVolumeIOOutcome> EnableVolumeIOOutcomeCallable;
typedef std::future<EnableVpcClassicLinkOutcome> EnableVpcClassicLinkOutcomeCallable;
typedef std::future<EnableVpcClassicLinkDnsSupportOutcome> EnableVpcClassicLinkDnsSupportOutcomeCallable;
typedef std::future<ExportClientVpnClientCertificateRevocationListOutcome> ExportClientVpnClientCertificateRevocationListOutcomeCallable;
typedef std::future<ExportClientVpnClientConfigurationOutcome> ExportClientVpnClientConfigurationOutcomeCallable;
typedef std::future<ExportImageOutcome> ExportImageOutcomeCallable;
typedef std::future<ExportTransitGatewayRoutesOutcome> ExportTransitGatewayRoutesOutcomeCallable;
typedef std::future<ExportVerifiedAccessInstanceClientConfigurationOutcome> ExportVerifiedAccessInstanceClientConfigurationOutcomeCallable;
typedef std::future<FailoverVolumesOutcome> FailoverVolumesOutcomeCallable;
typedef std::future<GetActiveVpnTunnelStatusOutcome> GetActiveVpnTunnelStatusOutcomeCallable;
typedef std::future<GetAllowedImagesSettingsOutcome> GetAllowedImagesSettingsOutcomeCallable;
typedef std::future<GetAssociatedEnclaveCertificateIamRolesOutcome> GetAssociatedEnclaveCertificateIamRolesOutcomeCallable;
typedef std::future<GetAssociatedIpv6PoolCidrsOutcome> GetAssociatedIpv6PoolCidrsOutcomeCallable;
typedef std::future<GetAwsNetworkPerformanceDataOutcome> GetAwsNetworkPerformanceDataOutcomeCallable;
typedef std::future<GetAwsOrganizationsFeatureStateOutcome> GetAwsOrganizationsFeatureStateOutcomeCallable;
typedef std::future<GetCapacityManagerAttributesOutcome> GetCapacityManagerAttributesOutcomeCallable;
typedef std::future<GetCapacityManagerMetricDataOutcome> GetCapacityManagerMetricDataOutcomeCallable;
typedef std::future<GetCapacityManagerMetricDimensionsOutcome> GetCapacityManagerMetricDimensionsOutcomeCallable;
typedef std::future<GetCapacityManagerMonitoredTagKeysOutcome> GetCapacityManagerMonitoredTagKeysOutcomeCallable;
typedef std::future<GetCapacityManagerSupportabilityScoresOutcome> GetCapacityManagerSupportabilityScoresOutcomeCallable;
typedef std::future<GetCapacityReservationUsageOutcome> GetCapacityReservationUsageOutcomeCallable;
typedef std::future<GetClientVpnEndpointAuthorizationPolicyOutcome> GetClientVpnEndpointAuthorizationPolicyOutcomeCallable;
typedef std::future<GetCoipPoolUsageOutcome> GetCoipPoolUsageOutcomeCallable;
typedef std::future<GetConsoleOutputOutcome> GetConsoleOutputOutcomeCallable;
typedef std::future<GetConsoleScreenshotOutcome> GetConsoleScreenshotOutcomeCallable;
typedef std::future<GetDeclarativePoliciesReportSummaryOutcome> GetDeclarativePoliciesReportSummaryOutcomeCallable;
typedef std::future<GetDefaultCreditSpecificationOutcome> GetDefaultCreditSpecificationOutcomeCallable;
typedef std::future<GetEbsDefaultKmsKeyIdOutcome> GetEbsDefaultKmsKeyIdOutcomeCallable;
typedef std::future<GetEbsEncryptionByDefaultOutcome> GetEbsEncryptionByDefaultOutcomeCallable;
typedef std::future<GetEnabledIpamPolicyOutcome> GetEnabledIpamPolicyOutcomeCallable;
typedef std::future<GetFlowLogsIntegrationTemplateOutcome> GetFlowLogsIntegrationTemplateOutcomeCallable;
typedef std::future<GetGroupsForCapacityReservationOutcome> GetGroupsForCapacityReservationOutcomeCallable;
typedef std::future<GetHostReservationPurchasePreviewOutcome> GetHostReservationPurchasePreviewOutcomeCallable;
typedef std::future<GetImageAncestryOutcome> GetImageAncestryOutcomeCallable;
typedef std::future<GetImageBlockPublicAccessStateOutcome> GetImageBlockPublicAccessStateOutcomeCallable;
typedef std::future<GetImageFindingsOutcome> GetImageFindingsOutcomeCallable;
typedef std::future<GetInstanceMetadataDefaultsOutcome> GetInstanceMetadataDefaultsOutcomeCallable;
typedef std::future<GetInstanceTpmEkPubOutcome> GetInstanceTpmEkPubOutcomeCallable;
typedef std::future<GetInstanceTypesFromInstanceRequirementsOutcome> GetInstanceTypesFromInstanceRequirementsOutcomeCallable;
typedef std::future<GetInstanceUefiDataOutcome> GetInstanceUefiDataOutcomeCallable;
typedef std::future<GetIpamAddressHistoryOutcome> GetIpamAddressHistoryOutcomeCallable;
typedef std::future<GetIpamDiscoveredAccountsOutcome> GetIpamDiscoveredAccountsOutcomeCallable;
typedef std::future<GetIpamDiscoveredPublicAddressesOutcome> GetIpamDiscoveredPublicAddressesOutcomeCallable;
typedef std::future<GetIpamDiscoveredResourceCidrsOutcome> GetIpamDiscoveredResourceCidrsOutcomeCallable;
typedef std::future<GetIpamDiscoveredRoutesOutcome> GetIpamDiscoveredRoutesOutcomeCallable;
typedef std::future<GetIpamInternetRegistryAssociationAsnsOutcome> GetIpamInternetRegistryAssociationAsnsOutcomeCallable;
typedef std::future<GetIpamInternetRegistryAssociationCidrsOutcome> GetIpamInternetRegistryAssociationCidrsOutcomeCallable;
typedef std::future<GetIpamPolicyAllocationRulesOutcome> GetIpamPolicyAllocationRulesOutcomeCallable;
typedef std::future<GetIpamPolicyOrganizationTargetsOutcome> GetIpamPolicyOrganizationTargetsOutcomeCallable;
typedef std::future<GetIpamPoolAllocationsOutcome> GetIpamPoolAllocationsOutcomeCallable;
typedef std::future<GetIpamPoolCidrsOutcome> GetIpamPoolCidrsOutcomeCallable;
typedef std::future<GetIpamPrefixListResolverRulesOutcome> GetIpamPrefixListResolverRulesOutcomeCallable;
typedef std::future<GetIpamPrefixListResolverVersionEntriesOutcome> GetIpamPrefixListResolverVersionEntriesOutcomeCallable;
typedef std::future<GetIpamPrefixListResolverVersionsOutcome> GetIpamPrefixListResolverVersionsOutcomeCallable;
typedef std::future<GetIpamResourceCidrsOutcome> GetIpamResourceCidrsOutcomeCallable;
typedef std::future<GetIpamRouteOriginAuthorizationsOutcome> GetIpamRouteOriginAuthorizationsOutcomeCallable;
typedef std::future<GetIpamRouteProtectionFindingsOutcome> GetIpamRouteProtectionFindingsOutcomeCallable;
typedef std::future<GetIpamRoutingPolicyRegistrationDeltasOutcome> GetIpamRoutingPolicyRegistrationDeltasOutcomeCallable;
typedef std::future<GetIpamRoutingPolicyRegistrationsOutcome> GetIpamRoutingPolicyRegistrationsOutcomeCallable;
typedef std::future<GetLaunchTemplateDataOutcome> GetLaunchTemplateDataOutcomeCallable;
typedef std::future<GetManagedPrefixListAssociationsOutcome> GetManagedPrefixListAssociationsOutcomeCallable;
typedef std::future<GetManagedPrefixListEntriesOutcome> GetManagedPrefixListEntriesOutcomeCallable;
typedef std::future<GetManagedResourceVisibilityOutcome> GetManagedResourceVisibilityOutcomeCallable;
typedef std::future<GetNetworkInsightsAccessScopeAnalysisFindingsOutcome> GetNetworkInsightsAccessScopeAnalysisFindingsOutcomeCallable;
typedef std::future<GetNetworkInsightsAccessScopeContentOutcome> GetNetworkInsightsAccessScopeContentOutcomeCallable;
typedef std::future<GetNetworkingFlexCostAllocationPolicyVersionsOutcome> GetNetworkingFlexCostAllocationPolicyVersionsOutcomeCallable;
typedef std::future<GetPasswordDataOutcome> GetPasswordDataOutcomeCallable;
typedef std::future<GetReservedInstancesExchangeQuoteOutcome> GetReservedInstancesExchangeQuoteOutcomeCallable;
typedef std::future<GetRouteServerAssociationsOutcome> GetRouteServerAssociationsOutcomeCallable;
typedef std::future<GetRouteServerPropagationsOutcome> GetRouteServerPropagationsOutcomeCallable;
typedef std::future<GetRouteServerRoutingDatabaseOutcome> GetRouteServerRoutingDatabaseOutcomeCallable;
typedef std::future<GetSecurityGroupsForVpcOutcome> GetSecurityGroupsForVpcOutcomeCallable;
typedef std::future<GetSerialConsoleAccessStatusOutcome> GetSerialConsoleAccessStatusOutcomeCallable;
typedef std::future<GetSnapshotBlockPublicAccessStateOutcome> GetSnapshotBlockPublicAccessStateOutcomeCallable;
typedef std::future<GetSpotPlacementScoresOutcome> GetSpotPlacementScoresOutcomeCallable;
typedef std::future<GetSubnetCidrReservationsOutcome> GetSubnetCidrReservationsOutcomeCallable;
typedef std::future<GetTransitGatewayAttachmentNatConfigurationOutcome> GetTransitGatewayAttachmentNatConfigurationOutcomeCallable;
typedef std::future<GetTransitGatewayAttachmentPropagationsOutcome> GetTransitGatewayAttachmentPropagationsOutcomeCallable;
typedef std::future<GetTransitGatewayMeteringPolicyEntriesOutcome> GetTransitGatewayMeteringPolicyEntriesOutcomeCallable;
typedef std::future<GetTransitGatewayMulticastDomainAssociationsOutcome> GetTransitGatewayMulticastDomainAssociationsOutcomeCallable;
typedef std::future<GetTransitGatewayPolicyTableAssociationsOutcome> GetTransitGatewayPolicyTableAssociationsOutcomeCallable;
typedef std::future<GetTransitGatewayPolicyTableEntriesOutcome> GetTransitGatewayPolicyTableEntriesOutcomeCallable;
typedef std::future<GetTransitGatewayPrefixListReferencesOutcome> GetTransitGatewayPrefixListReferencesOutcomeCallable;
typedef std::future<GetTransitGatewayRouteTableAssociationsOutcome> GetTransitGatewayRouteTableAssociationsOutcomeCallable;
typedef std::future<GetTransitGatewayRouteTablePropagationsOutcome> GetTransitGatewayRouteTablePropagationsOutcomeCallable;
typedef std::future<GetVerifiedAccessEndpointPolicyOutcome> GetVerifiedAccessEndpointPolicyOutcomeCallable;
typedef std::future<GetVerifiedAccessEndpointTargetsOutcome> GetVerifiedAccessEndpointTargetsOutcomeCallable;
typedef std::future<GetVerifiedAccessGroupPolicyOutcome> GetVerifiedAccessGroupPolicyOutcomeCallable;
typedef std::future<GetVpcResourcesBlockingEncryptionEnforcementOutcome> GetVpcResourcesBlockingEncryptionEnforcementOutcomeCallable;
typedef std::future<GetVpnConnectionDeviceSampleConfigurationOutcome> GetVpnConnectionDeviceSampleConfigurationOutcomeCallable;
typedef std::future<GetVpnConnectionDeviceTypesOutcome> GetVpnConnectionDeviceTypesOutcomeCallable;
typedef std::future<GetVpnTunnelReplacementStatusOutcome> GetVpnTunnelReplacementStatusOutcomeCallable;
typedef std::future<ImportClientVpnClientCertificateRevocationListOutcome> ImportClientVpnClientCertificateRevocationListOutcomeCallable;
typedef std::future<ImportImageOutcome> ImportImageOutcomeCallable;
typedef std::future<ImportInstanceOutcome> ImportInstanceOutcomeCallable;
typedef std::future<ImportKeyPairOutcome> ImportKeyPairOutcomeCallable;
typedef std::future<ImportSnapshotOutcome> ImportSnapshotOutcomeCallable;
typedef std::future<ImportVolumeOutcome> ImportVolumeOutcomeCallable;
typedef std::future<ListImagesInRecycleBinOutcome> ListImagesInRecycleBinOutcomeCallable;
typedef std::future<ListSnapshotsInRecycleBinOutcome> ListSnapshotsInRecycleBinOutcomeCallable;
typedef std::future<ListVolumesInRecycleBinOutcome> ListVolumesInRecycleBinOutcomeCallable;
typedef std::future<LockSnapshotOutcome> LockSnapshotOutcomeCallable;
typedef std::future<ModifyAccountVpcEncryptionControlOutcome> ModifyAccountVpcEncryptionControlOutcomeCallable;
typedef std::future<ModifyAddressAttributeOutcome> ModifyAddressAttributeOutcomeCallable;
typedef std::future<ModifyApplicationStatusCheckOutcome> ModifyApplicationStatusCheckOutcomeCallable;
typedef std::future<ModifyAvailabilityZoneGroupOutcome> ModifyAvailabilityZoneGroupOutcomeCallable;
typedef std::future<ModifyCapacityReservationOutcome> ModifyCapacityReservationOutcomeCallable;
typedef std::future<ModifyCapacityReservationFleetOutcome> ModifyCapacityReservationFleetOutcomeCallable;
typedef std::future<ModifyClientVpnEndpointOutcome> ModifyClientVpnEndpointOutcomeCallable;
typedef std::future<ModifyClientVpnEndpointAuthorizationPolicyOutcome> ModifyClientVpnEndpointAuthorizationPolicyOutcomeCallable;
typedef std::future<ModifyDefaultCreditSpecificationOutcome> ModifyDefaultCreditSpecificationOutcomeCallable;
typedef std::future<ModifyEbsDefaultKmsKeyIdOutcome> ModifyEbsDefaultKmsKeyIdOutcomeCallable;
typedef std::future<ModifyFleetOutcome> ModifyFleetOutcomeCallable;
typedef std::future<ModifyFpgaImageAttributeOutcome> ModifyFpgaImageAttributeOutcomeCallable;
typedef std::future<ModifyHostsOutcome> ModifyHostsOutcomeCallable;
typedef std::future<ModifyIdFormatOutcome> ModifyIdFormatOutcomeCallable;
typedef std::future<ModifyIdentityIdFormatOutcome> ModifyIdentityIdFormatOutcomeCallable;
typedef std::future<ModifyImageAttributeOutcome> ModifyImageAttributeOutcomeCallable;
typedef std::future<ModifyInstanceAttributeOutcome> ModifyInstanceAttributeOutcomeCallable;
typedef std::future<ModifyInstanceCapacityReservationAttributesOutcome> ModifyInstanceCapacityReservationAttributesOutcomeCallable;
typedef std::future<ModifyInstanceConnectEndpointOutcome> ModifyInstanceConnectEndpointOutcomeCallable;
typedef std::future<ModifyInstanceCpuOptionsOutcome> ModifyInstanceCpuOptionsOutcomeCallable;
typedef std::future<ModifyInstanceCreditSpecificationOutcome> ModifyInstanceCreditSpecificationOutcomeCallable;
typedef std::future<ModifyInstanceEventStartTimeOutcome> ModifyInstanceEventStartTimeOutcomeCallable;
typedef std::future<ModifyInstanceEventWindowOutcome> ModifyInstanceEventWindowOutcomeCallable;
typedef std::future<ModifyInstanceMaintenanceOptionsOutcome> ModifyInstanceMaintenanceOptionsOutcomeCallable;
typedef std::future<ModifyInstanceMetadataDefaultsOutcome> ModifyInstanceMetadataDefaultsOutcomeCallable;
typedef std::future<ModifyInstanceMetadataOptionsOutcome> ModifyInstanceMetadataOptionsOutcomeCallable;
typedef std::future<ModifyInstanceNetworkPerformanceOptionsOutcome> ModifyInstanceNetworkPerformanceOptionsOutcomeCallable;
typedef std::future<ModifyInstancePlacementOutcome> ModifyInstancePlacementOutcomeCallable;
typedef std::future<ModifyIpamOutcome> ModifyIpamOutcomeCallable;
typedef std::future<ModifyIpamPolicyAllocationRulesOutcome> ModifyIpamPolicyAllocationRulesOutcomeCallable;
typedef std::future<ModifyIpamPoolOutcome> ModifyIpamPoolOutcomeCallable;
typedef std::future<ModifyIpamPoolAllocationOutcome> ModifyIpamPoolAllocationOutcomeCallable;
typedef std::future<ModifyIpamPrefixListResolverOutcome> ModifyIpamPrefixListResolverOutcomeCallable;
typedef std::future<ModifyIpamPrefixListResolverTargetOutcome> ModifyIpamPrefixListResolverTargetOutcomeCallable;
typedef std::future<ModifyIpamResourceCidrOutcome> ModifyIpamResourceCidrOutcomeCallable;
typedef std::future<ModifyIpamResourceDiscoveryOutcome> ModifyIpamResourceDiscoveryOutcomeCallable;
typedef std::future<ModifyIpamRoutingPolicyRegistrationOutcome> ModifyIpamRoutingPolicyRegistrationOutcomeCallable;
typedef std::future<ModifyIpamScopeOutcome> ModifyIpamScopeOutcomeCallable;
typedef std::future<ModifyLaunchTemplateOutcome> ModifyLaunchTemplateOutcomeCallable;
typedef std::future<ModifyLocalGatewayRouteOutcome> ModifyLocalGatewayRouteOutcomeCallable;
typedef std::future<ModifyManagedPrefixListOutcome> ModifyManagedPrefixListOutcomeCallable;
typedef std::future<ModifyManagedResourceVisibilityOutcome> ModifyManagedResourceVisibilityOutcomeCallable;
typedef std::future<ModifyMetricCategoryOutcome> ModifyMetricCategoryOutcomeCallable;
typedef std::future<ModifyNetworkInterfaceAttributeOutcome> ModifyNetworkInterfaceAttributeOutcomeCallable;
typedef std::future<ModifyNetworkingFlexCostAllocationPolicyOutcome> ModifyNetworkingFlexCostAllocationPolicyOutcomeCallable;
typedef std::future<ModifyPrivateDnsNameOptionsOutcome> ModifyPrivateDnsNameOptionsOutcomeCallable;
typedef std::future<ModifyPublicIpDnsNameOptionsOutcome> ModifyPublicIpDnsNameOptionsOutcomeCallable;
typedef std::future<ModifyReservedInstancesOutcome> ModifyReservedInstancesOutcomeCallable;
typedef std::future<ModifyRouteServerOutcome> ModifyRouteServerOutcomeCallable;
typedef std::future<ModifySecurityGroupAttributeOutcome> ModifySecurityGroupAttributeOutcomeCallable;
typedef std::future<ModifySecurityGroupRulesOutcome> ModifySecurityGroupRulesOutcomeCallable;
typedef std::future<ModifySnapshotAttributeOutcome> ModifySnapshotAttributeOutcomeCallable;
typedef std::future<ModifySnapshotTierOutcome> ModifySnapshotTierOutcomeCallable;
typedef std::future<ModifySpotFleetRequestOutcome> ModifySpotFleetRequestOutcomeCallable;
typedef std::future<ModifySubnetAttributeOutcome> ModifySubnetAttributeOutcomeCallable;
typedef std::future<ModifyTrafficMirrorFilterNetworkServicesOutcome> ModifyTrafficMirrorFilterNetworkServicesOutcomeCallable;
typedef std::future<ModifyTrafficMirrorFilterRuleOutcome> ModifyTrafficMirrorFilterRuleOutcomeCallable;
typedef std::future<ModifyTrafficMirrorSessionOutcome> ModifyTrafficMirrorSessionOutcomeCallable;
typedef std::future<ModifyTransitGatewayOutcome> ModifyTransitGatewayOutcomeCallable;
typedef std::future<ModifyTransitGatewayAttachmentNatConfigurationOutcome> ModifyTransitGatewayAttachmentNatConfigurationOutcomeCallable;
typedef std::future<ModifyTransitGatewayMeteringPolicyOutcome> ModifyTransitGatewayMeteringPolicyOutcomeCallable;
typedef std::future<ModifyTransitGatewayNetworkFunctionAttachmentOutcome> ModifyTransitGatewayNetworkFunctionAttachmentOutcomeCallable;
typedef std::future<ModifyTransitGatewayPeeringAttachmentOutcome> ModifyTransitGatewayPeeringAttachmentOutcomeCallable;
typedef std::future<ModifyTransitGatewayPolicyTableEntryOutcome> ModifyTransitGatewayPolicyTableEntryOutcomeCallable;
typedef std::future<ModifyTransitGatewayPrefixListReferenceOutcome> ModifyTransitGatewayPrefixListReferenceOutcomeCallable;
typedef std::future<ModifyTransitGatewayVpcAttachmentOutcome> ModifyTransitGatewayVpcAttachmentOutcomeCallable;
typedef std::future<ModifyVerifiedAccessEndpointOutcome> ModifyVerifiedAccessEndpointOutcomeCallable;
typedef std::future<ModifyVerifiedAccessEndpointPolicyOutcome> ModifyVerifiedAccessEndpointPolicyOutcomeCallable;
typedef std::future<ModifyVerifiedAccessGroupOutcome> ModifyVerifiedAccessGroupOutcomeCallable;
typedef std::future<ModifyVerifiedAccessGroupPolicyOutcome> ModifyVerifiedAccessGroupPolicyOutcomeCallable;
typedef std::future<ModifyVerifiedAccessInstanceOutcome> ModifyVerifiedAccessInstanceOutcomeCallable;
typedef std::future<ModifyVerifiedAccessInstanceLoggingConfigurationOutcome>
    ModifyVerifiedAccessInstanceLoggingConfigurationOutcomeCallable;
typedef std::future<ModifyVerifiedAccessTrustProviderOutcome> ModifyVerifiedAccessTrustProviderOutcomeCallable;
typedef std::future<ModifyVolumeOutcome> ModifyVolumeOutcomeCallable;
typedef std::future<ModifyVolumeAttributeOutcome> ModifyVolumeAttributeOutcomeCallable;
typedef std::future<ModifyVpcAttributeOutcome> ModifyVpcAttributeOutcomeCallable;
typedef std::future<ModifyVpcBlockPublicAccessExclusionOutcome> ModifyVpcBlockPublicAccessExclusionOutcomeCallable;
typedef std::future<ModifyVpcBlockPublicAccessOptionsOutcome> ModifyVpcBlockPublicAccessOptionsOutcomeCallable;
typedef std::future<ModifyVpcEncryptionControlOutcome> ModifyVpcEncryptionControlOutcomeCallable;
typedef std::future<ModifyVpcEndpointOutcome> ModifyVpcEndpointOutcomeCallable;
typedef std::future<ModifyVpcEndpointConnectionNotificationOutcome> ModifyVpcEndpointConnectionNotificationOutcomeCallable;
typedef std::future<ModifyVpcEndpointPayerResponsibilityOutcome> ModifyVpcEndpointPayerResponsibilityOutcomeCallable;
typedef std::future<ModifyVpcEndpointServiceConfigurationOutcome> ModifyVpcEndpointServiceConfigurationOutcomeCallable;
typedef std::future<ModifyVpcEndpointServicePayerResponsibilityOutcome> ModifyVpcEndpointServicePayerResponsibilityOutcomeCallable;
typedef std::future<ModifyVpcEndpointServicePermissionsOutcome> ModifyVpcEndpointServicePermissionsOutcomeCallable;
typedef std::future<ModifyVpcPeeringConnectionOptionsOutcome> ModifyVpcPeeringConnectionOptionsOutcomeCallable;
typedef std::future<ModifyVpcTenancyOutcome> ModifyVpcTenancyOutcomeCallable;
typedef std::future<ModifyVpnConnectionOutcome> ModifyVpnConnectionOutcomeCallable;
typedef std::future<ModifyVpnConnectionOptionsOutcome> ModifyVpnConnectionOptionsOutcomeCallable;
typedef std::future<ModifyVpnTunnelCertificateOutcome> ModifyVpnTunnelCertificateOutcomeCallable;
typedef std::future<ModifyVpnTunnelOptionsOutcome> ModifyVpnTunnelOptionsOutcomeCallable;
typedef std::future<MonitorInstancesOutcome> MonitorInstancesOutcomeCallable;
typedef std::future<MoveAddressToVpcOutcome> MoveAddressToVpcOutcomeCallable;
typedef std::future<MoveByoipCidrToIpamOutcome> MoveByoipCidrToIpamOutcomeCallable;
typedef std::future<MoveCapacityReservationInstancesOutcome> MoveCapacityReservationInstancesOutcomeCallable;
typedef std::future<ProvisionByoipCidrOutcome> ProvisionByoipCidrOutcomeCallable;
typedef std::future<ProvisionIpamByoasnOutcome> ProvisionIpamByoasnOutcomeCallable;
typedef std::future<ProvisionIpamPoolCidrOutcome> ProvisionIpamPoolCidrOutcomeCallable;
typedef std::future<ProvisionPublicIpv4PoolCidrOutcome> ProvisionPublicIpv4PoolCidrOutcomeCallable;
typedef std::future<PurchaseCapacityBlockOutcome> PurchaseCapacityBlockOutcomeCallable;
typedef std::future<PurchaseCapacityBlockExtensionOutcome> PurchaseCapacityBlockExtensionOutcomeCallable;
typedef std::future<PurchaseHostReservationOutcome> PurchaseHostReservationOutcomeCallable;
typedef std::future<PurchaseReservedInstancesOfferingOutcome> PurchaseReservedInstancesOfferingOutcomeCallable;
typedef std::future<PurchaseScheduledInstancesOutcome> PurchaseScheduledInstancesOutcomeCallable;
typedef std::future<RebootInstancesOutcome> RebootInstancesOutcomeCallable;
typedef std::future<RegisterImageOutcome> RegisterImageOutcomeCallable;
typedef std::future<RegisterInstanceEventNotificationAttributesOutcome> RegisterInstanceEventNotificationAttributesOutcomeCallable;
typedef std::future<RegisterTransitGatewayMulticastGroupMembersOutcome> RegisterTransitGatewayMulticastGroupMembersOutcomeCallable;
typedef std::future<RegisterTransitGatewayMulticastGroupSourcesOutcome> RegisterTransitGatewayMulticastGroupSourcesOutcomeCallable;
typedef std::future<RejectCapacityReservationBillingOwnershipOutcome> RejectCapacityReservationBillingOwnershipOutcomeCallable;
typedef std::future<RejectTransitGatewayClientVpnAttachmentOutcome> RejectTransitGatewayClientVpnAttachmentOutcomeCallable;
typedef std::future<RejectTransitGatewayMulticastDomainAssociationsOutcome> RejectTransitGatewayMulticastDomainAssociationsOutcomeCallable;
typedef std::future<RejectTransitGatewayPeeringAttachmentOutcome> RejectTransitGatewayPeeringAttachmentOutcomeCallable;
typedef std::future<RejectTransitGatewaySseConnectAttachmentOutcome> RejectTransitGatewaySseConnectAttachmentOutcomeCallable;
typedef std::future<RejectTransitGatewayVpcAttachmentOutcome> RejectTransitGatewayVpcAttachmentOutcomeCallable;
typedef std::future<RejectVpcEndpointConnectionsOutcome> RejectVpcEndpointConnectionsOutcomeCallable;
typedef std::future<RejectVpcPeeringConnectionOutcome> RejectVpcPeeringConnectionOutcomeCallable;
typedef std::future<ReleaseAddressOutcome> ReleaseAddressOutcomeCallable;
typedef std::future<ReleaseHostsOutcome> ReleaseHostsOutcomeCallable;
typedef std::future<ReleaseIpamPoolAllocationOutcome> ReleaseIpamPoolAllocationOutcomeCallable;
typedef std::future<ReplaceIamInstanceProfileAssociationOutcome> ReplaceIamInstanceProfileAssociationOutcomeCallable;
typedef std::future<ReplaceImageCriteriaInAllowedImagesSettingsOutcome> ReplaceImageCriteriaInAllowedImagesSettingsOutcomeCallable;
typedef std::future<ReplaceImageInstanceTypeSpecificationOutcome> ReplaceImageInstanceTypeSpecificationOutcomeCallable;
typedef std::future<ReplaceNetworkAclAssociationOutcome> ReplaceNetworkAclAssociationOutcomeCallable;
typedef std::future<ReplaceNetworkAclEntryOutcome> ReplaceNetworkAclEntryOutcomeCallable;
typedef std::future<ReplaceRouteOutcome> ReplaceRouteOutcomeCallable;
typedef std::future<ReplaceRouteTableAssociationOutcome> ReplaceRouteTableAssociationOutcomeCallable;
typedef std::future<ReplaceTransitGatewayRouteOutcome> ReplaceTransitGatewayRouteOutcomeCallable;
typedef std::future<ReplaceVpnTunnelOutcome> ReplaceVpnTunnelOutcomeCallable;
typedef std::future<ReportInstanceStatusOutcome> ReportInstanceStatusOutcomeCallable;
typedef std::future<RequestSpotFleetOutcome> RequestSpotFleetOutcomeCallable;
typedef std::future<RequestSpotInstancesOutcome> RequestSpotInstancesOutcomeCallable;
typedef std::future<ResetAddressAttributeOutcome> ResetAddressAttributeOutcomeCallable;
typedef std::future<ResetEbsDefaultKmsKeyIdOutcome> ResetEbsDefaultKmsKeyIdOutcomeCallable;
typedef std::future<ResetFpgaImageAttributeOutcome> ResetFpgaImageAttributeOutcomeCallable;
typedef std::future<ResetImageAttributeOutcome> ResetImageAttributeOutcomeCallable;
typedef std::future<ResetInstanceAttributeOutcome> ResetInstanceAttributeOutcomeCallable;
typedef std::future<ResetNetworkInterfaceAttributeOutcome> ResetNetworkInterfaceAttributeOutcomeCallable;
typedef std::future<ResetSecurityGroupAttributeOutcome> ResetSecurityGroupAttributeOutcomeCallable;
typedef std::future<ResetSnapshotAttributeOutcome> ResetSnapshotAttributeOutcomeCallable;
typedef std::future<RestoreAddressToClassicOutcome> RestoreAddressToClassicOutcomeCallable;
typedef std::future<RestoreImageFromRecycleBinOutcome> RestoreImageFromRecycleBinOutcomeCallable;
typedef std::future<RestoreManagedPrefixListVersionOutcome> RestoreManagedPrefixListVersionOutcomeCallable;
typedef std::future<RestoreSnapshotFromRecycleBinOutcome> RestoreSnapshotFromRecycleBinOutcomeCallable;
typedef std::future<RestoreSnapshotTierOutcome> RestoreSnapshotTierOutcomeCallable;
typedef std::future<RestoreVolumeFromRecycleBinOutcome> RestoreVolumeFromRecycleBinOutcomeCallable;
typedef std::future<RevokeClientVpnIngressOutcome> RevokeClientVpnIngressOutcomeCallable;
typedef std::future<RevokeSecurityGroupEgressOutcome> RevokeSecurityGroupEgressOutcomeCallable;
typedef std::future<RevokeSecurityGroupIngressOutcome> RevokeSecurityGroupIngressOutcomeCallable;
typedef std::future<RunInstancesOutcome> RunInstancesOutcomeCallable;
typedef std::future<RunScheduledInstancesOutcome> RunScheduledInstancesOutcomeCallable;
typedef std::future<SearchLocalGatewayRoutesOutcome> SearchLocalGatewayRoutesOutcomeCallable;
typedef std::future<SearchTransitGatewayMulticastGroupsOutcome> SearchTransitGatewayMulticastGroupsOutcomeCallable;
typedef std::future<SearchTransitGatewayRoutesOutcome> SearchTransitGatewayRoutesOutcomeCallable;
typedef std::future<SendDiagnosticInterruptOutcome> SendDiagnosticInterruptOutcomeCallable;
typedef std::future<StartDeclarativePoliciesReportOutcome> StartDeclarativePoliciesReportOutcomeCallable;
typedef std::future<StartInstancesOutcome> StartInstancesOutcomeCallable;
typedef std::future<StartNetworkInsightsAccessScopeAnalysisOutcome> StartNetworkInsightsAccessScopeAnalysisOutcomeCallable;
typedef std::future<StartNetworkInsightsAnalysisOutcome> StartNetworkInsightsAnalysisOutcomeCallable;
typedef std::future<StartVpcEndpointServicePrivateDnsVerificationOutcome> StartVpcEndpointServicePrivateDnsVerificationOutcomeCallable;
typedef std::future<StopInstancesOutcome> StopInstancesOutcomeCallable;
typedef std::future<TerminateClientVpnConnectionsOutcome> TerminateClientVpnConnectionsOutcomeCallable;
typedef std::future<TerminateInstancesOutcome> TerminateInstancesOutcomeCallable;
typedef std::future<UnassignIpv6AddressesOutcome> UnassignIpv6AddressesOutcomeCallable;
typedef std::future<UnassignPrivateIpAddressesOutcome> UnassignPrivateIpAddressesOutcomeCallable;
typedef std::future<UnassignPrivateNatGatewayAddressOutcome> UnassignPrivateNatGatewayAddressOutcomeCallable;
typedef std::future<UnlockSnapshotOutcome> UnlockSnapshotOutcomeCallable;
typedef std::future<UnmonitorInstancesOutcome> UnmonitorInstancesOutcomeCallable;
typedef std::future<UpdateCapacityManagerMonitoredTagKeysOutcome> UpdateCapacityManagerMonitoredTagKeysOutcomeCallable;
typedef std::future<UpdateCapacityManagerOrganizationsAccessOutcome> UpdateCapacityManagerOrganizationsAccessOutcomeCallable;
typedef std::future<UpdateInterruptibleCapacityReservationAllocationOutcome>
    UpdateInterruptibleCapacityReservationAllocationOutcomeCallable;
typedef std::future<UpdateSecurityGroupRuleDescriptionsEgressOutcome> UpdateSecurityGroupRuleDescriptionsEgressOutcomeCallable;
typedef std::future<UpdateSecurityGroupRuleDescriptionsIngressOutcome> UpdateSecurityGroupRuleDescriptionsIngressOutcomeCallable;
typedef std::future<ValidateSecurityGroupQuotasForInterfaceOutcome> ValidateSecurityGroupQuotasForInterfaceOutcomeCallable;
typedef std::future<WithdrawByoipCidrOutcome> WithdrawByoipCidrOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class EC2Client;

/* Service model async handlers definitions */
typedef std::function<void(const EC2Client*, const Model::AcceptAddressTransferRequest&, const Model::AcceptAddressTransferOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptAddressTransferResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AcceptCapacityReservationBillingOwnershipRequest&,
                           const Model::AcceptCapacityReservationBillingOwnershipOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptCapacityReservationBillingOwnershipResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AcceptReservedInstancesExchangeQuoteRequest&,
                           const Model::AcceptReservedInstancesExchangeQuoteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptReservedInstancesExchangeQuoteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AcceptTransitGatewayClientVpnAttachmentRequest&,
                           const Model::AcceptTransitGatewayClientVpnAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptTransitGatewayClientVpnAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AcceptTransitGatewayMulticastDomainAssociationsRequest&,
                           const Model::AcceptTransitGatewayMulticastDomainAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptTransitGatewayMulticastDomainAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AcceptTransitGatewayPeeringAttachmentRequest&,
                           const Model::AcceptTransitGatewayPeeringAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptTransitGatewayPeeringAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AcceptTransitGatewaySseConnectAttachmentRequest&,
                           const Model::AcceptTransitGatewaySseConnectAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptTransitGatewaySseConnectAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AcceptTransitGatewayVpcAttachmentRequest&,
                           const Model::AcceptTransitGatewayVpcAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptTransitGatewayVpcAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AcceptVpcEndpointConnectionsRequest&,
                           const Model::AcceptVpcEndpointConnectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptVpcEndpointConnectionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AcceptVpcPeeringConnectionRequest&,
                           const Model::AcceptVpcPeeringConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptVpcPeeringConnectionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AdvertiseByoipCidrRequest&, const Model::AdvertiseByoipCidrOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AdvertiseByoipCidrResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AllocateAddressRequest&, const Model::AllocateAddressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AllocateAddressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AllocateHostsRequest&, const Model::AllocateHostsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AllocateHostsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AllocateIpamPoolCidrRequest&, const Model::AllocateIpamPoolCidrOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AllocateIpamPoolCidrResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ApplySecurityGroupsToClientVpnTargetNetworkRequest&,
                           const Model::ApplySecurityGroupsToClientVpnTargetNetworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ApplySecurityGroupsToClientVpnTargetNetworkResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssignIpv6AddressesRequest&, const Model::AssignIpv6AddressesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssignIpv6AddressesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssignPrivateIpAddressesRequest&, const Model::AssignPrivateIpAddressesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssignPrivateIpAddressesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssignPrivateNatGatewayAddressRequest&,
                           const Model::AssignPrivateNatGatewayAddressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssignPrivateNatGatewayAddressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateAddressRequest&, const Model::AssociateAddressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateAddressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateApplicationStatusCheckRequest&,
                           const Model::AssociateApplicationStatusCheckOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateApplicationStatusCheckResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateCapacityReservationBillingOwnerRequest&,
                           const Model::AssociateCapacityReservationBillingOwnerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateCapacityReservationBillingOwnerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateClientVpnTargetNetworkRequest&,
                           const Model::AssociateClientVpnTargetNetworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateClientVpnTargetNetworkResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateDhcpOptionsRequest&, const Model::AssociateDhcpOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateDhcpOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateEnclaveCertificateIamRoleRequest&,
                           const Model::AssociateEnclaveCertificateIamRoleOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateEnclaveCertificateIamRoleResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateIamInstanceProfileRequest&,
                           const Model::AssociateIamInstanceProfileOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateIamInstanceProfileResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateInstanceEventWindowRequest&,
                           const Model::AssociateInstanceEventWindowOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateInstanceEventWindowResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateIpamByoasnRequest&, const Model::AssociateIpamByoasnOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateIpamByoasnResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateIpamResourceDiscoveryRequest&,
                           const Model::AssociateIpamResourceDiscoveryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateIpamResourceDiscoveryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateKmsKeyIdRequest&, const Model::AssociateKmsKeyIdOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateKmsKeyIdResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateNatGatewayAddressRequest&,
                           const Model::AssociateNatGatewayAddressOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateNatGatewayAddressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateNetworkingFlexCostAllocationPolicyRequest&,
                           const Model::AssociateNetworkingFlexCostAllocationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateNetworkingFlexCostAllocationPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateRouteServerRequest&, const Model::AssociateRouteServerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateRouteServerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateRouteTableRequest&, const Model::AssociateRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateSecurityGroupVpcRequest&, const Model::AssociateSecurityGroupVpcOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateSecurityGroupVpcResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateSubnetCidrBlockRequest&, const Model::AssociateSubnetCidrBlockOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateSubnetCidrBlockResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateTransitGatewayMulticastDomainRequest&,
                           const Model::AssociateTransitGatewayMulticastDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateTransitGatewayMulticastDomainResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateTransitGatewayPolicyTableRequest&,
                           const Model::AssociateTransitGatewayPolicyTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateTransitGatewayPolicyTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateTransitGatewayRouteTableRequest&,
                           const Model::AssociateTransitGatewayRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateTransitGatewayRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateTrunkInterfaceRequest&, const Model::AssociateTrunkInterfaceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateTrunkInterfaceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AssociateVpcCidrBlockRequest&, const Model::AssociateVpcCidrBlockOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateVpcCidrBlockResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AttachClassicLinkVpcRequest&, const Model::AttachClassicLinkVpcOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AttachClassicLinkVpcResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AttachImageWatermarkRequest&, const Model::AttachImageWatermarkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AttachImageWatermarkResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AttachInternetGatewayRequest&, const Model::AttachInternetGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AttachInternetGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AttachNetworkInterfaceRequest&, const Model::AttachNetworkInterfaceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AttachNetworkInterfaceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AttachVerifiedAccessTrustProviderRequest&,
                           const Model::AttachVerifiedAccessTrustProviderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AttachVerifiedAccessTrustProviderResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AttachVolumeRequest&, const Model::AttachVolumeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AttachVolumeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AttachVpnGatewayRequest&, const Model::AttachVpnGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AttachVpnGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AuthorizeClientVpnIngressRequest&, const Model::AuthorizeClientVpnIngressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AuthorizeClientVpnIngressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AuthorizeSecurityGroupEgressRequest&,
                           const Model::AuthorizeSecurityGroupEgressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AuthorizeSecurityGroupEgressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::AuthorizeSecurityGroupIngressRequest&,
                           const Model::AuthorizeSecurityGroupIngressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AuthorizeSecurityGroupIngressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::BatchModifyIpamRoutingPolicyRegistrationsRequest&,
                           const Model::BatchModifyIpamRoutingPolicyRegistrationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchModifyIpamRoutingPolicyRegistrationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::BundleInstanceRequest&, const Model::BundleInstanceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BundleInstanceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CancelBundleTaskRequest&, const Model::CancelBundleTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelBundleTaskResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CancelCapacityReservationRequest&, const Model::CancelCapacityReservationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelCapacityReservationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CancelCapacityReservationFleetsRequest&,
                           const Model::CancelCapacityReservationFleetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelCapacityReservationFleetsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CancelConversionTaskRequest&, const Model::CancelConversionTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelConversionTaskResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CancelDeclarativePoliciesReportRequest&,
                           const Model::CancelDeclarativePoliciesReportOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelDeclarativePoliciesReportResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CancelExportTaskRequest&, const Model::CancelExportTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelExportTaskResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CancelImageLaunchPermissionRequest&,
                           const Model::CancelImageLaunchPermissionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelImageLaunchPermissionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CancelImportTaskRequest&, const Model::CancelImportTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelImportTaskResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CancelReservedInstancesListingRequest&,
                           const Model::CancelReservedInstancesListingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelReservedInstancesListingResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CancelSpotFleetRequestsRequest&, const Model::CancelSpotFleetRequestsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelSpotFleetRequestsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CancelSpotInstanceRequestsRequest&,
                           const Model::CancelSpotInstanceRequestsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelSpotInstanceRequestsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ConfirmProductInstanceRequest&, const Model::ConfirmProductInstanceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ConfirmProductInstanceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CopyFpgaImageRequest&, const Model::CopyFpgaImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CopyFpgaImageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CopyImageRequest&, const Model::CopyImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CopyImageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CopySnapshotRequest&, const Model::CopySnapshotOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CopySnapshotResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CopyVolumesRequest&, const Model::CopyVolumesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CopyVolumesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateApplicationStatusCheckRequest&,
                           const Model::CreateApplicationStatusCheckOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateApplicationStatusCheckResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateCapacityManagerDataExportRequest&,
                           const Model::CreateCapacityManagerDataExportOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCapacityManagerDataExportResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateCapacityReservationRequest&, const Model::CreateCapacityReservationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCapacityReservationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateCapacityReservationBySplittingRequest&,
                           const Model::CreateCapacityReservationBySplittingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCapacityReservationBySplittingResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateCapacityReservationCancellationQuoteRequest&,
                           const Model::CreateCapacityReservationCancellationQuoteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCapacityReservationCancellationQuoteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateCapacityReservationDateChangeQuoteRequest&,
                           const Model::CreateCapacityReservationDateChangeQuoteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCapacityReservationDateChangeQuoteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateCapacityReservationFleetRequest&,
                           const Model::CreateCapacityReservationFleetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCapacityReservationFleetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateCarrierGatewayRequest&, const Model::CreateCarrierGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCarrierGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateClientVpnEndpointRequest&, const Model::CreateClientVpnEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateClientVpnEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateClientVpnRouteRequest&, const Model::CreateClientVpnRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateClientVpnRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateCoipCidrRequest&, const Model::CreateCoipCidrOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCoipCidrResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateCoipPoolRequest&, const Model::CreateCoipPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCoipPoolResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateCustomerGatewayRequest&, const Model::CreateCustomerGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCustomerGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateDefaultSubnetRequest&, const Model::CreateDefaultSubnetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateDefaultSubnetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateDefaultVpcRequest&, const Model::CreateDefaultVpcOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateDefaultVpcResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateDelegateMacVolumeOwnershipTaskRequest&,
                           const Model::CreateDelegateMacVolumeOwnershipTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateDelegateMacVolumeOwnershipTaskResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateDhcpOptionsRequest&, const Model::CreateDhcpOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateDhcpOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateEgressOnlyInternetGatewayRequest&,
                           const Model::CreateEgressOnlyInternetGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateEgressOnlyInternetGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateFleetRequest&, const Model::CreateFleetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateFleetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateFlowLogsRequest&, const Model::CreateFlowLogsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateFlowLogsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateFpgaImageRequest&, const Model::CreateFpgaImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateFpgaImageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateImageRequest&, const Model::CreateImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateImageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateImageUsageReportRequest&, const Model::CreateImageUsageReportOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateImageUsageReportResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateInstanceConnectEndpointRequest&,
                           const Model::CreateInstanceConnectEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateInstanceConnectEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateInstanceEventWindowRequest&, const Model::CreateInstanceEventWindowOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateInstanceEventWindowResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateInstanceExportTaskRequest&, const Model::CreateInstanceExportTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateInstanceExportTaskResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateInternetGatewayRequest&, const Model::CreateInternetGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateInternetGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateInterruptibleCapacityReservationAllocationRequest&,
                           const Model::CreateInterruptibleCapacityReservationAllocationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateInterruptibleCapacityReservationAllocationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateIpamRequest&, const Model::CreateIpamOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIpamResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateIpamExternalResourceVerificationTokenRequest&,
                           const Model::CreateIpamExternalResourceVerificationTokenOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIpamExternalResourceVerificationTokenResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateIpamInternetRegistryAssociationRequest&,
                           const Model::CreateIpamInternetRegistryAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIpamInternetRegistryAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateIpamPolicyRequest&, const Model::CreateIpamPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIpamPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateIpamPoolRequest&, const Model::CreateIpamPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIpamPoolResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateIpamPrefixListResolverRequest&,
                           const Model::CreateIpamPrefixListResolverOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIpamPrefixListResolverResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateIpamPrefixListResolverTargetRequest&,
                           const Model::CreateIpamPrefixListResolverTargetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIpamPrefixListResolverTargetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateIpamResourceDiscoveryRequest&,
                           const Model::CreateIpamResourceDiscoveryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIpamResourceDiscoveryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateIpamRoutingPolicyRegistrationRequest&,
                           const Model::CreateIpamRoutingPolicyRegistrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIpamRoutingPolicyRegistrationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateIpamScopeRequest&, const Model::CreateIpamScopeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIpamScopeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateKeyPairRequest&, const Model::CreateKeyPairOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateKeyPairResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateLaunchTemplateRequest&, const Model::CreateLaunchTemplateOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLaunchTemplateResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateLaunchTemplateVersionRequest&,
                           const Model::CreateLaunchTemplateVersionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLaunchTemplateVersionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateLocalGatewayRouteRequest&, const Model::CreateLocalGatewayRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLocalGatewayRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateLocalGatewayRouteTableRequest&,
                           const Model::CreateLocalGatewayRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLocalGatewayRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateLocalGatewayRouteTableVirtualInterfaceGroupAssociationRequest&,
                           const Model::CreateLocalGatewayRouteTableVirtualInterfaceGroupAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLocalGatewayRouteTableVirtualInterfaceGroupAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateLocalGatewayRouteTableVpcAssociationRequest&,
                           const Model::CreateLocalGatewayRouteTableVpcAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLocalGatewayRouteTableVpcAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateLocalGatewayVirtualInterfaceRequest&,
                           const Model::CreateLocalGatewayVirtualInterfaceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLocalGatewayVirtualInterfaceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateLocalGatewayVirtualInterfaceGroupRequest&,
                           const Model::CreateLocalGatewayVirtualInterfaceGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLocalGatewayVirtualInterfaceGroupResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateMacSystemIntegrityProtectionModificationTaskRequest&,
                           const Model::CreateMacSystemIntegrityProtectionModificationTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateMacSystemIntegrityProtectionModificationTaskResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateManagedPrefixListRequest&, const Model::CreateManagedPrefixListOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateManagedPrefixListResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateMetricCategoryRequest&, const Model::CreateMetricCategoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateMetricCategoryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateNatGatewayRequest&, const Model::CreateNatGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateNatGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateNetworkAclRequest&, const Model::CreateNetworkAclOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateNetworkAclResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateNetworkAclEntryRequest&, const Model::CreateNetworkAclEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateNetworkAclEntryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateNetworkInsightsAccessScopeRequest&,
                           const Model::CreateNetworkInsightsAccessScopeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateNetworkInsightsAccessScopeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateNetworkInsightsPathRequest&, const Model::CreateNetworkInsightsPathOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateNetworkInsightsPathResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateNetworkInterfaceRequest&, const Model::CreateNetworkInterfaceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateNetworkInterfaceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateNetworkInterfacePermissionRequest&,
                           const Model::CreateNetworkInterfacePermissionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateNetworkInterfacePermissionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateNetworkingFlexCostAllocationPolicyRequest&,
                           const Model::CreateNetworkingFlexCostAllocationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateNetworkingFlexCostAllocationPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreatePlacementGroupRequest&, const Model::CreatePlacementGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreatePlacementGroupResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreatePublicIpv4PoolRequest&, const Model::CreatePublicIpv4PoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreatePublicIpv4PoolResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateReplaceRootVolumeTaskRequest&,
                           const Model::CreateReplaceRootVolumeTaskOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateReplaceRootVolumeTaskResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateReservedInstancesListingRequest&,
                           const Model::CreateReservedInstancesListingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateReservedInstancesListingResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateRestoreImageTaskRequest&, const Model::CreateRestoreImageTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateRestoreImageTaskResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateRouteRequest&, const Model::CreateRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateRouteServerRequest&, const Model::CreateRouteServerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateRouteServerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateRouteServerEndpointRequest&, const Model::CreateRouteServerEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateRouteServerEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateRouteServerPeerRequest&, const Model::CreateRouteServerPeerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateRouteServerPeerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateRouteTableRequest&, const Model::CreateRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateSecondaryNetworkRequest&, const Model::CreateSecondaryNetworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSecondaryNetworkResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateSecondaryNetworkAclRequest&, const Model::CreateSecondaryNetworkAclOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSecondaryNetworkAclResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateSecondaryNetworkAclAssociationRequest&,
                           const Model::CreateSecondaryNetworkAclAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSecondaryNetworkAclAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateSecondaryNetworkAclEntriesRequest&,
                           const Model::CreateSecondaryNetworkAclEntriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSecondaryNetworkAclEntriesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateSecondarySubnetRequest&, const Model::CreateSecondarySubnetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSecondarySubnetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateSecurityGroupRequest&, const Model::CreateSecurityGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSecurityGroupResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateSnapshotRequest&, const Model::CreateSnapshotOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSnapshotResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateSnapshotsRequest&, const Model::CreateSnapshotsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSnapshotsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateSpotDatafeedSubscriptionRequest&,
                           const Model::CreateSpotDatafeedSubscriptionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSpotDatafeedSubscriptionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateStoreImageTaskRequest&, const Model::CreateStoreImageTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateStoreImageTaskResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateSubnetRequest&, const Model::CreateSubnetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSubnetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateSubnetCidrReservationRequest&,
                           const Model::CreateSubnetCidrReservationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSubnetCidrReservationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTagsRequest&, const Model::CreateTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTagsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTrafficMirrorFilterRequest&, const Model::CreateTrafficMirrorFilterOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTrafficMirrorFilterResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTrafficMirrorFilterRuleRequest&,
                           const Model::CreateTrafficMirrorFilterRuleOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTrafficMirrorFilterRuleResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTrafficMirrorSessionRequest&,
                           const Model::CreateTrafficMirrorSessionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTrafficMirrorSessionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTrafficMirrorTargetRequest&, const Model::CreateTrafficMirrorTargetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTrafficMirrorTargetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayRequest&, const Model::CreateTransitGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayConnectRequest&,
                           const Model::CreateTransitGatewayConnectOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayConnectResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayConnectPeerRequest&,
                           const Model::CreateTransitGatewayConnectPeerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayConnectPeerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayMeteringPolicyRequest&,
                           const Model::CreateTransitGatewayMeteringPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayMeteringPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayMeteringPolicyEntryRequest&,
                           const Model::CreateTransitGatewayMeteringPolicyEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayMeteringPolicyEntryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayMulticastDomainRequest&,
                           const Model::CreateTransitGatewayMulticastDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayMulticastDomainResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayNetworkFunctionAttachmentRequest&,
                           const Model::CreateTransitGatewayNetworkFunctionAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayNetworkFunctionAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayPeeringAttachmentRequest&,
                           const Model::CreateTransitGatewayPeeringAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayPeeringAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayPolicyTableRequest&,
                           const Model::CreateTransitGatewayPolicyTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayPolicyTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayPolicyTableEntryRequest&,
                           const Model::CreateTransitGatewayPolicyTableEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayPolicyTableEntryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayPrefixListReferenceRequest&,
                           const Model::CreateTransitGatewayPrefixListReferenceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayPrefixListReferenceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayRouteRequest&, const Model::CreateTransitGatewayRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayRouteTableRequest&,
                           const Model::CreateTransitGatewayRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayRouteTableAnnouncementRequest&,
                           const Model::CreateTransitGatewayRouteTableAnnouncementOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayRouteTableAnnouncementResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateTransitGatewayVpcAttachmentRequest&,
                           const Model::CreateTransitGatewayVpcAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTransitGatewayVpcAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVerifiedAccessEndpointRequest&,
                           const Model::CreateVerifiedAccessEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVerifiedAccessEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVerifiedAccessGroupRequest&, const Model::CreateVerifiedAccessGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVerifiedAccessGroupResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVerifiedAccessInstanceRequest&,
                           const Model::CreateVerifiedAccessInstanceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVerifiedAccessInstanceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVerifiedAccessTrustProviderRequest&,
                           const Model::CreateVerifiedAccessTrustProviderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVerifiedAccessTrustProviderResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVirtualEdgeNetworkGatewayRequest&,
                           const Model::CreateVirtualEdgeNetworkGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVirtualEdgeNetworkGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest&,
                           const Model::CreateVirtualEdgeNetworkGatewayAllowedAdvertisementOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVirtualEdgeNetworkGatewayAllowedAdvertisementResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVirtualEdgeNetworkGatewayRouteTableRequest&,
                           const Model::CreateVirtualEdgeNetworkGatewayRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVirtualEdgeNetworkGatewayRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVirtualEdgeNetworkGatewayRouteTableAssociationRequest&,
                           const Model::CreateVirtualEdgeNetworkGatewayRouteTableAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVirtualEdgeNetworkGatewayRouteTableAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVirtualEdgeNetworkGatewayRoutesRequest&,
                           const Model::CreateVirtualEdgeNetworkGatewayRoutesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVirtualEdgeNetworkGatewayRoutesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVirtualEdgeNetworkRouteServerPeerRequest&,
                           const Model::CreateVirtualEdgeNetworkRouteServerPeerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVirtualEdgeNetworkRouteServerPeerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVolumeRequest&, const Model::CreateVolumeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVolumeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVpcRequest&, const Model::CreateVpcOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpcResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVpcBlockPublicAccessExclusionRequest&,
                           const Model::CreateVpcBlockPublicAccessExclusionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpcBlockPublicAccessExclusionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVpcEncryptionControlRequest&,
                           const Model::CreateVpcEncryptionControlOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpcEncryptionControlResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVpcEndpointRequest&, const Model::CreateVpcEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpcEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVpcEndpointConnectionNotificationRequest&,
                           const Model::CreateVpcEndpointConnectionNotificationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpcEndpointConnectionNotificationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVpcEndpointServiceConfigurationRequest&,
                           const Model::CreateVpcEndpointServiceConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpcEndpointServiceConfigurationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVpcPeeringConnectionRequest&,
                           const Model::CreateVpcPeeringConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpcPeeringConnectionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVpnConcentratorRequest&, const Model::CreateVpnConcentratorOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpnConcentratorResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVpnConnectionRequest&, const Model::CreateVpnConnectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpnConnectionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVpnConnectionRouteRequest&, const Model::CreateVpnConnectionRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpnConnectionRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::CreateVpnGatewayRequest&, const Model::CreateVpnGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpnGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteApplicationStatusCheckRequest&,
                           const Model::DeleteApplicationStatusCheckOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteApplicationStatusCheckResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteCapacityManagerDataExportRequest&,
                           const Model::DeleteCapacityManagerDataExportOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCapacityManagerDataExportResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteCarrierGatewayRequest&, const Model::DeleteCarrierGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCarrierGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteClientVpnEndpointRequest&, const Model::DeleteClientVpnEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteClientVpnEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteClientVpnEndpointAuthorizationPolicyRequest&,
                           const Model::DeleteClientVpnEndpointAuthorizationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteClientVpnEndpointAuthorizationPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteClientVpnRouteRequest&, const Model::DeleteClientVpnRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteClientVpnRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteCoipCidrRequest&, const Model::DeleteCoipCidrOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCoipCidrResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteCoipPoolRequest&, const Model::DeleteCoipPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCoipPoolResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteCustomerGatewayRequest&, const Model::DeleteCustomerGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCustomerGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteDhcpOptionsRequest&, const Model::DeleteDhcpOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteDhcpOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteEgressOnlyInternetGatewayRequest&,
                           const Model::DeleteEgressOnlyInternetGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteEgressOnlyInternetGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteFleetsRequest&, const Model::DeleteFleetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteFleetsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteFlowLogsRequest&, const Model::DeleteFlowLogsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteFlowLogsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteFpgaImageRequest&, const Model::DeleteFpgaImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteFpgaImageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteImageUsageReportRequest&, const Model::DeleteImageUsageReportOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteImageUsageReportResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteInstanceConnectEndpointRequest&,
                           const Model::DeleteInstanceConnectEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteInstanceConnectEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteInstanceEventWindowRequest&, const Model::DeleteInstanceEventWindowOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteInstanceEventWindowResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteInternetGatewayRequest&, const Model::DeleteInternetGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteInternetGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteIpamRequest&, const Model::DeleteIpamOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIpamResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteIpamExternalResourceVerificationTokenRequest&,
                           const Model::DeleteIpamExternalResourceVerificationTokenOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIpamExternalResourceVerificationTokenResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteIpamInternetRegistryAssociationRequest&,
                           const Model::DeleteIpamInternetRegistryAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIpamInternetRegistryAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteIpamPolicyRequest&, const Model::DeleteIpamPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIpamPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteIpamPoolRequest&, const Model::DeleteIpamPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIpamPoolResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteIpamPrefixListResolverRequest&,
                           const Model::DeleteIpamPrefixListResolverOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIpamPrefixListResolverResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteIpamPrefixListResolverTargetRequest&,
                           const Model::DeleteIpamPrefixListResolverTargetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIpamPrefixListResolverTargetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteIpamResourceDiscoveryRequest&,
                           const Model::DeleteIpamResourceDiscoveryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIpamResourceDiscoveryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteIpamRoutingPolicyRegistrationRequest&,
                           const Model::DeleteIpamRoutingPolicyRegistrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIpamRoutingPolicyRegistrationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteIpamScopeRequest&, const Model::DeleteIpamScopeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIpamScopeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteKeyPairRequest&, const Model::DeleteKeyPairOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteKeyPairResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteLaunchTemplateRequest&, const Model::DeleteLaunchTemplateOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteLaunchTemplateResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteLaunchTemplateVersionsRequest&,
                           const Model::DeleteLaunchTemplateVersionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteLaunchTemplateVersionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteLocalGatewayRouteRequest&, const Model::DeleteLocalGatewayRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteLocalGatewayRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteLocalGatewayRouteTableRequest&,
                           const Model::DeleteLocalGatewayRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteLocalGatewayRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationRequest&,
                           const Model::DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteLocalGatewayRouteTableVirtualInterfaceGroupAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteLocalGatewayRouteTableVpcAssociationRequest&,
                           const Model::DeleteLocalGatewayRouteTableVpcAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteLocalGatewayRouteTableVpcAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteLocalGatewayVirtualInterfaceRequest&,
                           const Model::DeleteLocalGatewayVirtualInterfaceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteLocalGatewayVirtualInterfaceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteLocalGatewayVirtualInterfaceGroupRequest&,
                           const Model::DeleteLocalGatewayVirtualInterfaceGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteLocalGatewayVirtualInterfaceGroupResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteManagedPrefixListRequest&, const Model::DeleteManagedPrefixListOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteManagedPrefixListResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteMetricCategoryRequest&, const Model::DeleteMetricCategoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteMetricCategoryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteNatGatewayRequest&, const Model::DeleteNatGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNatGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteNetworkAclRequest&, const Model::DeleteNetworkAclOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNetworkAclResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteNetworkAclEntryRequest&, const Model::DeleteNetworkAclEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNetworkAclEntryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteNetworkInsightsAccessScopeRequest&,
                           const Model::DeleteNetworkInsightsAccessScopeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNetworkInsightsAccessScopeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteNetworkInsightsAccessScopeAnalysisRequest&,
                           const Model::DeleteNetworkInsightsAccessScopeAnalysisOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNetworkInsightsAccessScopeAnalysisResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteNetworkInsightsAnalysisRequest&,
                           const Model::DeleteNetworkInsightsAnalysisOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNetworkInsightsAnalysisResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteNetworkInsightsPathRequest&, const Model::DeleteNetworkInsightsPathOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNetworkInsightsPathResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteNetworkInterfaceRequest&, const Model::DeleteNetworkInterfaceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNetworkInterfaceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteNetworkInterfacePermissionRequest&,
                           const Model::DeleteNetworkInterfacePermissionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNetworkInterfacePermissionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteNetworkingFlexCostAllocationPoliciesRequest&,
                           const Model::DeleteNetworkingFlexCostAllocationPoliciesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNetworkingFlexCostAllocationPoliciesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeletePlacementGroupRequest&, const Model::DeletePlacementGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeletePlacementGroupResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeletePublicIpv4PoolRequest&, const Model::DeletePublicIpv4PoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeletePublicIpv4PoolResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteQueuedReservedInstancesRequest&,
                           const Model::DeleteQueuedReservedInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteQueuedReservedInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteRouteRequest&, const Model::DeleteRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteRouteServerRequest&, const Model::DeleteRouteServerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteRouteServerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteRouteServerEndpointRequest&, const Model::DeleteRouteServerEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteRouteServerEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteRouteServerPeerRequest&, const Model::DeleteRouteServerPeerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteRouteServerPeerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteRouteTableRequest&, const Model::DeleteRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteSecondaryNetworkRequest&, const Model::DeleteSecondaryNetworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSecondaryNetworkResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteSecondaryNetworkAclRequest&, const Model::DeleteSecondaryNetworkAclOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSecondaryNetworkAclResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteSecondaryNetworkAclAssociationRequest&,
                           const Model::DeleteSecondaryNetworkAclAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSecondaryNetworkAclAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteSecondaryNetworkAclEntriesRequest&,
                           const Model::DeleteSecondaryNetworkAclEntriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSecondaryNetworkAclEntriesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteSecondarySubnetRequest&, const Model::DeleteSecondarySubnetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSecondarySubnetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteSecurityGroupRequest&, const Model::DeleteSecurityGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSecurityGroupResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteSnapshotRequest&, const Model::DeleteSnapshotOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSnapshotResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteSpotDatafeedSubscriptionRequest&,
                           const Model::DeleteSpotDatafeedSubscriptionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSpotDatafeedSubscriptionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteSubnetRequest&, const Model::DeleteSubnetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSubnetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteSubnetCidrReservationRequest&,
                           const Model::DeleteSubnetCidrReservationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSubnetCidrReservationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTagsRequest&, const Model::DeleteTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTagsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTrafficMirrorFilterRequest&, const Model::DeleteTrafficMirrorFilterOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTrafficMirrorFilterResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTrafficMirrorFilterRuleRequest&,
                           const Model::DeleteTrafficMirrorFilterRuleOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTrafficMirrorFilterRuleResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTrafficMirrorSessionRequest&,
                           const Model::DeleteTrafficMirrorSessionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTrafficMirrorSessionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTrafficMirrorTargetRequest&, const Model::DeleteTrafficMirrorTargetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTrafficMirrorTargetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayRequest&, const Model::DeleteTransitGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayClientVpnAttachmentRequest&,
                           const Model::DeleteTransitGatewayClientVpnAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayClientVpnAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayConnectRequest&,
                           const Model::DeleteTransitGatewayConnectOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayConnectResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayConnectPeerRequest&,
                           const Model::DeleteTransitGatewayConnectPeerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayConnectPeerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayMeteringPolicyRequest&,
                           const Model::DeleteTransitGatewayMeteringPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayMeteringPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayMeteringPolicyEntryRequest&,
                           const Model::DeleteTransitGatewayMeteringPolicyEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayMeteringPolicyEntryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayMulticastDomainRequest&,
                           const Model::DeleteTransitGatewayMulticastDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayMulticastDomainResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayNetworkFunctionAttachmentRequest&,
                           const Model::DeleteTransitGatewayNetworkFunctionAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayNetworkFunctionAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayPeeringAttachmentRequest&,
                           const Model::DeleteTransitGatewayPeeringAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayPeeringAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayPolicyTableRequest&,
                           const Model::DeleteTransitGatewayPolicyTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayPolicyTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayPolicyTableEntryRequest&,
                           const Model::DeleteTransitGatewayPolicyTableEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayPolicyTableEntryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayPrefixListReferenceRequest&,
                           const Model::DeleteTransitGatewayPrefixListReferenceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayPrefixListReferenceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayRouteRequest&, const Model::DeleteTransitGatewayRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayRouteTableRequest&,
                           const Model::DeleteTransitGatewayRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayRouteTableAnnouncementRequest&,
                           const Model::DeleteTransitGatewayRouteTableAnnouncementOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayRouteTableAnnouncementResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteTransitGatewayVpcAttachmentRequest&,
                           const Model::DeleteTransitGatewayVpcAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTransitGatewayVpcAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVerifiedAccessEndpointRequest&,
                           const Model::DeleteVerifiedAccessEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVerifiedAccessEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVerifiedAccessGroupRequest&, const Model::DeleteVerifiedAccessGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVerifiedAccessGroupResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVerifiedAccessInstanceRequest&,
                           const Model::DeleteVerifiedAccessInstanceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVerifiedAccessInstanceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVerifiedAccessTrustProviderRequest&,
                           const Model::DeleteVerifiedAccessTrustProviderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVerifiedAccessTrustProviderResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVirtualEdgeNetworkGatewayRequest&,
                           const Model::DeleteVirtualEdgeNetworkGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVirtualEdgeNetworkGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementRequest&,
                           const Model::DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVirtualEdgeNetworkGatewayRouteTableRequest&,
                           const Model::DeleteVirtualEdgeNetworkGatewayRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVirtualEdgeNetworkGatewayRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVirtualEdgeNetworkGatewayRouteTableAssociationRequest&,
                           const Model::DeleteVirtualEdgeNetworkGatewayRouteTableAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVirtualEdgeNetworkGatewayRouteTableAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVirtualEdgeNetworkGatewayRoutesRequest&,
                           const Model::DeleteVirtualEdgeNetworkGatewayRoutesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVirtualEdgeNetworkGatewayRoutesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVirtualEdgeNetworkRouteServerPeerRequest&,
                           const Model::DeleteVirtualEdgeNetworkRouteServerPeerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVirtualEdgeNetworkRouteServerPeerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVolumeRequest&, const Model::DeleteVolumeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVolumeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVpcRequest&, const Model::DeleteVpcOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpcResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVpcBlockPublicAccessExclusionRequest&,
                           const Model::DeleteVpcBlockPublicAccessExclusionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpcBlockPublicAccessExclusionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVpcEncryptionControlRequest&,
                           const Model::DeleteVpcEncryptionControlOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpcEncryptionControlResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVpcEndpointConnectionNotificationsRequest&,
                           const Model::DeleteVpcEndpointConnectionNotificationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpcEndpointConnectionNotificationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVpcEndpointServiceConfigurationsRequest&,
                           const Model::DeleteVpcEndpointServiceConfigurationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpcEndpointServiceConfigurationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVpcEndpointsRequest&, const Model::DeleteVpcEndpointsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpcEndpointsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVpcPeeringConnectionRequest&,
                           const Model::DeleteVpcPeeringConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpcPeeringConnectionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVpnConcentratorRequest&, const Model::DeleteVpnConcentratorOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpnConcentratorResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVpnConnectionRequest&, const Model::DeleteVpnConnectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpnConnectionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVpnConnectionRouteRequest&, const Model::DeleteVpnConnectionRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpnConnectionRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeleteVpnGatewayRequest&, const Model::DeleteVpnGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpnGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeprovisionByoipCidrRequest&, const Model::DeprovisionByoipCidrOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeprovisionByoipCidrResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeprovisionIpamByoasnRequest&, const Model::DeprovisionIpamByoasnOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeprovisionIpamByoasnResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeprovisionIpamPoolCidrRequest&, const Model::DeprovisionIpamPoolCidrOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeprovisionIpamPoolCidrResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeprovisionPublicIpv4PoolCidrRequest&,
                           const Model::DeprovisionPublicIpv4PoolCidrOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeprovisionPublicIpv4PoolCidrResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeregisterImageRequest&, const Model::DeregisterImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeregisterImageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeregisterInstanceEventNotificationAttributesRequest&,
                           const Model::DeregisterInstanceEventNotificationAttributesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeregisterInstanceEventNotificationAttributesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeregisterTransitGatewayMulticastGroupMembersRequest&,
                           const Model::DeregisterTransitGatewayMulticastGroupMembersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeregisterTransitGatewayMulticastGroupMembersResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DeregisterTransitGatewayMulticastGroupSourcesRequest&,
                           const Model::DeregisterTransitGatewayMulticastGroupSourcesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeregisterTransitGatewayMulticastGroupSourcesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeAccountAttributesRequest&, const Model::DescribeAccountAttributesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeAccountAttributesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeAccountVpcEncryptionControlRequest&,
                           const Model::DescribeAccountVpcEncryptionControlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeAccountVpcEncryptionControlResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeAddressTransfersRequest&, const Model::DescribeAddressTransfersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeAddressTransfersResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeAddressesRequest&, const Model::DescribeAddressesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeAddressesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeAddressesAttributeRequest&,
                           const Model::DescribeAddressesAttributeOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeAddressesAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeAggregateIdFormatRequest&, const Model::DescribeAggregateIdFormatOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeAggregateIdFormatResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeApplicationStatusRequest&, const Model::DescribeApplicationStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeApplicationStatusResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeApplicationStatusCheckAssociationsRequest&,
                           const Model::DescribeApplicationStatusCheckAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeApplicationStatusCheckAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeApplicationStatusChecksRequest&,
                           const Model::DescribeApplicationStatusChecksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeApplicationStatusChecksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeAvailabilityZonesRequest&, const Model::DescribeAvailabilityZonesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeAvailabilityZonesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeAwsNetworkPerformanceMetricSubscriptionsRequest&,
                           const Model::DescribeAwsNetworkPerformanceMetricSubscriptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeAwsNetworkPerformanceMetricSubscriptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeBundleTasksRequest&, const Model::DescribeBundleTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeBundleTasksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeByoipCidrsRequest&, const Model::DescribeByoipCidrsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeByoipCidrsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityBlockExtensionHistoryRequest&,
                           const Model::DescribeCapacityBlockExtensionHistoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityBlockExtensionHistoryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityBlockExtensionOfferingsRequest&,
                           const Model::DescribeCapacityBlockExtensionOfferingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityBlockExtensionOfferingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityBlockOfferingsRequest&,
                           const Model::DescribeCapacityBlockOfferingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityBlockOfferingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityBlockStatusRequest&,
                           const Model::DescribeCapacityBlockStatusOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityBlockStatusResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityBlocksRequest&, const Model::DescribeCapacityBlocksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityBlocksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityManagerDataExportsRequest&,
                           const Model::DescribeCapacityManagerDataExportsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityManagerDataExportsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityReservationBillingRequestsRequest&,
                           const Model::DescribeCapacityReservationBillingRequestsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityReservationBillingRequestsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityReservationCancellationQuotesRequest&,
                           const Model::DescribeCapacityReservationCancellationQuotesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityReservationCancellationQuotesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityReservationDateChangeQuotesRequest&,
                           const Model::DescribeCapacityReservationDateChangeQuotesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityReservationDateChangeQuotesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityReservationFleetsRequest&,
                           const Model::DescribeCapacityReservationFleetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityReservationFleetsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityReservationTopologyRequest&,
                           const Model::DescribeCapacityReservationTopologyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityReservationTopologyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCapacityReservationsRequest&,
                           const Model::DescribeCapacityReservationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCapacityReservationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCarrierGatewaysRequest&, const Model::DescribeCarrierGatewaysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCarrierGatewaysResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeClassicLinkInstancesRequest&,
                           const Model::DescribeClassicLinkInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeClassicLinkInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeClientVpnAuthorizationRulesRequest&,
                           const Model::DescribeClientVpnAuthorizationRulesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeClientVpnAuthorizationRulesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeClientVpnConnectionsRequest&,
                           const Model::DescribeClientVpnConnectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeClientVpnConnectionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeClientVpnEndpointsRequest&,
                           const Model::DescribeClientVpnEndpointsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeClientVpnEndpointsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeClientVpnRoutesRequest&, const Model::DescribeClientVpnRoutesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeClientVpnRoutesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeClientVpnTargetNetworksRequest&,
                           const Model::DescribeClientVpnTargetNetworksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeClientVpnTargetNetworksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCoipPoolsRequest&, const Model::DescribeCoipPoolsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCoipPoolsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeConversionTasksRequest&, const Model::DescribeConversionTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeConversionTasksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeCustomerGatewaysRequest&, const Model::DescribeCustomerGatewaysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCustomerGatewaysResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeDeclarativePoliciesReportsRequest&,
                           const Model::DescribeDeclarativePoliciesReportsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDeclarativePoliciesReportsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeDhcpOptionsRequest&, const Model::DescribeDhcpOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDhcpOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeEgressOnlyInternetGatewaysRequest&,
                           const Model::DescribeEgressOnlyInternetGatewaysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeEgressOnlyInternetGatewaysResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeElasticGpusRequest&, const Model::DescribeElasticGpusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeElasticGpusResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeExportImageTasksRequest&, const Model::DescribeExportImageTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeExportImageTasksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeExportTasksRequest&, const Model::DescribeExportTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeExportTasksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeFastLaunchImagesRequest&, const Model::DescribeFastLaunchImagesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeFastLaunchImagesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeFastSnapshotRestoresRequest&,
                           const Model::DescribeFastSnapshotRestoresOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeFastSnapshotRestoresResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeFleetHistoryRequest&, const Model::DescribeFleetHistoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeFleetHistoryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeFleetInstancesRequest&, const Model::DescribeFleetInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeFleetInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeFleetsRequest&, const Model::DescribeFleetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeFleetsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeFlowLogsRequest&, const Model::DescribeFlowLogsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeFlowLogsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeFpgaImageAttributeRequest&,
                           const Model::DescribeFpgaImageAttributeOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeFpgaImageAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeFpgaImagesRequest&, const Model::DescribeFpgaImagesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeFpgaImagesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeHostReservationOfferingsRequest&,
                           const Model::DescribeHostReservationOfferingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeHostReservationOfferingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeHostReservationsRequest&, const Model::DescribeHostReservationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeHostReservationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeHostsRequest&, const Model::DescribeHostsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeHostsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIamInstanceProfileAssociationsRequest&,
                           const Model::DescribeIamInstanceProfileAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIamInstanceProfileAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIdFormatRequest&, const Model::DescribeIdFormatOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIdFormatResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIdentityIdFormatRequest&, const Model::DescribeIdentityIdFormatOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIdentityIdFormatResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeImageAttributeRequest&, const Model::DescribeImageAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeImageAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeImageReferencesRequest&, const Model::DescribeImageReferencesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeImageReferencesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeImageUsageReportEntriesRequest&,
                           const Model::DescribeImageUsageReportEntriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeImageUsageReportEntriesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeImageUsageReportsRequest&, const Model::DescribeImageUsageReportsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeImageUsageReportsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeImagesRequest&, const Model::DescribeImagesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeImagesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeImportImageTasksRequest&, const Model::DescribeImportImageTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeImportImageTasksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeImportSnapshotTasksRequest&,
                           const Model::DescribeImportSnapshotTasksOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeImportSnapshotTasksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceAttributeRequest&, const Model::DescribeInstanceAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceConnectEndpointsRequest&,
                           const Model::DescribeInstanceConnectEndpointsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceConnectEndpointsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceCreditSpecificationsRequest&,
                           const Model::DescribeInstanceCreditSpecificationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceCreditSpecificationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceEventNotificationAttributesRequest&,
                           const Model::DescribeInstanceEventNotificationAttributesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceEventNotificationAttributesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceEventWindowsRequest&,
                           const Model::DescribeInstanceEventWindowsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceEventWindowsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceImageMetadataRequest&,
                           const Model::DescribeInstanceImageMetadataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceImageMetadataResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceSqlHaHistoryStatesRequest&,
                           const Model::DescribeInstanceSqlHaHistoryStatesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceSqlHaHistoryStatesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceSqlHaStatesRequest&,
                           const Model::DescribeInstanceSqlHaStatesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceSqlHaStatesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceStatusRequest&, const Model::DescribeInstanceStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceStatusResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceTopologyRequest&, const Model::DescribeInstanceTopologyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceTopologyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceTypeOfferingsRequest&,
                           const Model::DescribeInstanceTypeOfferingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceTypeOfferingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstanceTypesRequest&, const Model::DescribeInstanceTypesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceTypesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInstancesRequest&, const Model::DescribeInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeInternetGatewaysRequest&, const Model::DescribeInternetGatewaysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInternetGatewaysResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamByoasnRequest&, const Model::DescribeIpamByoasnOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamByoasnResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamExternalResourceVerificationTokensRequest&,
                           const Model::DescribeIpamExternalResourceVerificationTokensOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamExternalResourceVerificationTokensResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamInternetRegistryAssociationsRequest&,
                           const Model::DescribeIpamInternetRegistryAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamInternetRegistryAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamPoliciesRequest&, const Model::DescribeIpamPoliciesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamPoliciesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamPoolAllocationsRequest&,
                           const Model::DescribeIpamPoolAllocationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamPoolAllocationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamPoolsRequest&, const Model::DescribeIpamPoolsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamPoolsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamPrefixListResolverTargetsRequest&,
                           const Model::DescribeIpamPrefixListResolverTargetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamPrefixListResolverTargetsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamPrefixListResolversRequest&,
                           const Model::DescribeIpamPrefixListResolversOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamPrefixListResolversResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamResourceDiscoveriesRequest&,
                           const Model::DescribeIpamResourceDiscoveriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamResourceDiscoveriesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamResourceDiscoveryAssociationsRequest&,
                           const Model::DescribeIpamResourceDiscoveryAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamResourceDiscoveryAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamScopesRequest&, const Model::DescribeIpamScopesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamScopesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpamsRequest&, const Model::DescribeIpamsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpamsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeIpv6PoolsRequest&, const Model::DescribeIpv6PoolsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpv6PoolsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeKeyPairsRequest&, const Model::DescribeKeyPairsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeKeyPairsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeLaunchTemplateVersionsRequest&,
                           const Model::DescribeLaunchTemplateVersionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeLaunchTemplateVersionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeLaunchTemplatesRequest&, const Model::DescribeLaunchTemplatesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeLaunchTemplatesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsRequest&,
                           const Model::DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeLocalGatewayRouteTableVirtualInterfaceGroupAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeLocalGatewayRouteTableVpcAssociationsRequest&,
                           const Model::DescribeLocalGatewayRouteTableVpcAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeLocalGatewayRouteTableVpcAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeLocalGatewayRouteTablesRequest&,
                           const Model::DescribeLocalGatewayRouteTablesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeLocalGatewayRouteTablesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeLocalGatewayVirtualInterfaceGroupsRequest&,
                           const Model::DescribeLocalGatewayVirtualInterfaceGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeLocalGatewayVirtualInterfaceGroupsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeLocalGatewayVirtualInterfacesRequest&,
                           const Model::DescribeLocalGatewayVirtualInterfacesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeLocalGatewayVirtualInterfacesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeLocalGatewaysRequest&, const Model::DescribeLocalGatewaysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeLocalGatewaysResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeLockedSnapshotsRequest&, const Model::DescribeLockedSnapshotsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeLockedSnapshotsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeMacHostsRequest&, const Model::DescribeMacHostsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeMacHostsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeMacModificationTasksRequest&,
                           const Model::DescribeMacModificationTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeMacModificationTasksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeManagedPrefixListsRequest&,
                           const Model::DescribeManagedPrefixListsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeManagedPrefixListsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeMetricCategoriesRequest&, const Model::DescribeMetricCategoriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeMetricCategoriesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeMovingAddressesRequest&, const Model::DescribeMovingAddressesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeMovingAddressesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeNatGatewaysRequest&, const Model::DescribeNatGatewaysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeNatGatewaysResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeNetworkAclsRequest&, const Model::DescribeNetworkAclsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeNetworkAclsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeNetworkInsightsAccessScopeAnalysesRequest&,
                           const Model::DescribeNetworkInsightsAccessScopeAnalysesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeNetworkInsightsAccessScopeAnalysesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeNetworkInsightsAccessScopesRequest&,
                           const Model::DescribeNetworkInsightsAccessScopesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeNetworkInsightsAccessScopesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeNetworkInsightsAnalysesRequest&,
                           const Model::DescribeNetworkInsightsAnalysesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeNetworkInsightsAnalysesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeNetworkInsightsPathsRequest&,
                           const Model::DescribeNetworkInsightsPathsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeNetworkInsightsPathsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeNetworkInterfaceAttributeRequest&,
                           const Model::DescribeNetworkInterfaceAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeNetworkInterfaceAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeNetworkInterfacePermissionsRequest&,
                           const Model::DescribeNetworkInterfacePermissionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeNetworkInterfacePermissionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeNetworkInterfacesRequest&, const Model::DescribeNetworkInterfacesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeNetworkInterfacesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeNetworkingFlexCostAllocationPoliciesRequest&,
                           const Model::DescribeNetworkingFlexCostAllocationPoliciesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeNetworkingFlexCostAllocationPoliciesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeNetworkingFlexCostAllocationPolicyAssociationsRequest&,
                           const Model::DescribeNetworkingFlexCostAllocationPolicyAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeNetworkingFlexCostAllocationPolicyAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeOutpostLagsRequest&, const Model::DescribeOutpostLagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeOutpostLagsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribePlacementGroupsRequest&, const Model::DescribePlacementGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribePlacementGroupsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribePrefixListsRequest&, const Model::DescribePrefixListsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribePrefixListsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribePrincipalIdFormatRequest&, const Model::DescribePrincipalIdFormatOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribePrincipalIdFormatResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribePublicIpv4PoolsRequest&, const Model::DescribePublicIpv4PoolsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribePublicIpv4PoolsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeRegionsRequest&, const Model::DescribeRegionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeRegionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeReplaceRootVolumeTasksRequest&,
                           const Model::DescribeReplaceRootVolumeTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeReplaceRootVolumeTasksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeReservedInstancesRequest&, const Model::DescribeReservedInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeReservedInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeReservedInstancesListingsRequest&,
                           const Model::DescribeReservedInstancesListingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeReservedInstancesListingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeReservedInstancesModificationsRequest&,
                           const Model::DescribeReservedInstancesModificationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeReservedInstancesModificationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeReservedInstancesOfferingsRequest&,
                           const Model::DescribeReservedInstancesOfferingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeReservedInstancesOfferingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeRouteServerEndpointsRequest&,
                           const Model::DescribeRouteServerEndpointsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeRouteServerEndpointsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeRouteServerPeersRequest&, const Model::DescribeRouteServerPeersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeRouteServerPeersResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeRouteServersRequest&, const Model::DescribeRouteServersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeRouteServersResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeRouteTablesRequest&, const Model::DescribeRouteTablesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeRouteTablesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeScheduledInstanceAvailabilityRequest&,
                           const Model::DescribeScheduledInstanceAvailabilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeScheduledInstanceAvailabilityResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeScheduledInstancesRequest&,
                           const Model::DescribeScheduledInstancesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeScheduledInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSecondaryInterfacesRequest&,
                           const Model::DescribeSecondaryInterfacesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSecondaryInterfacesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSecondaryNetworkAclAssociationsRequest&,
                           const Model::DescribeSecondaryNetworkAclAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSecondaryNetworkAclAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSecondaryNetworkAclEntriesRequest&,
                           const Model::DescribeSecondaryNetworkAclEntriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSecondaryNetworkAclEntriesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSecondaryNetworkAclsRequest&,
                           const Model::DescribeSecondaryNetworkAclsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSecondaryNetworkAclsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSecondaryNetworksRequest&, const Model::DescribeSecondaryNetworksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSecondaryNetworksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSecondarySubnetsRequest&, const Model::DescribeSecondarySubnetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSecondarySubnetsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSecurityGroupReferencesRequest&,
                           const Model::DescribeSecurityGroupReferencesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSecurityGroupReferencesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSecurityGroupRulesRequest&,
                           const Model::DescribeSecurityGroupRulesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSecurityGroupRulesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSecurityGroupVpcAssociationsRequest&,
                           const Model::DescribeSecurityGroupVpcAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSecurityGroupVpcAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSecurityGroupsRequest&, const Model::DescribeSecurityGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSecurityGroupsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeServiceLinkVirtualInterfacesRequest&,
                           const Model::DescribeServiceLinkVirtualInterfacesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeServiceLinkVirtualInterfacesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSnapshotAttributeRequest&, const Model::DescribeSnapshotAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSnapshotAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSnapshotTierStatusRequest&,
                           const Model::DescribeSnapshotTierStatusOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSnapshotTierStatusResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSnapshotsRequest&, const Model::DescribeSnapshotsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSnapshotsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSpotDatafeedSubscriptionRequest&,
                           const Model::DescribeSpotDatafeedSubscriptionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSpotDatafeedSubscriptionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSpotFleetInstancesRequest&,
                           const Model::DescribeSpotFleetInstancesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSpotFleetInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSpotFleetRequestHistoryRequest&,
                           const Model::DescribeSpotFleetRequestHistoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSpotFleetRequestHistoryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSpotFleetRequestsRequest&, const Model::DescribeSpotFleetRequestsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSpotFleetRequestsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSpotInstanceRequestsRequest&,
                           const Model::DescribeSpotInstanceRequestsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSpotInstanceRequestsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSpotPriceHistoryRequest&, const Model::DescribeSpotPriceHistoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSpotPriceHistoryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeStaleSecurityGroupsRequest&,
                           const Model::DescribeStaleSecurityGroupsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeStaleSecurityGroupsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeStoreImageTasksRequest&, const Model::DescribeStoreImageTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeStoreImageTasksResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeSubnetsRequest&, const Model::DescribeSubnetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSubnetsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTagsRequest&, const Model::DescribeTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTagsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTrafficMirrorFilterRulesRequest&,
                           const Model::DescribeTrafficMirrorFilterRulesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTrafficMirrorFilterRulesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTrafficMirrorFiltersRequest&,
                           const Model::DescribeTrafficMirrorFiltersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTrafficMirrorFiltersResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTrafficMirrorSessionsRequest&,
                           const Model::DescribeTrafficMirrorSessionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTrafficMirrorSessionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTrafficMirrorTargetsRequest&,
                           const Model::DescribeTrafficMirrorTargetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTrafficMirrorTargetsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewayAttachmentsRequest&,
                           const Model::DescribeTransitGatewayAttachmentsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewayAttachmentsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewayConnectPeersRequest&,
                           const Model::DescribeTransitGatewayConnectPeersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewayConnectPeersResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewayConnectsRequest&,
                           const Model::DescribeTransitGatewayConnectsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewayConnectsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewayMeteringPoliciesRequest&,
                           const Model::DescribeTransitGatewayMeteringPoliciesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewayMeteringPoliciesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewayMulticastDomainsRequest&,
                           const Model::DescribeTransitGatewayMulticastDomainsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewayMulticastDomainsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewayNetworkFunctionAttachmentsRequest&,
                           const Model::DescribeTransitGatewayNetworkFunctionAttachmentsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewayNetworkFunctionAttachmentsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewayPeeringAttachmentsRequest&,
                           const Model::DescribeTransitGatewayPeeringAttachmentsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewayPeeringAttachmentsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewayPolicyTablesRequest&,
                           const Model::DescribeTransitGatewayPolicyTablesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewayPolicyTablesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewayRouteTableAnnouncementsRequest&,
                           const Model::DescribeTransitGatewayRouteTableAnnouncementsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewayRouteTableAnnouncementsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewayRouteTablesRequest&,
                           const Model::DescribeTransitGatewayRouteTablesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewayRouteTablesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewayVpcAttachmentsRequest&,
                           const Model::DescribeTransitGatewayVpcAttachmentsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewayVpcAttachmentsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTransitGatewaysRequest&, const Model::DescribeTransitGatewaysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTransitGatewaysResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeTrunkInterfaceAssociationsRequest&,
                           const Model::DescribeTrunkInterfaceAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTrunkInterfaceAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVerifiedAccessEndpointsRequest&,
                           const Model::DescribeVerifiedAccessEndpointsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVerifiedAccessEndpointsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVerifiedAccessGroupsRequest&,
                           const Model::DescribeVerifiedAccessGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVerifiedAccessGroupsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVerifiedAccessInstanceLoggingConfigurationsRequest&,
                           const Model::DescribeVerifiedAccessInstanceLoggingConfigurationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVerifiedAccessInstanceLoggingConfigurationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVerifiedAccessInstancesRequest&,
                           const Model::DescribeVerifiedAccessInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVerifiedAccessInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVerifiedAccessTrustProvidersRequest&,
                           const Model::DescribeVerifiedAccessTrustProvidersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVerifiedAccessTrustProvidersResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsRequest&,
                           const Model::DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsRequest&,
                           const Model::DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVirtualEdgeNetworkGatewayRouteTableAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVirtualEdgeNetworkGatewayRouteTableFibRequest&,
                           const Model::DescribeVirtualEdgeNetworkGatewayRouteTableFibOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVirtualEdgeNetworkGatewayRouteTableFibResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVirtualEdgeNetworkGatewayRouteTableRibRequest&,
                           const Model::DescribeVirtualEdgeNetworkGatewayRouteTableRibOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVirtualEdgeNetworkGatewayRouteTableRibResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVirtualEdgeNetworkGatewayRouteTablesRequest&,
                           const Model::DescribeVirtualEdgeNetworkGatewayRouteTablesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVirtualEdgeNetworkGatewayRouteTablesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVirtualEdgeNetworkGatewayRoutesRequest&,
                           const Model::DescribeVirtualEdgeNetworkGatewayRoutesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVirtualEdgeNetworkGatewayRoutesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVirtualEdgeNetworkGatewaysRequest&,
                           const Model::DescribeVirtualEdgeNetworkGatewaysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVirtualEdgeNetworkGatewaysResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVirtualEdgeNetworkRouteServerPeersRequest&,
                           const Model::DescribeVirtualEdgeNetworkRouteServerPeersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVirtualEdgeNetworkRouteServerPeersResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVolumeAttributeRequest&, const Model::DescribeVolumeAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVolumeAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVolumeStatusRequest&, const Model::DescribeVolumeStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVolumeStatusResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVolumesRequest&, const Model::DescribeVolumesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVolumesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVolumesModificationsRequest&,
                           const Model::DescribeVolumesModificationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVolumesModificationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcAttributeRequest&, const Model::DescribeVpcAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcBlockPublicAccessExclusionsRequest&,
                           const Model::DescribeVpcBlockPublicAccessExclusionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcBlockPublicAccessExclusionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcBlockPublicAccessOptionsRequest&,
                           const Model::DescribeVpcBlockPublicAccessOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcBlockPublicAccessOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcClassicLinkRequest&, const Model::DescribeVpcClassicLinkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcClassicLinkResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcClassicLinkDnsSupportRequest&,
                           const Model::DescribeVpcClassicLinkDnsSupportOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcClassicLinkDnsSupportResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcEncryptionControlsRequest&,
                           const Model::DescribeVpcEncryptionControlsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcEncryptionControlsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcEndpointAssociationsRequest&,
                           const Model::DescribeVpcEndpointAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcEndpointAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcEndpointConnectionNotificationsRequest&,
                           const Model::DescribeVpcEndpointConnectionNotificationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcEndpointConnectionNotificationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcEndpointConnectionsRequest&,
                           const Model::DescribeVpcEndpointConnectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcEndpointConnectionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcEndpointServiceConfigurationsRequest&,
                           const Model::DescribeVpcEndpointServiceConfigurationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcEndpointServiceConfigurationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcEndpointServicePermissionsRequest&,
                           const Model::DescribeVpcEndpointServicePermissionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcEndpointServicePermissionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcEndpointServicesRequest&,
                           const Model::DescribeVpcEndpointServicesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcEndpointServicesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcEndpointsRequest&, const Model::DescribeVpcEndpointsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcEndpointsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcPeeringConnectionsRequest&,
                           const Model::DescribeVpcPeeringConnectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcPeeringConnectionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpcsRequest&, const Model::DescribeVpcsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpnConcentratorsRequest&, const Model::DescribeVpnConcentratorsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpnConcentratorsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpnConnectionsRequest&, const Model::DescribeVpnConnectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpnConnectionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DescribeVpnGatewaysRequest&, const Model::DescribeVpnGatewaysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpnGatewaysResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DetachClassicLinkVpcRequest&, const Model::DetachClassicLinkVpcOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DetachClassicLinkVpcResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DetachImageWatermarkRequest&, const Model::DetachImageWatermarkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DetachImageWatermarkResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DetachInternetGatewayRequest&, const Model::DetachInternetGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DetachInternetGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DetachNetworkInterfaceRequest&, const Model::DetachNetworkInterfaceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DetachNetworkInterfaceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DetachVerifiedAccessTrustProviderRequest&,
                           const Model::DetachVerifiedAccessTrustProviderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DetachVerifiedAccessTrustProviderResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DetachVolumeRequest&, const Model::DetachVolumeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DetachVolumeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DetachVpnGatewayRequest&, const Model::DetachVpnGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DetachVpnGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableAddressTransferRequest&, const Model::DisableAddressTransferOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableAddressTransferResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableAllowedImagesSettingsRequest&,
                           const Model::DisableAllowedImagesSettingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableAllowedImagesSettingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableApplicationStatusCheckSuppressionRequest&,
                           const Model::DisableApplicationStatusCheckSuppressionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableApplicationStatusCheckSuppressionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableAwsNetworkPerformanceMetricSubscriptionRequest&,
                           const Model::DisableAwsNetworkPerformanceMetricSubscriptionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableAwsNetworkPerformanceMetricSubscriptionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableAwsOrganizationsFeatureRequest&,
                           const Model::DisableAwsOrganizationsFeatureOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableAwsOrganizationsFeatureResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableAwsOrganizationsManagementRequest&,
                           const Model::DisableAwsOrganizationsManagementOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableAwsOrganizationsManagementResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableCapacityManagerRequest&, const Model::DisableCapacityManagerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableCapacityManagerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableEbsEncryptionByDefaultRequest&,
                           const Model::DisableEbsEncryptionByDefaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableEbsEncryptionByDefaultResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableFastLaunchRequest&, const Model::DisableFastLaunchOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableFastLaunchResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableFastSnapshotRestoresRequest&,
                           const Model::DisableFastSnapshotRestoresOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableFastSnapshotRestoresResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableImageRequest&, const Model::DisableImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableImageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableImageBlockPublicAccessRequest&,
                           const Model::DisableImageBlockPublicAccessOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableImageBlockPublicAccessResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableImageDeprecationRequest&, const Model::DisableImageDeprecationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableImageDeprecationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableImageDeregistrationProtectionRequest&,
                           const Model::DisableImageDeregistrationProtectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableImageDeregistrationProtectionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableInstanceSqlHaStandbyDetectionsRequest&,
                           const Model::DisableInstanceSqlHaStandbyDetectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableInstanceSqlHaStandbyDetectionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableIpamOrganizationAdminAccountRequest&,
                           const Model::DisableIpamOrganizationAdminAccountOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableIpamOrganizationAdminAccountResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableIpamPolicyRequest&, const Model::DisableIpamPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableIpamPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableRouteServerPropagationRequest&,
                           const Model::DisableRouteServerPropagationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableRouteServerPropagationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableSerialConsoleAccessRequest&,
                           const Model::DisableSerialConsoleAccessOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableSerialConsoleAccessResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableSnapshotBlockPublicAccessRequest&,
                           const Model::DisableSnapshotBlockPublicAccessOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableSnapshotBlockPublicAccessResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableTransitGatewayRouteTablePropagationRequest&,
                           const Model::DisableTransitGatewayRouteTablePropagationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableTransitGatewayRouteTablePropagationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableVgwRoutePropagationRequest&,
                           const Model::DisableVgwRoutePropagationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableVgwRoutePropagationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableVpcClassicLinkRequest&, const Model::DisableVpcClassicLinkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableVpcClassicLinkResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisableVpcClassicLinkDnsSupportRequest&,
                           const Model::DisableVpcClassicLinkDnsSupportOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableVpcClassicLinkDnsSupportResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateAddressRequest&, const Model::DisassociateAddressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateAddressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateApplicationStatusCheckRequest&,
                           const Model::DisassociateApplicationStatusCheckOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateApplicationStatusCheckResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateCapacityReservationBillingOwnerRequest&,
                           const Model::DisassociateCapacityReservationBillingOwnerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateCapacityReservationBillingOwnerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateClientVpnTargetNetworkRequest&,
                           const Model::DisassociateClientVpnTargetNetworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateClientVpnTargetNetworkResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateEnclaveCertificateIamRoleRequest&,
                           const Model::DisassociateEnclaveCertificateIamRoleOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateEnclaveCertificateIamRoleResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateIamInstanceProfileRequest&,
                           const Model::DisassociateIamInstanceProfileOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateIamInstanceProfileResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateInstanceEventWindowRequest&,
                           const Model::DisassociateInstanceEventWindowOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateInstanceEventWindowResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateIpamByoasnRequest&, const Model::DisassociateIpamByoasnOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateIpamByoasnResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateIpamResourceDiscoveryRequest&,
                           const Model::DisassociateIpamResourceDiscoveryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateIpamResourceDiscoveryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateKmsKeyIdRequest&, const Model::DisassociateKmsKeyIdOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateKmsKeyIdResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateNatGatewayAddressRequest&,
                           const Model::DisassociateNatGatewayAddressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateNatGatewayAddressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateNetworkingFlexCostAllocationPolicyRequest&,
                           const Model::DisassociateNetworkingFlexCostAllocationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateNetworkingFlexCostAllocationPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateRouteServerRequest&, const Model::DisassociateRouteServerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateRouteServerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateRouteTableRequest&, const Model::DisassociateRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateSecurityGroupVpcRequest&,
                           const Model::DisassociateSecurityGroupVpcOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateSecurityGroupVpcResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateSubnetCidrBlockRequest&,
                           const Model::DisassociateSubnetCidrBlockOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateSubnetCidrBlockResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateTransitGatewayMulticastDomainRequest&,
                           const Model::DisassociateTransitGatewayMulticastDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateTransitGatewayMulticastDomainResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateTransitGatewayPolicyTableRequest&,
                           const Model::DisassociateTransitGatewayPolicyTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateTransitGatewayPolicyTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateTransitGatewayRouteTableRequest&,
                           const Model::DisassociateTransitGatewayRouteTableOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateTransitGatewayRouteTableResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateTrunkInterfaceRequest&,
                           const Model::DisassociateTrunkInterfaceOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateTrunkInterfaceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::DisassociateVpcCidrBlockRequest&, const Model::DisassociateVpcCidrBlockOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateVpcCidrBlockResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableAddressTransferRequest&, const Model::EnableAddressTransferOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableAddressTransferResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableAllowedImagesSettingsRequest&,
                           const Model::EnableAllowedImagesSettingsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableAllowedImagesSettingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableApplicationStatusCheckSuppressionRequest&,
                           const Model::EnableApplicationStatusCheckSuppressionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableApplicationStatusCheckSuppressionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableAwsNetworkPerformanceMetricSubscriptionRequest&,
                           const Model::EnableAwsNetworkPerformanceMetricSubscriptionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableAwsNetworkPerformanceMetricSubscriptionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableAwsOrganizationsFeatureRequest&,
                           const Model::EnableAwsOrganizationsFeatureOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableAwsOrganizationsFeatureResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableAwsOrganizationsManagementRequest&,
                           const Model::EnableAwsOrganizationsManagementOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableAwsOrganizationsManagementResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableCapacityManagerRequest&, const Model::EnableCapacityManagerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableCapacityManagerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableEbsEncryptionByDefaultRequest&,
                           const Model::EnableEbsEncryptionByDefaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableEbsEncryptionByDefaultResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableFastLaunchRequest&, const Model::EnableFastLaunchOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableFastLaunchResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableFastSnapshotRestoresRequest&,
                           const Model::EnableFastSnapshotRestoresOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableFastSnapshotRestoresResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableImageRequest&, const Model::EnableImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableImageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableImageBlockPublicAccessRequest&,
                           const Model::EnableImageBlockPublicAccessOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableImageBlockPublicAccessResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableImageDeprecationRequest&, const Model::EnableImageDeprecationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableImageDeprecationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableImageDeregistrationProtectionRequest&,
                           const Model::EnableImageDeregistrationProtectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableImageDeregistrationProtectionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableInstanceSqlHaStandbyDetectionsRequest&,
                           const Model::EnableInstanceSqlHaStandbyDetectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableInstanceSqlHaStandbyDetectionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableIpamInternetRegistryAssociationRequest&,
                           const Model::EnableIpamInternetRegistryAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableIpamInternetRegistryAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableIpamOrganizationAdminAccountRequest&,
                           const Model::EnableIpamOrganizationAdminAccountOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableIpamOrganizationAdminAccountResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableIpamPolicyRequest&, const Model::EnableIpamPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableIpamPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableReachabilityAnalyzerOrganizationSharingRequest&,
                           const Model::EnableReachabilityAnalyzerOrganizationSharingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableReachabilityAnalyzerOrganizationSharingResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableRouteServerPropagationRequest&,
                           const Model::EnableRouteServerPropagationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableRouteServerPropagationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableSerialConsoleAccessRequest&, const Model::EnableSerialConsoleAccessOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableSerialConsoleAccessResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableSnapshotBlockPublicAccessRequest&,
                           const Model::EnableSnapshotBlockPublicAccessOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableSnapshotBlockPublicAccessResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableTransitGatewayRouteTablePropagationRequest&,
                           const Model::EnableTransitGatewayRouteTablePropagationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableTransitGatewayRouteTablePropagationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableVgwRoutePropagationRequest&, const Model::EnableVgwRoutePropagationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableVgwRoutePropagationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableVolumeIORequest&, const Model::EnableVolumeIOOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableVolumeIOResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableVpcClassicLinkRequest&, const Model::EnableVpcClassicLinkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableVpcClassicLinkResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::EnableVpcClassicLinkDnsSupportRequest&,
                           const Model::EnableVpcClassicLinkDnsSupportOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableVpcClassicLinkDnsSupportResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ExportClientVpnClientCertificateRevocationListRequest&,
                           const Model::ExportClientVpnClientCertificateRevocationListOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ExportClientVpnClientCertificateRevocationListResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ExportClientVpnClientConfigurationRequest&,
                           const Model::ExportClientVpnClientConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ExportClientVpnClientConfigurationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ExportImageRequest&, const Model::ExportImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ExportImageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ExportTransitGatewayRoutesRequest&,
                           const Model::ExportTransitGatewayRoutesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ExportTransitGatewayRoutesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ExportVerifiedAccessInstanceClientConfigurationRequest&,
                           const Model::ExportVerifiedAccessInstanceClientConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ExportVerifiedAccessInstanceClientConfigurationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::FailoverVolumesRequest&, const Model::FailoverVolumesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    FailoverVolumesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetActiveVpnTunnelStatusRequest&, const Model::GetActiveVpnTunnelStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetActiveVpnTunnelStatusResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetAllowedImagesSettingsRequest&, const Model::GetAllowedImagesSettingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAllowedImagesSettingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetAssociatedEnclaveCertificateIamRolesRequest&,
                           const Model::GetAssociatedEnclaveCertificateIamRolesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAssociatedEnclaveCertificateIamRolesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetAssociatedIpv6PoolCidrsRequest&,
                           const Model::GetAssociatedIpv6PoolCidrsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAssociatedIpv6PoolCidrsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetAwsNetworkPerformanceDataRequest&,
                           const Model::GetAwsNetworkPerformanceDataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAwsNetworkPerformanceDataResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetAwsOrganizationsFeatureStateRequest&,
                           const Model::GetAwsOrganizationsFeatureStateOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAwsOrganizationsFeatureStateResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetCapacityManagerAttributesRequest&,
                           const Model::GetCapacityManagerAttributesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCapacityManagerAttributesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetCapacityManagerMetricDataRequest&,
                           const Model::GetCapacityManagerMetricDataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCapacityManagerMetricDataResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetCapacityManagerMetricDimensionsRequest&,
                           const Model::GetCapacityManagerMetricDimensionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCapacityManagerMetricDimensionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetCapacityManagerMonitoredTagKeysRequest&,
                           const Model::GetCapacityManagerMonitoredTagKeysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCapacityManagerMonitoredTagKeysResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetCapacityManagerSupportabilityScoresRequest&,
                           const Model::GetCapacityManagerSupportabilityScoresOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCapacityManagerSupportabilityScoresResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetCapacityReservationUsageRequest&,
                           const Model::GetCapacityReservationUsageOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCapacityReservationUsageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetClientVpnEndpointAuthorizationPolicyRequest&,
                           const Model::GetClientVpnEndpointAuthorizationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetClientVpnEndpointAuthorizationPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetCoipPoolUsageRequest&, const Model::GetCoipPoolUsageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCoipPoolUsageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetConsoleOutputRequest&, const Model::GetConsoleOutputOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetConsoleOutputResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetConsoleScreenshotRequest&, const Model::GetConsoleScreenshotOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetConsoleScreenshotResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetDeclarativePoliciesReportSummaryRequest&,
                           const Model::GetDeclarativePoliciesReportSummaryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDeclarativePoliciesReportSummaryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetDefaultCreditSpecificationRequest&,
                           const Model::GetDefaultCreditSpecificationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDefaultCreditSpecificationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetEbsDefaultKmsKeyIdRequest&, const Model::GetEbsDefaultKmsKeyIdOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetEbsDefaultKmsKeyIdResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetEbsEncryptionByDefaultRequest&, const Model::GetEbsEncryptionByDefaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetEbsEncryptionByDefaultResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetEnabledIpamPolicyRequest&, const Model::GetEnabledIpamPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetEnabledIpamPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetFlowLogsIntegrationTemplateRequest&,
                           const Model::GetFlowLogsIntegrationTemplateOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFlowLogsIntegrationTemplateResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetGroupsForCapacityReservationRequest&,
                           const Model::GetGroupsForCapacityReservationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetGroupsForCapacityReservationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetHostReservationPurchasePreviewRequest&,
                           const Model::GetHostReservationPurchasePreviewOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetHostReservationPurchasePreviewResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetImageAncestryRequest&, const Model::GetImageAncestryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetImageAncestryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetImageBlockPublicAccessStateRequest&,
                           const Model::GetImageBlockPublicAccessStateOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetImageBlockPublicAccessStateResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetImageFindingsRequest&, const Model::GetImageFindingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetImageFindingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetInstanceMetadataDefaultsRequest&,
                           const Model::GetInstanceMetadataDefaultsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetInstanceMetadataDefaultsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetInstanceTpmEkPubRequest&, const Model::GetInstanceTpmEkPubOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetInstanceTpmEkPubResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetInstanceTypesFromInstanceRequirementsRequest&,
                           const Model::GetInstanceTypesFromInstanceRequirementsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetInstanceTypesFromInstanceRequirementsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetInstanceUefiDataRequest&, const Model::GetInstanceUefiDataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetInstanceUefiDataResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamAddressHistoryRequest&, const Model::GetIpamAddressHistoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamAddressHistoryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamDiscoveredAccountsRequest&, const Model::GetIpamDiscoveredAccountsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamDiscoveredAccountsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamDiscoveredPublicAddressesRequest&,
                           const Model::GetIpamDiscoveredPublicAddressesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamDiscoveredPublicAddressesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamDiscoveredResourceCidrsRequest&,
                           const Model::GetIpamDiscoveredResourceCidrsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamDiscoveredResourceCidrsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamDiscoveredRoutesRequest&, const Model::GetIpamDiscoveredRoutesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamDiscoveredRoutesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamInternetRegistryAssociationAsnsRequest&,
                           const Model::GetIpamInternetRegistryAssociationAsnsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamInternetRegistryAssociationAsnsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamInternetRegistryAssociationCidrsRequest&,
                           const Model::GetIpamInternetRegistryAssociationCidrsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamInternetRegistryAssociationCidrsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamPolicyAllocationRulesRequest&,
                           const Model::GetIpamPolicyAllocationRulesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamPolicyAllocationRulesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamPolicyOrganizationTargetsRequest&,
                           const Model::GetIpamPolicyOrganizationTargetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamPolicyOrganizationTargetsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamPoolAllocationsRequest&, const Model::GetIpamPoolAllocationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamPoolAllocationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamPoolCidrsRequest&, const Model::GetIpamPoolCidrsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamPoolCidrsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamPrefixListResolverRulesRequest&,
                           const Model::GetIpamPrefixListResolverRulesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamPrefixListResolverRulesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamPrefixListResolverVersionEntriesRequest&,
                           const Model::GetIpamPrefixListResolverVersionEntriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamPrefixListResolverVersionEntriesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamPrefixListResolverVersionsRequest&,
                           const Model::GetIpamPrefixListResolverVersionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamPrefixListResolverVersionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamResourceCidrsRequest&, const Model::GetIpamResourceCidrsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamResourceCidrsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamRouteOriginAuthorizationsRequest&,
                           const Model::GetIpamRouteOriginAuthorizationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamRouteOriginAuthorizationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamRouteProtectionFindingsRequest&,
                           const Model::GetIpamRouteProtectionFindingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamRouteProtectionFindingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamRoutingPolicyRegistrationDeltasRequest&,
                           const Model::GetIpamRoutingPolicyRegistrationDeltasOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamRoutingPolicyRegistrationDeltasResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetIpamRoutingPolicyRegistrationsRequest&,
                           const Model::GetIpamRoutingPolicyRegistrationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIpamRoutingPolicyRegistrationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetLaunchTemplateDataRequest&, const Model::GetLaunchTemplateDataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetLaunchTemplateDataResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetManagedPrefixListAssociationsRequest&,
                           const Model::GetManagedPrefixListAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetManagedPrefixListAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetManagedPrefixListEntriesRequest&,
                           const Model::GetManagedPrefixListEntriesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetManagedPrefixListEntriesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetManagedResourceVisibilityRequest&,
                           const Model::GetManagedResourceVisibilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetManagedResourceVisibilityResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetNetworkInsightsAccessScopeAnalysisFindingsRequest&,
                           const Model::GetNetworkInsightsAccessScopeAnalysisFindingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetNetworkInsightsAccessScopeAnalysisFindingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetNetworkInsightsAccessScopeContentRequest&,
                           const Model::GetNetworkInsightsAccessScopeContentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetNetworkInsightsAccessScopeContentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetNetworkingFlexCostAllocationPolicyVersionsRequest&,
                           const Model::GetNetworkingFlexCostAllocationPolicyVersionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetNetworkingFlexCostAllocationPolicyVersionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetPasswordDataRequest&, const Model::GetPasswordDataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPasswordDataResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetReservedInstancesExchangeQuoteRequest&,
                           const Model::GetReservedInstancesExchangeQuoteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetReservedInstancesExchangeQuoteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetRouteServerAssociationsRequest&,
                           const Model::GetRouteServerAssociationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRouteServerAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetRouteServerPropagationsRequest&,
                           const Model::GetRouteServerPropagationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRouteServerPropagationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetRouteServerRoutingDatabaseRequest&,
                           const Model::GetRouteServerRoutingDatabaseOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRouteServerRoutingDatabaseResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetSecurityGroupsForVpcRequest&, const Model::GetSecurityGroupsForVpcOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSecurityGroupsForVpcResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetSerialConsoleAccessStatusRequest&,
                           const Model::GetSerialConsoleAccessStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSerialConsoleAccessStatusResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetSnapshotBlockPublicAccessStateRequest&,
                           const Model::GetSnapshotBlockPublicAccessStateOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSnapshotBlockPublicAccessStateResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetSpotPlacementScoresRequest&, const Model::GetSpotPlacementScoresOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSpotPlacementScoresResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetSubnetCidrReservationsRequest&, const Model::GetSubnetCidrReservationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSubnetCidrReservationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetTransitGatewayAttachmentNatConfigurationRequest&,
                           const Model::GetTransitGatewayAttachmentNatConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTransitGatewayAttachmentNatConfigurationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetTransitGatewayAttachmentPropagationsRequest&,
                           const Model::GetTransitGatewayAttachmentPropagationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTransitGatewayAttachmentPropagationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetTransitGatewayMeteringPolicyEntriesRequest&,
                           const Model::GetTransitGatewayMeteringPolicyEntriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTransitGatewayMeteringPolicyEntriesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetTransitGatewayMulticastDomainAssociationsRequest&,
                           const Model::GetTransitGatewayMulticastDomainAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTransitGatewayMulticastDomainAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetTransitGatewayPolicyTableAssociationsRequest&,
                           const Model::GetTransitGatewayPolicyTableAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTransitGatewayPolicyTableAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetTransitGatewayPolicyTableEntriesRequest&,
                           const Model::GetTransitGatewayPolicyTableEntriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTransitGatewayPolicyTableEntriesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetTransitGatewayPrefixListReferencesRequest&,
                           const Model::GetTransitGatewayPrefixListReferencesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTransitGatewayPrefixListReferencesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetTransitGatewayRouteTableAssociationsRequest&,
                           const Model::GetTransitGatewayRouteTableAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTransitGatewayRouteTableAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetTransitGatewayRouteTablePropagationsRequest&,
                           const Model::GetTransitGatewayRouteTablePropagationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTransitGatewayRouteTablePropagationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetVerifiedAccessEndpointPolicyRequest&,
                           const Model::GetVerifiedAccessEndpointPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetVerifiedAccessEndpointPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetVerifiedAccessEndpointTargetsRequest&,
                           const Model::GetVerifiedAccessEndpointTargetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetVerifiedAccessEndpointTargetsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetVerifiedAccessGroupPolicyRequest&,
                           const Model::GetVerifiedAccessGroupPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetVerifiedAccessGroupPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetVpcResourcesBlockingEncryptionEnforcementRequest&,
                           const Model::GetVpcResourcesBlockingEncryptionEnforcementOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetVpcResourcesBlockingEncryptionEnforcementResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetVpnConnectionDeviceSampleConfigurationRequest&,
                           const Model::GetVpnConnectionDeviceSampleConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetVpnConnectionDeviceSampleConfigurationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetVpnConnectionDeviceTypesRequest&,
                           const Model::GetVpnConnectionDeviceTypesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetVpnConnectionDeviceTypesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::GetVpnTunnelReplacementStatusRequest&,
                           const Model::GetVpnTunnelReplacementStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetVpnTunnelReplacementStatusResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ImportClientVpnClientCertificateRevocationListRequest&,
                           const Model::ImportClientVpnClientCertificateRevocationListOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ImportClientVpnClientCertificateRevocationListResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ImportImageRequest&, const Model::ImportImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ImportImageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ImportInstanceRequest&, const Model::ImportInstanceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ImportInstanceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ImportKeyPairRequest&, const Model::ImportKeyPairOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ImportKeyPairResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ImportSnapshotRequest&, const Model::ImportSnapshotOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ImportSnapshotResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ImportVolumeRequest&, const Model::ImportVolumeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ImportVolumeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ListImagesInRecycleBinRequest&, const Model::ListImagesInRecycleBinOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListImagesInRecycleBinResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ListSnapshotsInRecycleBinRequest&, const Model::ListSnapshotsInRecycleBinOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListSnapshotsInRecycleBinResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ListVolumesInRecycleBinRequest&, const Model::ListVolumesInRecycleBinOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListVolumesInRecycleBinResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::LockSnapshotRequest&, const Model::LockSnapshotOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    LockSnapshotResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyAccountVpcEncryptionControlRequest&,
                           const Model::ModifyAccountVpcEncryptionControlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyAccountVpcEncryptionControlResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyAddressAttributeRequest&, const Model::ModifyAddressAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyAddressAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyApplicationStatusCheckRequest&,
                           const Model::ModifyApplicationStatusCheckOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyApplicationStatusCheckResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyAvailabilityZoneGroupRequest&,
                           const Model::ModifyAvailabilityZoneGroupOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyAvailabilityZoneGroupResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyCapacityReservationRequest&, const Model::ModifyCapacityReservationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyCapacityReservationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyCapacityReservationFleetRequest&,
                           const Model::ModifyCapacityReservationFleetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyCapacityReservationFleetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyClientVpnEndpointRequest&, const Model::ModifyClientVpnEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyClientVpnEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyClientVpnEndpointAuthorizationPolicyRequest&,
                           const Model::ModifyClientVpnEndpointAuthorizationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyClientVpnEndpointAuthorizationPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyDefaultCreditSpecificationRequest&,
                           const Model::ModifyDefaultCreditSpecificationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyDefaultCreditSpecificationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyEbsDefaultKmsKeyIdRequest&, const Model::ModifyEbsDefaultKmsKeyIdOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyEbsDefaultKmsKeyIdResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyFleetRequest&, const Model::ModifyFleetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyFleetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyFpgaImageAttributeRequest&, const Model::ModifyFpgaImageAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyFpgaImageAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyHostsRequest&, const Model::ModifyHostsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyHostsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIdFormatRequest&, const Model::ModifyIdFormatOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIdFormatResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIdentityIdFormatRequest&, const Model::ModifyIdentityIdFormatOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIdentityIdFormatResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyImageAttributeRequest&, const Model::ModifyImageAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyImageAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstanceAttributeRequest&, const Model::ModifyInstanceAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstanceAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstanceCapacityReservationAttributesRequest&,
                           const Model::ModifyInstanceCapacityReservationAttributesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstanceCapacityReservationAttributesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstanceConnectEndpointRequest&,
                           const Model::ModifyInstanceConnectEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstanceConnectEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstanceCpuOptionsRequest&, const Model::ModifyInstanceCpuOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstanceCpuOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstanceCreditSpecificationRequest&,
                           const Model::ModifyInstanceCreditSpecificationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstanceCreditSpecificationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstanceEventStartTimeRequest&,
                           const Model::ModifyInstanceEventStartTimeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstanceEventStartTimeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstanceEventWindowRequest&, const Model::ModifyInstanceEventWindowOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstanceEventWindowResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstanceMaintenanceOptionsRequest&,
                           const Model::ModifyInstanceMaintenanceOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstanceMaintenanceOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstanceMetadataDefaultsRequest&,
                           const Model::ModifyInstanceMetadataDefaultsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstanceMetadataDefaultsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstanceMetadataOptionsRequest&,
                           const Model::ModifyInstanceMetadataOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstanceMetadataOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstanceNetworkPerformanceOptionsRequest&,
                           const Model::ModifyInstanceNetworkPerformanceOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstanceNetworkPerformanceOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyInstancePlacementRequest&, const Model::ModifyInstancePlacementOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyInstancePlacementResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIpamRequest&, const Model::ModifyIpamOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIpamResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIpamPolicyAllocationRulesRequest&,
                           const Model::ModifyIpamPolicyAllocationRulesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIpamPolicyAllocationRulesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIpamPoolRequest&, const Model::ModifyIpamPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIpamPoolResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIpamPoolAllocationRequest&, const Model::ModifyIpamPoolAllocationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIpamPoolAllocationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIpamPrefixListResolverRequest&,
                           const Model::ModifyIpamPrefixListResolverOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIpamPrefixListResolverResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIpamPrefixListResolverTargetRequest&,
                           const Model::ModifyIpamPrefixListResolverTargetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIpamPrefixListResolverTargetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIpamResourceCidrRequest&, const Model::ModifyIpamResourceCidrOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIpamResourceCidrResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIpamResourceDiscoveryRequest&,
                           const Model::ModifyIpamResourceDiscoveryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIpamResourceDiscoveryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIpamRoutingPolicyRegistrationRequest&,
                           const Model::ModifyIpamRoutingPolicyRegistrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIpamRoutingPolicyRegistrationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyIpamScopeRequest&, const Model::ModifyIpamScopeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyIpamScopeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyLaunchTemplateRequest&, const Model::ModifyLaunchTemplateOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyLaunchTemplateResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyLocalGatewayRouteRequest&, const Model::ModifyLocalGatewayRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyLocalGatewayRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyManagedPrefixListRequest&, const Model::ModifyManagedPrefixListOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyManagedPrefixListResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyManagedResourceVisibilityRequest&,
                           const Model::ModifyManagedResourceVisibilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyManagedResourceVisibilityResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyMetricCategoryRequest&, const Model::ModifyMetricCategoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyMetricCategoryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyNetworkInterfaceAttributeRequest&,
                           const Model::ModifyNetworkInterfaceAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyNetworkInterfaceAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyNetworkingFlexCostAllocationPolicyRequest&,
                           const Model::ModifyNetworkingFlexCostAllocationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyNetworkingFlexCostAllocationPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyPrivateDnsNameOptionsRequest&,
                           const Model::ModifyPrivateDnsNameOptionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyPrivateDnsNameOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyPublicIpDnsNameOptionsRequest&,
                           const Model::ModifyPublicIpDnsNameOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyPublicIpDnsNameOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyReservedInstancesRequest&, const Model::ModifyReservedInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyReservedInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyRouteServerRequest&, const Model::ModifyRouteServerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyRouteServerResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifySecurityGroupAttributeRequest&,
                           const Model::ModifySecurityGroupAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifySecurityGroupAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifySecurityGroupRulesRequest&, const Model::ModifySecurityGroupRulesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifySecurityGroupRulesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifySnapshotAttributeRequest&, const Model::ModifySnapshotAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifySnapshotAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifySnapshotTierRequest&, const Model::ModifySnapshotTierOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifySnapshotTierResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifySpotFleetRequestRequest&, const Model::ModifySpotFleetRequestOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifySpotFleetRequestResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifySubnetAttributeRequest&, const Model::ModifySubnetAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifySubnetAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyTrafficMirrorFilterNetworkServicesRequest&,
                           const Model::ModifyTrafficMirrorFilterNetworkServicesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyTrafficMirrorFilterNetworkServicesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyTrafficMirrorFilterRuleRequest&,
                           const Model::ModifyTrafficMirrorFilterRuleOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyTrafficMirrorFilterRuleResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyTrafficMirrorSessionRequest&,
                           const Model::ModifyTrafficMirrorSessionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyTrafficMirrorSessionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyTransitGatewayRequest&, const Model::ModifyTransitGatewayOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyTransitGatewayResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyTransitGatewayAttachmentNatConfigurationRequest&,
                           const Model::ModifyTransitGatewayAttachmentNatConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyTransitGatewayAttachmentNatConfigurationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyTransitGatewayMeteringPolicyRequest&,
                           const Model::ModifyTransitGatewayMeteringPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyTransitGatewayMeteringPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyTransitGatewayNetworkFunctionAttachmentRequest&,
                           const Model::ModifyTransitGatewayNetworkFunctionAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyTransitGatewayNetworkFunctionAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyTransitGatewayPeeringAttachmentRequest&,
                           const Model::ModifyTransitGatewayPeeringAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyTransitGatewayPeeringAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyTransitGatewayPolicyTableEntryRequest&,
                           const Model::ModifyTransitGatewayPolicyTableEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyTransitGatewayPolicyTableEntryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyTransitGatewayPrefixListReferenceRequest&,
                           const Model::ModifyTransitGatewayPrefixListReferenceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyTransitGatewayPrefixListReferenceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyTransitGatewayVpcAttachmentRequest&,
                           const Model::ModifyTransitGatewayVpcAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyTransitGatewayVpcAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVerifiedAccessEndpointRequest&,
                           const Model::ModifyVerifiedAccessEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVerifiedAccessEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVerifiedAccessEndpointPolicyRequest&,
                           const Model::ModifyVerifiedAccessEndpointPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVerifiedAccessEndpointPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVerifiedAccessGroupRequest&, const Model::ModifyVerifiedAccessGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVerifiedAccessGroupResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVerifiedAccessGroupPolicyRequest&,
                           const Model::ModifyVerifiedAccessGroupPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVerifiedAccessGroupPolicyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVerifiedAccessInstanceRequest&,
                           const Model::ModifyVerifiedAccessInstanceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVerifiedAccessInstanceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVerifiedAccessInstanceLoggingConfigurationRequest&,
                           const Model::ModifyVerifiedAccessInstanceLoggingConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVerifiedAccessInstanceLoggingConfigurationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVerifiedAccessTrustProviderRequest&,
                           const Model::ModifyVerifiedAccessTrustProviderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVerifiedAccessTrustProviderResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVolumeRequest&, const Model::ModifyVolumeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVolumeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVolumeAttributeRequest&, const Model::ModifyVolumeAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVolumeAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcAttributeRequest&, const Model::ModifyVpcAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcBlockPublicAccessExclusionRequest&,
                           const Model::ModifyVpcBlockPublicAccessExclusionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcBlockPublicAccessExclusionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcBlockPublicAccessOptionsRequest&,
                           const Model::ModifyVpcBlockPublicAccessOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcBlockPublicAccessOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcEncryptionControlRequest&,
                           const Model::ModifyVpcEncryptionControlOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcEncryptionControlResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcEndpointRequest&, const Model::ModifyVpcEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcEndpointResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcEndpointConnectionNotificationRequest&,
                           const Model::ModifyVpcEndpointConnectionNotificationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcEndpointConnectionNotificationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcEndpointPayerResponsibilityRequest&,
                           const Model::ModifyVpcEndpointPayerResponsibilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcEndpointPayerResponsibilityResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcEndpointServiceConfigurationRequest&,
                           const Model::ModifyVpcEndpointServiceConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcEndpointServiceConfigurationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcEndpointServicePayerResponsibilityRequest&,
                           const Model::ModifyVpcEndpointServicePayerResponsibilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcEndpointServicePayerResponsibilityResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcEndpointServicePermissionsRequest&,
                           const Model::ModifyVpcEndpointServicePermissionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcEndpointServicePermissionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcPeeringConnectionOptionsRequest&,
                           const Model::ModifyVpcPeeringConnectionOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcPeeringConnectionOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpcTenancyRequest&, const Model::ModifyVpcTenancyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpcTenancyResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpnConnectionRequest&, const Model::ModifyVpnConnectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpnConnectionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpnConnectionOptionsRequest&,
                           const Model::ModifyVpnConnectionOptionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpnConnectionOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpnTunnelCertificateRequest&,
                           const Model::ModifyVpnTunnelCertificateOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpnTunnelCertificateResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ModifyVpnTunnelOptionsRequest&, const Model::ModifyVpnTunnelOptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyVpnTunnelOptionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::MonitorInstancesRequest&, const Model::MonitorInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    MonitorInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::MoveAddressToVpcRequest&, const Model::MoveAddressToVpcOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    MoveAddressToVpcResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::MoveByoipCidrToIpamRequest&, const Model::MoveByoipCidrToIpamOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    MoveByoipCidrToIpamResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::MoveCapacityReservationInstancesRequest&,
                           const Model::MoveCapacityReservationInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    MoveCapacityReservationInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ProvisionByoipCidrRequest&, const Model::ProvisionByoipCidrOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ProvisionByoipCidrResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ProvisionIpamByoasnRequest&, const Model::ProvisionIpamByoasnOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ProvisionIpamByoasnResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ProvisionIpamPoolCidrRequest&, const Model::ProvisionIpamPoolCidrOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ProvisionIpamPoolCidrResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ProvisionPublicIpv4PoolCidrRequest&,
                           const Model::ProvisionPublicIpv4PoolCidrOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ProvisionPublicIpv4PoolCidrResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::PurchaseCapacityBlockRequest&, const Model::PurchaseCapacityBlockOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PurchaseCapacityBlockResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::PurchaseCapacityBlockExtensionRequest&,
                           const Model::PurchaseCapacityBlockExtensionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PurchaseCapacityBlockExtensionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::PurchaseHostReservationRequest&, const Model::PurchaseHostReservationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PurchaseHostReservationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::PurchaseReservedInstancesOfferingRequest&,
                           const Model::PurchaseReservedInstancesOfferingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PurchaseReservedInstancesOfferingResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::PurchaseScheduledInstancesRequest&,
                           const Model::PurchaseScheduledInstancesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PurchaseScheduledInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RebootInstancesRequest&, const Model::RebootInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RebootInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RegisterImageRequest&, const Model::RegisterImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RegisterImageResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RegisterInstanceEventNotificationAttributesRequest&,
                           const Model::RegisterInstanceEventNotificationAttributesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RegisterInstanceEventNotificationAttributesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RegisterTransitGatewayMulticastGroupMembersRequest&,
                           const Model::RegisterTransitGatewayMulticastGroupMembersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RegisterTransitGatewayMulticastGroupMembersResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RegisterTransitGatewayMulticastGroupSourcesRequest&,
                           const Model::RegisterTransitGatewayMulticastGroupSourcesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RegisterTransitGatewayMulticastGroupSourcesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RejectCapacityReservationBillingOwnershipRequest&,
                           const Model::RejectCapacityReservationBillingOwnershipOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectCapacityReservationBillingOwnershipResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RejectTransitGatewayClientVpnAttachmentRequest&,
                           const Model::RejectTransitGatewayClientVpnAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectTransitGatewayClientVpnAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RejectTransitGatewayMulticastDomainAssociationsRequest&,
                           const Model::RejectTransitGatewayMulticastDomainAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectTransitGatewayMulticastDomainAssociationsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RejectTransitGatewayPeeringAttachmentRequest&,
                           const Model::RejectTransitGatewayPeeringAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectTransitGatewayPeeringAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RejectTransitGatewaySseConnectAttachmentRequest&,
                           const Model::RejectTransitGatewaySseConnectAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectTransitGatewaySseConnectAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RejectTransitGatewayVpcAttachmentRequest&,
                           const Model::RejectTransitGatewayVpcAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectTransitGatewayVpcAttachmentResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RejectVpcEndpointConnectionsRequest&,
                           const Model::RejectVpcEndpointConnectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectVpcEndpointConnectionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RejectVpcPeeringConnectionRequest&,
                           const Model::RejectVpcPeeringConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectVpcPeeringConnectionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReleaseAddressRequest&, const Model::ReleaseAddressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReleaseAddressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReleaseHostsRequest&, const Model::ReleaseHostsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReleaseHostsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReleaseIpamPoolAllocationRequest&, const Model::ReleaseIpamPoolAllocationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReleaseIpamPoolAllocationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReplaceIamInstanceProfileAssociationRequest&,
                           const Model::ReplaceIamInstanceProfileAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReplaceIamInstanceProfileAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReplaceImageCriteriaInAllowedImagesSettingsRequest&,
                           const Model::ReplaceImageCriteriaInAllowedImagesSettingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReplaceImageCriteriaInAllowedImagesSettingsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReplaceImageInstanceTypeSpecificationRequest&,
                           const Model::ReplaceImageInstanceTypeSpecificationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReplaceImageInstanceTypeSpecificationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReplaceNetworkAclAssociationRequest&,
                           const Model::ReplaceNetworkAclAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReplaceNetworkAclAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReplaceNetworkAclEntryRequest&, const Model::ReplaceNetworkAclEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReplaceNetworkAclEntryResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReplaceRouteRequest&, const Model::ReplaceRouteOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReplaceRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReplaceRouteTableAssociationRequest&,
                           const Model::ReplaceRouteTableAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReplaceRouteTableAssociationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReplaceTransitGatewayRouteRequest&,
                           const Model::ReplaceTransitGatewayRouteOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReplaceTransitGatewayRouteResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReplaceVpnTunnelRequest&, const Model::ReplaceVpnTunnelOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReplaceVpnTunnelResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ReportInstanceStatusRequest&, const Model::ReportInstanceStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReportInstanceStatusResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RequestSpotFleetRequest&, const Model::RequestSpotFleetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RequestSpotFleetResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RequestSpotInstancesRequest&, const Model::RequestSpotInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RequestSpotInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ResetAddressAttributeRequest&, const Model::ResetAddressAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ResetAddressAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ResetEbsDefaultKmsKeyIdRequest&, const Model::ResetEbsDefaultKmsKeyIdOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ResetEbsDefaultKmsKeyIdResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ResetFpgaImageAttributeRequest&, const Model::ResetFpgaImageAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ResetFpgaImageAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ResetImageAttributeRequest&, const Model::ResetImageAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ResetImageAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ResetInstanceAttributeRequest&, const Model::ResetInstanceAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ResetInstanceAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ResetNetworkInterfaceAttributeRequest&,
                           const Model::ResetNetworkInterfaceAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ResetNetworkInterfaceAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ResetSecurityGroupAttributeRequest&,
                           const Model::ResetSecurityGroupAttributeOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ResetSecurityGroupAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ResetSnapshotAttributeRequest&, const Model::ResetSnapshotAttributeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ResetSnapshotAttributeResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RestoreAddressToClassicRequest&, const Model::RestoreAddressToClassicOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RestoreAddressToClassicResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RestoreImageFromRecycleBinRequest&,
                           const Model::RestoreImageFromRecycleBinOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RestoreImageFromRecycleBinResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RestoreManagedPrefixListVersionRequest&,
                           const Model::RestoreManagedPrefixListVersionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RestoreManagedPrefixListVersionResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RestoreSnapshotFromRecycleBinRequest&,
                           const Model::RestoreSnapshotFromRecycleBinOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RestoreSnapshotFromRecycleBinResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RestoreSnapshotTierRequest&, const Model::RestoreSnapshotTierOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RestoreSnapshotTierResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RestoreVolumeFromRecycleBinRequest&,
                           const Model::RestoreVolumeFromRecycleBinOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RestoreVolumeFromRecycleBinResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RevokeClientVpnIngressRequest&, const Model::RevokeClientVpnIngressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RevokeClientVpnIngressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RevokeSecurityGroupEgressRequest&, const Model::RevokeSecurityGroupEgressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RevokeSecurityGroupEgressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RevokeSecurityGroupIngressRequest&,
                           const Model::RevokeSecurityGroupIngressOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RevokeSecurityGroupIngressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RunInstancesRequest&, const Model::RunInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RunInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::RunScheduledInstancesRequest&, const Model::RunScheduledInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RunScheduledInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::SearchLocalGatewayRoutesRequest&, const Model::SearchLocalGatewayRoutesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SearchLocalGatewayRoutesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::SearchTransitGatewayMulticastGroupsRequest&,
                           const Model::SearchTransitGatewayMulticastGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SearchTransitGatewayMulticastGroupsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::SearchTransitGatewayRoutesRequest&,
                           const Model::SearchTransitGatewayRoutesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SearchTransitGatewayRoutesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::SendDiagnosticInterruptRequest&, const Model::SendDiagnosticInterruptOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SendDiagnosticInterruptResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::StartDeclarativePoliciesReportRequest&,
                           const Model::StartDeclarativePoliciesReportOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartDeclarativePoliciesReportResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::StartInstancesRequest&, const Model::StartInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::StartNetworkInsightsAccessScopeAnalysisRequest&,
                           const Model::StartNetworkInsightsAccessScopeAnalysisOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartNetworkInsightsAccessScopeAnalysisResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::StartNetworkInsightsAnalysisRequest&,
                           const Model::StartNetworkInsightsAnalysisOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartNetworkInsightsAnalysisResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::StartVpcEndpointServicePrivateDnsVerificationRequest&,
                           const Model::StartVpcEndpointServicePrivateDnsVerificationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartVpcEndpointServicePrivateDnsVerificationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::StopInstancesRequest&, const Model::StopInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StopInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::TerminateClientVpnConnectionsRequest&,
                           const Model::TerminateClientVpnConnectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TerminateClientVpnConnectionsResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::TerminateInstancesRequest&, const Model::TerminateInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TerminateInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::UnassignIpv6AddressesRequest&, const Model::UnassignIpv6AddressesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UnassignIpv6AddressesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::UnassignPrivateIpAddressesRequest&,
                           const Model::UnassignPrivateIpAddressesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UnassignPrivateIpAddressesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::UnassignPrivateNatGatewayAddressRequest&,
                           const Model::UnassignPrivateNatGatewayAddressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UnassignPrivateNatGatewayAddressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::UnlockSnapshotRequest&, const Model::UnlockSnapshotOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UnlockSnapshotResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::UnmonitorInstancesRequest&, const Model::UnmonitorInstancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UnmonitorInstancesResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::UpdateCapacityManagerMonitoredTagKeysRequest&,
                           const Model::UpdateCapacityManagerMonitoredTagKeysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateCapacityManagerMonitoredTagKeysResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::UpdateCapacityManagerOrganizationsAccessRequest&,
                           const Model::UpdateCapacityManagerOrganizationsAccessOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateCapacityManagerOrganizationsAccessResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::UpdateInterruptibleCapacityReservationAllocationRequest&,
                           const Model::UpdateInterruptibleCapacityReservationAllocationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateInterruptibleCapacityReservationAllocationResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::UpdateSecurityGroupRuleDescriptionsEgressRequest&,
                           const Model::UpdateSecurityGroupRuleDescriptionsEgressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateSecurityGroupRuleDescriptionsEgressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::UpdateSecurityGroupRuleDescriptionsIngressRequest&,
                           const Model::UpdateSecurityGroupRuleDescriptionsIngressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateSecurityGroupRuleDescriptionsIngressResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::ValidateSecurityGroupQuotasForInterfaceRequest&,
                           const Model::ValidateSecurityGroupQuotasForInterfaceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ValidateSecurityGroupQuotasForInterfaceResponseReceivedHandler;
typedef std::function<void(const EC2Client*, const Model::WithdrawByoipCidrRequest&, const Model::WithdrawByoipCidrOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    WithdrawByoipCidrResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace EC2
}  // namespace Aws
