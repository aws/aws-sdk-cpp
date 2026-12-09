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
#include <aws/ec2/model/DescribeVpcBlockPublicAccessOptionsRequest.h>
#include <aws/ec2/model/DescribeVpcClassicLinkDnsSupportRequest.h>
#include <aws/ec2/model/DescribeVpcClassicLinkRequest.h>
#include <aws/ec2/model/DescribeVpcEncryptionControlsRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointAssociationsRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointConnectionNotificationsRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointConnectionsRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointServiceConfigurationsRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointServicePermissionsRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointServicesRequest.h>
#include <aws/ec2/model/DescribeVpcEndpointsRequest.h>
#include <aws/ec2/model/DescribeVpcPeeringConnectionsRequest.h>
#include <aws/ec2/model/DescribeVpcsRequest.h>
#include <aws/ec2/model/DescribeVpnConcentratorsRequest.h>
#include <aws/ec2/model/DescribeVpnConnectionsRequest.h>
#include <aws/ec2/model/DescribeVpnGatewaysRequest.h>
#include <aws/ec2/model/DetachClassicLinkVpcRequest.h>
#include <aws/ec2/model/DetachImageWatermarkRequest.h>
#include <aws/ec2/model/DetachInternetGatewayRequest.h>
#include <aws/ec2/model/DetachNetworkInterfaceRequest.h>
#include <aws/ec2/model/DetachVerifiedAccessTrustProviderRequest.h>
#include <aws/ec2/model/DetachVolumeRequest.h>
#include <aws/ec2/model/DetachVpnGatewayRequest.h>
#include <aws/ec2/model/DisableAddressTransferRequest.h>
#include <aws/ec2/model/DisableAllowedImagesSettingsRequest.h>
#include <aws/ec2/model/DisableApplicationStatusCheckSuppressionRequest.h>
#include <aws/ec2/model/DisableAwsNetworkPerformanceMetricSubscriptionRequest.h>
#include <aws/ec2/model/DisableAwsOrganizationsFeatureRequest.h>
#include <aws/ec2/model/DisableAwsOrganizationsManagementRequest.h>
#include <aws/ec2/model/DisableCapacityManagerRequest.h>
#include <aws/ec2/model/DisableEbsEncryptionByDefaultRequest.h>
#include <aws/ec2/model/DisableFastLaunchRequest.h>
#include <aws/ec2/model/DisableFastSnapshotRestoresRequest.h>
#include <aws/ec2/model/DisableImageBlockPublicAccessRequest.h>
#include <aws/ec2/model/DisableImageDeprecationRequest.h>
#include <aws/ec2/model/DisableImageDeregistrationProtectionRequest.h>
#include <aws/ec2/model/DisableImageRequest.h>
#include <aws/ec2/model/DisableInstanceSqlHaStandbyDetectionsRequest.h>
#include <aws/ec2/model/DisableIpamOrganizationAdminAccountRequest.h>
#include <aws/ec2/model/DisableIpamPolicyRequest.h>
#include <aws/ec2/model/DisableRouteServerPropagationRequest.h>
#include <aws/ec2/model/DisableSerialConsoleAccessRequest.h>
#include <aws/ec2/model/DisableSnapshotBlockPublicAccessRequest.h>
#include <aws/ec2/model/DisableTransitGatewayRouteTablePropagationRequest.h>
#include <aws/ec2/model/DisableVgwRoutePropagationRequest.h>
#include <aws/ec2/model/DisableVpcClassicLinkDnsSupportRequest.h>
#include <aws/ec2/model/DisableVpcClassicLinkRequest.h>
#include <aws/ec2/model/DisassociateAddressRequest.h>
#include <aws/ec2/model/DisassociateApplicationStatusCheckRequest.h>
#include <aws/ec2/model/DisassociateCapacityReservationBillingOwnerRequest.h>
#include <aws/ec2/model/DisassociateClientVpnTargetNetworkRequest.h>
#include <aws/ec2/model/DisassociateEnclaveCertificateIamRoleRequest.h>
#include <aws/ec2/model/DisassociateIamInstanceProfileRequest.h>
#include <aws/ec2/model/DisassociateInstanceEventWindowRequest.h>
#include <aws/ec2/model/DisassociateIpamByoasnRequest.h>
#include <aws/ec2/model/DisassociateIpamResourceDiscoveryRequest.h>
#include <aws/ec2/model/DisassociateKmsKeyIdRequest.h>
#include <aws/ec2/model/DisassociateNatGatewayAddressRequest.h>
#include <aws/ec2/model/DisassociateNetworkingFlexCostAllocationPolicyRequest.h>
#include <aws/ec2/model/DisassociateRouteServerRequest.h>
#include <aws/ec2/model/DisassociateRouteTableRequest.h>
#include <aws/ec2/model/DisassociateSecurityGroupVpcRequest.h>
#include <aws/ec2/model/DisassociateSubnetCidrBlockRequest.h>
#include <aws/ec2/model/DisassociateTransitGatewayMulticastDomainRequest.h>
#include <aws/ec2/model/DisassociateTransitGatewayPolicyTableRequest.h>
#include <aws/ec2/model/DisassociateTransitGatewayRouteTableRequest.h>
#include <aws/ec2/model/DisassociateTrunkInterfaceRequest.h>
#include <aws/ec2/model/DisassociateVpcCidrBlockRequest.h>
#include <aws/ec2/model/EnableAddressTransferRequest.h>
#include <aws/ec2/model/EnableAllowedImagesSettingsRequest.h>
#include <aws/ec2/model/EnableApplicationStatusCheckSuppressionRequest.h>
#include <aws/ec2/model/EnableAwsNetworkPerformanceMetricSubscriptionRequest.h>
#include <aws/ec2/model/EnableAwsOrganizationsFeatureRequest.h>
#include <aws/ec2/model/EnableAwsOrganizationsManagementRequest.h>
#include <aws/ec2/model/EnableCapacityManagerRequest.h>
#include <aws/ec2/model/EnableEbsEncryptionByDefaultRequest.h>
#include <aws/ec2/model/EnableFastLaunchRequest.h>
#include <aws/ec2/model/EnableFastSnapshotRestoresRequest.h>
#include <aws/ec2/model/EnableImageBlockPublicAccessRequest.h>
#include <aws/ec2/model/EnableImageDeprecationRequest.h>
#include <aws/ec2/model/EnableImageDeregistrationProtectionRequest.h>
#include <aws/ec2/model/EnableImageRequest.h>
#include <aws/ec2/model/EnableInstanceSqlHaStandbyDetectionsRequest.h>
#include <aws/ec2/model/EnableIpamInternetRegistryAssociationRequest.h>
#include <aws/ec2/model/EnableIpamOrganizationAdminAccountRequest.h>
#include <aws/ec2/model/EnableIpamPolicyRequest.h>
#include <aws/ec2/model/EnableReachabilityAnalyzerOrganizationSharingRequest.h>
#include <aws/ec2/model/EnableRouteServerPropagationRequest.h>
#include <aws/ec2/model/EnableSerialConsoleAccessRequest.h>
#include <aws/ec2/model/EnableSnapshotBlockPublicAccessRequest.h>
#include <aws/ec2/model/EnableTransitGatewayRouteTablePropagationRequest.h>
#include <aws/ec2/model/EnableVgwRoutePropagationRequest.h>
#include <aws/ec2/model/EnableVolumeIORequest.h>
#include <aws/ec2/model/EnableVpcClassicLinkDnsSupportRequest.h>
#include <aws/ec2/model/EnableVpcClassicLinkRequest.h>
#include <aws/ec2/model/ExportClientVpnClientCertificateRevocationListRequest.h>
#include <aws/ec2/model/ExportClientVpnClientConfigurationRequest.h>
#include <aws/ec2/model/ExportImageRequest.h>
#include <aws/ec2/model/ExportTransitGatewayRoutesRequest.h>
#include <aws/ec2/model/ExportVerifiedAccessInstanceClientConfigurationRequest.h>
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

DescribeVpcBlockPublicAccessOptionsOutcome EC2Client::DescribeVpcBlockPublicAccessOptions(
    const DescribeVpcBlockPublicAccessOptionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcBlockPublicAccessOptionsOutcome(result.GetResultWithOwnership())
                            : DescribeVpcBlockPublicAccessOptionsOutcome(std::move(result.GetError()));
}

DescribeVpcClassicLinkOutcome EC2Client::DescribeVpcClassicLink(const DescribeVpcClassicLinkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcClassicLinkOutcome(result.GetResultWithOwnership())
                            : DescribeVpcClassicLinkOutcome(std::move(result.GetError()));
}

DescribeVpcClassicLinkDnsSupportOutcome EC2Client::DescribeVpcClassicLinkDnsSupport(
    const DescribeVpcClassicLinkDnsSupportRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcClassicLinkDnsSupportOutcome(result.GetResultWithOwnership())
                            : DescribeVpcClassicLinkDnsSupportOutcome(std::move(result.GetError()));
}

DescribeVpcEncryptionControlsOutcome EC2Client::DescribeVpcEncryptionControls(const DescribeVpcEncryptionControlsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcEncryptionControlsOutcome(result.GetResultWithOwnership())
                            : DescribeVpcEncryptionControlsOutcome(std::move(result.GetError()));
}

DescribeVpcEndpointAssociationsOutcome EC2Client::DescribeVpcEndpointAssociations(
    const DescribeVpcEndpointAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcEndpointAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeVpcEndpointAssociationsOutcome(std::move(result.GetError()));
}

DescribeVpcEndpointConnectionNotificationsOutcome EC2Client::DescribeVpcEndpointConnectionNotifications(
    const DescribeVpcEndpointConnectionNotificationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcEndpointConnectionNotificationsOutcome(result.GetResultWithOwnership())
                            : DescribeVpcEndpointConnectionNotificationsOutcome(std::move(result.GetError()));
}

DescribeVpcEndpointConnectionsOutcome EC2Client::DescribeVpcEndpointConnections(
    const DescribeVpcEndpointConnectionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcEndpointConnectionsOutcome(result.GetResultWithOwnership())
                            : DescribeVpcEndpointConnectionsOutcome(std::move(result.GetError()));
}

DescribeVpcEndpointServiceConfigurationsOutcome EC2Client::DescribeVpcEndpointServiceConfigurations(
    const DescribeVpcEndpointServiceConfigurationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcEndpointServiceConfigurationsOutcome(result.GetResultWithOwnership())
                            : DescribeVpcEndpointServiceConfigurationsOutcome(std::move(result.GetError()));
}

DescribeVpcEndpointServicePermissionsOutcome EC2Client::DescribeVpcEndpointServicePermissions(
    const DescribeVpcEndpointServicePermissionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcEndpointServicePermissionsOutcome(result.GetResultWithOwnership())
                            : DescribeVpcEndpointServicePermissionsOutcome(std::move(result.GetError()));
}

DescribeVpcEndpointServicesOutcome EC2Client::DescribeVpcEndpointServices(const DescribeVpcEndpointServicesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcEndpointServicesOutcome(result.GetResultWithOwnership())
                            : DescribeVpcEndpointServicesOutcome(std::move(result.GetError()));
}

DescribeVpcEndpointsOutcome EC2Client::DescribeVpcEndpoints(const DescribeVpcEndpointsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcEndpointsOutcome(result.GetResultWithOwnership())
                            : DescribeVpcEndpointsOutcome(std::move(result.GetError()));
}

DescribeVpcPeeringConnectionsOutcome EC2Client::DescribeVpcPeeringConnections(const DescribeVpcPeeringConnectionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcPeeringConnectionsOutcome(result.GetResultWithOwnership())
                            : DescribeVpcPeeringConnectionsOutcome(std::move(result.GetError()));
}

DescribeVpcsOutcome EC2Client::DescribeVpcs(const DescribeVpcsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcsOutcome(result.GetResultWithOwnership()) : DescribeVpcsOutcome(std::move(result.GetError()));
}

DescribeVpnConcentratorsOutcome EC2Client::DescribeVpnConcentrators(const DescribeVpnConcentratorsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpnConcentratorsOutcome(result.GetResultWithOwnership())
                            : DescribeVpnConcentratorsOutcome(std::move(result.GetError()));
}

DescribeVpnConnectionsOutcome EC2Client::DescribeVpnConnections(const DescribeVpnConnectionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpnConnectionsOutcome(result.GetResultWithOwnership())
                            : DescribeVpnConnectionsOutcome(std::move(result.GetError()));
}

DescribeVpnGatewaysOutcome EC2Client::DescribeVpnGateways(const DescribeVpnGatewaysRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpnGatewaysOutcome(result.GetResultWithOwnership())
                            : DescribeVpnGatewaysOutcome(std::move(result.GetError()));
}

DetachClassicLinkVpcOutcome EC2Client::DetachClassicLinkVpc(const DetachClassicLinkVpcRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DetachClassicLinkVpcOutcome(result.GetResultWithOwnership())
                            : DetachClassicLinkVpcOutcome(std::move(result.GetError()));
}

DetachImageWatermarkOutcome EC2Client::DetachImageWatermark(const DetachImageWatermarkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DetachImageWatermarkOutcome(result.GetResultWithOwnership())
                            : DetachImageWatermarkOutcome(std::move(result.GetError()));
}

DetachInternetGatewayOutcome EC2Client::DetachInternetGateway(const DetachInternetGatewayRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DetachInternetGatewayOutcome(result.GetResultWithOwnership())
                            : DetachInternetGatewayOutcome(std::move(result.GetError()));
}

DetachNetworkInterfaceOutcome EC2Client::DetachNetworkInterface(const DetachNetworkInterfaceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DetachNetworkInterfaceOutcome(result.GetResultWithOwnership())
                            : DetachNetworkInterfaceOutcome(std::move(result.GetError()));
}

DetachVerifiedAccessTrustProviderOutcome EC2Client::DetachVerifiedAccessTrustProvider(
    const DetachVerifiedAccessTrustProviderRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DetachVerifiedAccessTrustProviderOutcome(result.GetResultWithOwnership())
                            : DetachVerifiedAccessTrustProviderOutcome(std::move(result.GetError()));
}

DetachVolumeOutcome EC2Client::DetachVolume(const DetachVolumeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DetachVolumeOutcome(result.GetResultWithOwnership()) : DetachVolumeOutcome(std::move(result.GetError()));
}

DetachVpnGatewayOutcome EC2Client::DetachVpnGateway(const DetachVpnGatewayRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DetachVpnGatewayOutcome(result.GetResultWithOwnership())
                            : DetachVpnGatewayOutcome(std::move(result.GetError()));
}

DisableAddressTransferOutcome EC2Client::DisableAddressTransfer(const DisableAddressTransferRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableAddressTransferOutcome(result.GetResultWithOwnership())
                            : DisableAddressTransferOutcome(std::move(result.GetError()));
}

DisableAllowedImagesSettingsOutcome EC2Client::DisableAllowedImagesSettings(const DisableAllowedImagesSettingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableAllowedImagesSettingsOutcome(result.GetResultWithOwnership())
                            : DisableAllowedImagesSettingsOutcome(std::move(result.GetError()));
}

DisableApplicationStatusCheckSuppressionOutcome EC2Client::DisableApplicationStatusCheckSuppression(
    const DisableApplicationStatusCheckSuppressionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableApplicationStatusCheckSuppressionOutcome(result.GetResultWithOwnership())
                            : DisableApplicationStatusCheckSuppressionOutcome(std::move(result.GetError()));
}

DisableAwsNetworkPerformanceMetricSubscriptionOutcome EC2Client::DisableAwsNetworkPerformanceMetricSubscription(
    const DisableAwsNetworkPerformanceMetricSubscriptionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableAwsNetworkPerformanceMetricSubscriptionOutcome(result.GetResultWithOwnership())
                            : DisableAwsNetworkPerformanceMetricSubscriptionOutcome(std::move(result.GetError()));
}

DisableAwsOrganizationsFeatureOutcome EC2Client::DisableAwsOrganizationsFeature(
    const DisableAwsOrganizationsFeatureRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableAwsOrganizationsFeatureOutcome(result.GetResultWithOwnership())
                            : DisableAwsOrganizationsFeatureOutcome(std::move(result.GetError()));
}

DisableAwsOrganizationsManagementOutcome EC2Client::DisableAwsOrganizationsManagement(
    const DisableAwsOrganizationsManagementRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableAwsOrganizationsManagementOutcome(result.GetResultWithOwnership())
                            : DisableAwsOrganizationsManagementOutcome(std::move(result.GetError()));
}

DisableCapacityManagerOutcome EC2Client::DisableCapacityManager(const DisableCapacityManagerRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableCapacityManagerOutcome(result.GetResultWithOwnership())
                            : DisableCapacityManagerOutcome(std::move(result.GetError()));
}

DisableEbsEncryptionByDefaultOutcome EC2Client::DisableEbsEncryptionByDefault(const DisableEbsEncryptionByDefaultRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableEbsEncryptionByDefaultOutcome(result.GetResultWithOwnership())
                            : DisableEbsEncryptionByDefaultOutcome(std::move(result.GetError()));
}

DisableFastLaunchOutcome EC2Client::DisableFastLaunch(const DisableFastLaunchRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableFastLaunchOutcome(result.GetResultWithOwnership())
                            : DisableFastLaunchOutcome(std::move(result.GetError()));
}

DisableFastSnapshotRestoresOutcome EC2Client::DisableFastSnapshotRestores(const DisableFastSnapshotRestoresRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableFastSnapshotRestoresOutcome(result.GetResultWithOwnership())
                            : DisableFastSnapshotRestoresOutcome(std::move(result.GetError()));
}

DisableImageOutcome EC2Client::DisableImage(const DisableImageRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableImageOutcome(result.GetResultWithOwnership()) : DisableImageOutcome(std::move(result.GetError()));
}

DisableImageBlockPublicAccessOutcome EC2Client::DisableImageBlockPublicAccess(const DisableImageBlockPublicAccessRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableImageBlockPublicAccessOutcome(result.GetResultWithOwnership())
                            : DisableImageBlockPublicAccessOutcome(std::move(result.GetError()));
}

DisableImageDeprecationOutcome EC2Client::DisableImageDeprecation(const DisableImageDeprecationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableImageDeprecationOutcome(result.GetResultWithOwnership())
                            : DisableImageDeprecationOutcome(std::move(result.GetError()));
}

DisableImageDeregistrationProtectionOutcome EC2Client::DisableImageDeregistrationProtection(
    const DisableImageDeregistrationProtectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableImageDeregistrationProtectionOutcome(result.GetResultWithOwnership())
                            : DisableImageDeregistrationProtectionOutcome(std::move(result.GetError()));
}

DisableInstanceSqlHaStandbyDetectionsOutcome EC2Client::DisableInstanceSqlHaStandbyDetections(
    const DisableInstanceSqlHaStandbyDetectionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableInstanceSqlHaStandbyDetectionsOutcome(result.GetResultWithOwnership())
                            : DisableInstanceSqlHaStandbyDetectionsOutcome(std::move(result.GetError()));
}

DisableIpamOrganizationAdminAccountOutcome EC2Client::DisableIpamOrganizationAdminAccount(
    const DisableIpamOrganizationAdminAccountRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableIpamOrganizationAdminAccountOutcome(result.GetResultWithOwnership())
                            : DisableIpamOrganizationAdminAccountOutcome(std::move(result.GetError()));
}

DisableIpamPolicyOutcome EC2Client::DisableIpamPolicy(const DisableIpamPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableIpamPolicyOutcome(result.GetResultWithOwnership())
                            : DisableIpamPolicyOutcome(std::move(result.GetError()));
}

DisableRouteServerPropagationOutcome EC2Client::DisableRouteServerPropagation(const DisableRouteServerPropagationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableRouteServerPropagationOutcome(result.GetResultWithOwnership())
                            : DisableRouteServerPropagationOutcome(std::move(result.GetError()));
}

DisableSerialConsoleAccessOutcome EC2Client::DisableSerialConsoleAccess(const DisableSerialConsoleAccessRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableSerialConsoleAccessOutcome(result.GetResultWithOwnership())
                            : DisableSerialConsoleAccessOutcome(std::move(result.GetError()));
}

DisableSnapshotBlockPublicAccessOutcome EC2Client::DisableSnapshotBlockPublicAccess(
    const DisableSnapshotBlockPublicAccessRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableSnapshotBlockPublicAccessOutcome(result.GetResultWithOwnership())
                            : DisableSnapshotBlockPublicAccessOutcome(std::move(result.GetError()));
}

DisableTransitGatewayRouteTablePropagationOutcome EC2Client::DisableTransitGatewayRouteTablePropagation(
    const DisableTransitGatewayRouteTablePropagationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableTransitGatewayRouteTablePropagationOutcome(result.GetResultWithOwnership())
                            : DisableTransitGatewayRouteTablePropagationOutcome(std::move(result.GetError()));
}

DisableVgwRoutePropagationOutcome EC2Client::DisableVgwRoutePropagation(const DisableVgwRoutePropagationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableVgwRoutePropagationOutcome(result.GetResultWithOwnership())
                            : DisableVgwRoutePropagationOutcome(std::move(result.GetError()));
}

DisableVpcClassicLinkOutcome EC2Client::DisableVpcClassicLink(const DisableVpcClassicLinkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableVpcClassicLinkOutcome(result.GetResultWithOwnership())
                            : DisableVpcClassicLinkOutcome(std::move(result.GetError()));
}

DisableVpcClassicLinkDnsSupportOutcome EC2Client::DisableVpcClassicLinkDnsSupport(
    const DisableVpcClassicLinkDnsSupportRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableVpcClassicLinkDnsSupportOutcome(result.GetResultWithOwnership())
                            : DisableVpcClassicLinkDnsSupportOutcome(std::move(result.GetError()));
}

DisassociateAddressOutcome EC2Client::DisassociateAddress(const DisassociateAddressRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateAddressOutcome(result.GetResultWithOwnership())
                            : DisassociateAddressOutcome(std::move(result.GetError()));
}

DisassociateApplicationStatusCheckOutcome EC2Client::DisassociateApplicationStatusCheck(
    const DisassociateApplicationStatusCheckRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateApplicationStatusCheckOutcome(result.GetResultWithOwnership())
                            : DisassociateApplicationStatusCheckOutcome(std::move(result.GetError()));
}

DisassociateCapacityReservationBillingOwnerOutcome EC2Client::DisassociateCapacityReservationBillingOwner(
    const DisassociateCapacityReservationBillingOwnerRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateCapacityReservationBillingOwnerOutcome(result.GetResultWithOwnership())
                            : DisassociateCapacityReservationBillingOwnerOutcome(std::move(result.GetError()));
}

DisassociateClientVpnTargetNetworkOutcome EC2Client::DisassociateClientVpnTargetNetwork(
    const DisassociateClientVpnTargetNetworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateClientVpnTargetNetworkOutcome(result.GetResultWithOwnership())
                            : DisassociateClientVpnTargetNetworkOutcome(std::move(result.GetError()));
}

DisassociateEnclaveCertificateIamRoleOutcome EC2Client::DisassociateEnclaveCertificateIamRole(
    const DisassociateEnclaveCertificateIamRoleRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateEnclaveCertificateIamRoleOutcome(result.GetResultWithOwnership())
                            : DisassociateEnclaveCertificateIamRoleOutcome(std::move(result.GetError()));
}

DisassociateIamInstanceProfileOutcome EC2Client::DisassociateIamInstanceProfile(
    const DisassociateIamInstanceProfileRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateIamInstanceProfileOutcome(result.GetResultWithOwnership())
                            : DisassociateIamInstanceProfileOutcome(std::move(result.GetError()));
}

DisassociateInstanceEventWindowOutcome EC2Client::DisassociateInstanceEventWindow(
    const DisassociateInstanceEventWindowRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateInstanceEventWindowOutcome(result.GetResultWithOwnership())
                            : DisassociateInstanceEventWindowOutcome(std::move(result.GetError()));
}

DisassociateIpamByoasnOutcome EC2Client::DisassociateIpamByoasn(const DisassociateIpamByoasnRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateIpamByoasnOutcome(result.GetResultWithOwnership())
                            : DisassociateIpamByoasnOutcome(std::move(result.GetError()));
}

DisassociateIpamResourceDiscoveryOutcome EC2Client::DisassociateIpamResourceDiscovery(
    const DisassociateIpamResourceDiscoveryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateIpamResourceDiscoveryOutcome(result.GetResultWithOwnership())
                            : DisassociateIpamResourceDiscoveryOutcome(std::move(result.GetError()));
}

DisassociateKmsKeyIdOutcome EC2Client::DisassociateKmsKeyId(const DisassociateKmsKeyIdRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateKmsKeyIdOutcome(result.GetResultWithOwnership())
                            : DisassociateKmsKeyIdOutcome(std::move(result.GetError()));
}

DisassociateNatGatewayAddressOutcome EC2Client::DisassociateNatGatewayAddress(const DisassociateNatGatewayAddressRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateNatGatewayAddressOutcome(result.GetResultWithOwnership())
                            : DisassociateNatGatewayAddressOutcome(std::move(result.GetError()));
}

DisassociateNetworkingFlexCostAllocationPolicyOutcome EC2Client::DisassociateNetworkingFlexCostAllocationPolicy(
    const DisassociateNetworkingFlexCostAllocationPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateNetworkingFlexCostAllocationPolicyOutcome(result.GetResultWithOwnership())
                            : DisassociateNetworkingFlexCostAllocationPolicyOutcome(std::move(result.GetError()));
}

DisassociateRouteServerOutcome EC2Client::DisassociateRouteServer(const DisassociateRouteServerRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateRouteServerOutcome(result.GetResultWithOwnership())
                            : DisassociateRouteServerOutcome(std::move(result.GetError()));
}

DisassociateRouteTableOutcome EC2Client::DisassociateRouteTable(const DisassociateRouteTableRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateRouteTableOutcome(result.GetResultWithOwnership())
                            : DisassociateRouteTableOutcome(std::move(result.GetError()));
}

DisassociateSecurityGroupVpcOutcome EC2Client::DisassociateSecurityGroupVpc(const DisassociateSecurityGroupVpcRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateSecurityGroupVpcOutcome(result.GetResultWithOwnership())
                            : DisassociateSecurityGroupVpcOutcome(std::move(result.GetError()));
}

DisassociateSubnetCidrBlockOutcome EC2Client::DisassociateSubnetCidrBlock(const DisassociateSubnetCidrBlockRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateSubnetCidrBlockOutcome(result.GetResultWithOwnership())
                            : DisassociateSubnetCidrBlockOutcome(std::move(result.GetError()));
}

DisassociateTransitGatewayMulticastDomainOutcome EC2Client::DisassociateTransitGatewayMulticastDomain(
    const DisassociateTransitGatewayMulticastDomainRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateTransitGatewayMulticastDomainOutcome(result.GetResultWithOwnership())
                            : DisassociateTransitGatewayMulticastDomainOutcome(std::move(result.GetError()));
}

DisassociateTransitGatewayPolicyTableOutcome EC2Client::DisassociateTransitGatewayPolicyTable(
    const DisassociateTransitGatewayPolicyTableRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateTransitGatewayPolicyTableOutcome(result.GetResultWithOwnership())
                            : DisassociateTransitGatewayPolicyTableOutcome(std::move(result.GetError()));
}

DisassociateTransitGatewayRouteTableOutcome EC2Client::DisassociateTransitGatewayRouteTable(
    const DisassociateTransitGatewayRouteTableRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateTransitGatewayRouteTableOutcome(result.GetResultWithOwnership())
                            : DisassociateTransitGatewayRouteTableOutcome(std::move(result.GetError()));
}

DisassociateTrunkInterfaceOutcome EC2Client::DisassociateTrunkInterface(const DisassociateTrunkInterfaceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateTrunkInterfaceOutcome(result.GetResultWithOwnership())
                            : DisassociateTrunkInterfaceOutcome(std::move(result.GetError()));
}

DisassociateVpcCidrBlockOutcome EC2Client::DisassociateVpcCidrBlock(const DisassociateVpcCidrBlockRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateVpcCidrBlockOutcome(result.GetResultWithOwnership())
                            : DisassociateVpcCidrBlockOutcome(std::move(result.GetError()));
}

EnableAddressTransferOutcome EC2Client::EnableAddressTransfer(const EnableAddressTransferRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableAddressTransferOutcome(result.GetResultWithOwnership())
                            : EnableAddressTransferOutcome(std::move(result.GetError()));
}

EnableAllowedImagesSettingsOutcome EC2Client::EnableAllowedImagesSettings(const EnableAllowedImagesSettingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableAllowedImagesSettingsOutcome(result.GetResultWithOwnership())
                            : EnableAllowedImagesSettingsOutcome(std::move(result.GetError()));
}

EnableApplicationStatusCheckSuppressionOutcome EC2Client::EnableApplicationStatusCheckSuppression(
    const EnableApplicationStatusCheckSuppressionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableApplicationStatusCheckSuppressionOutcome(result.GetResultWithOwnership())
                            : EnableApplicationStatusCheckSuppressionOutcome(std::move(result.GetError()));
}

EnableAwsNetworkPerformanceMetricSubscriptionOutcome EC2Client::EnableAwsNetworkPerformanceMetricSubscription(
    const EnableAwsNetworkPerformanceMetricSubscriptionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableAwsNetworkPerformanceMetricSubscriptionOutcome(result.GetResultWithOwnership())
                            : EnableAwsNetworkPerformanceMetricSubscriptionOutcome(std::move(result.GetError()));
}

EnableAwsOrganizationsFeatureOutcome EC2Client::EnableAwsOrganizationsFeature(const EnableAwsOrganizationsFeatureRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableAwsOrganizationsFeatureOutcome(result.GetResultWithOwnership())
                            : EnableAwsOrganizationsFeatureOutcome(std::move(result.GetError()));
}

EnableAwsOrganizationsManagementOutcome EC2Client::EnableAwsOrganizationsManagement(
    const EnableAwsOrganizationsManagementRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableAwsOrganizationsManagementOutcome(result.GetResultWithOwnership())
                            : EnableAwsOrganizationsManagementOutcome(std::move(result.GetError()));
}

EnableCapacityManagerOutcome EC2Client::EnableCapacityManager(const EnableCapacityManagerRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableCapacityManagerOutcome(result.GetResultWithOwnership())
                            : EnableCapacityManagerOutcome(std::move(result.GetError()));
}

EnableEbsEncryptionByDefaultOutcome EC2Client::EnableEbsEncryptionByDefault(const EnableEbsEncryptionByDefaultRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableEbsEncryptionByDefaultOutcome(result.GetResultWithOwnership())
                            : EnableEbsEncryptionByDefaultOutcome(std::move(result.GetError()));
}

EnableFastLaunchOutcome EC2Client::EnableFastLaunch(const EnableFastLaunchRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableFastLaunchOutcome(result.GetResultWithOwnership())
                            : EnableFastLaunchOutcome(std::move(result.GetError()));
}

EnableFastSnapshotRestoresOutcome EC2Client::EnableFastSnapshotRestores(const EnableFastSnapshotRestoresRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableFastSnapshotRestoresOutcome(result.GetResultWithOwnership())
                            : EnableFastSnapshotRestoresOutcome(std::move(result.GetError()));
}

EnableImageOutcome EC2Client::EnableImage(const EnableImageRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableImageOutcome(result.GetResultWithOwnership()) : EnableImageOutcome(std::move(result.GetError()));
}

EnableImageBlockPublicAccessOutcome EC2Client::EnableImageBlockPublicAccess(const EnableImageBlockPublicAccessRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableImageBlockPublicAccessOutcome(result.GetResultWithOwnership())
                            : EnableImageBlockPublicAccessOutcome(std::move(result.GetError()));
}

EnableImageDeprecationOutcome EC2Client::EnableImageDeprecation(const EnableImageDeprecationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableImageDeprecationOutcome(result.GetResultWithOwnership())
                            : EnableImageDeprecationOutcome(std::move(result.GetError()));
}

EnableImageDeregistrationProtectionOutcome EC2Client::EnableImageDeregistrationProtection(
    const EnableImageDeregistrationProtectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableImageDeregistrationProtectionOutcome(result.GetResultWithOwnership())
                            : EnableImageDeregistrationProtectionOutcome(std::move(result.GetError()));
}

EnableInstanceSqlHaStandbyDetectionsOutcome EC2Client::EnableInstanceSqlHaStandbyDetections(
    const EnableInstanceSqlHaStandbyDetectionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableInstanceSqlHaStandbyDetectionsOutcome(result.GetResultWithOwnership())
                            : EnableInstanceSqlHaStandbyDetectionsOutcome(std::move(result.GetError()));
}

EnableIpamInternetRegistryAssociationOutcome EC2Client::EnableIpamInternetRegistryAssociation(
    const EnableIpamInternetRegistryAssociationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableIpamInternetRegistryAssociationOutcome(result.GetResultWithOwnership())
                            : EnableIpamInternetRegistryAssociationOutcome(std::move(result.GetError()));
}

EnableIpamOrganizationAdminAccountOutcome EC2Client::EnableIpamOrganizationAdminAccount(
    const EnableIpamOrganizationAdminAccountRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableIpamOrganizationAdminAccountOutcome(result.GetResultWithOwnership())
                            : EnableIpamOrganizationAdminAccountOutcome(std::move(result.GetError()));
}

EnableIpamPolicyOutcome EC2Client::EnableIpamPolicy(const EnableIpamPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableIpamPolicyOutcome(result.GetResultWithOwnership())
                            : EnableIpamPolicyOutcome(std::move(result.GetError()));
}

EnableReachabilityAnalyzerOrganizationSharingOutcome EC2Client::EnableReachabilityAnalyzerOrganizationSharing(
    const EnableReachabilityAnalyzerOrganizationSharingRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableReachabilityAnalyzerOrganizationSharingOutcome(result.GetResultWithOwnership())
                            : EnableReachabilityAnalyzerOrganizationSharingOutcome(std::move(result.GetError()));
}

EnableRouteServerPropagationOutcome EC2Client::EnableRouteServerPropagation(const EnableRouteServerPropagationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableRouteServerPropagationOutcome(result.GetResultWithOwnership())
                            : EnableRouteServerPropagationOutcome(std::move(result.GetError()));
}

EnableSerialConsoleAccessOutcome EC2Client::EnableSerialConsoleAccess(const EnableSerialConsoleAccessRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableSerialConsoleAccessOutcome(result.GetResultWithOwnership())
                            : EnableSerialConsoleAccessOutcome(std::move(result.GetError()));
}

EnableSnapshotBlockPublicAccessOutcome EC2Client::EnableSnapshotBlockPublicAccess(
    const EnableSnapshotBlockPublicAccessRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableSnapshotBlockPublicAccessOutcome(result.GetResultWithOwnership())
                            : EnableSnapshotBlockPublicAccessOutcome(std::move(result.GetError()));
}

EnableTransitGatewayRouteTablePropagationOutcome EC2Client::EnableTransitGatewayRouteTablePropagation(
    const EnableTransitGatewayRouteTablePropagationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableTransitGatewayRouteTablePropagationOutcome(result.GetResultWithOwnership())
                            : EnableTransitGatewayRouteTablePropagationOutcome(std::move(result.GetError()));
}

EnableVgwRoutePropagationOutcome EC2Client::EnableVgwRoutePropagation(const EnableVgwRoutePropagationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableVgwRoutePropagationOutcome(result.GetResultWithOwnership())
                            : EnableVgwRoutePropagationOutcome(std::move(result.GetError()));
}

EnableVolumeIOOutcome EC2Client::EnableVolumeIO(const EnableVolumeIORequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableVolumeIOOutcome(result.GetResultWithOwnership()) : EnableVolumeIOOutcome(std::move(result.GetError()));
}

EnableVpcClassicLinkOutcome EC2Client::EnableVpcClassicLink(const EnableVpcClassicLinkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableVpcClassicLinkOutcome(result.GetResultWithOwnership())
                            : EnableVpcClassicLinkOutcome(std::move(result.GetError()));
}

EnableVpcClassicLinkDnsSupportOutcome EC2Client::EnableVpcClassicLinkDnsSupport(
    const EnableVpcClassicLinkDnsSupportRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableVpcClassicLinkDnsSupportOutcome(result.GetResultWithOwnership())
                            : EnableVpcClassicLinkDnsSupportOutcome(std::move(result.GetError()));
}

ExportClientVpnClientCertificateRevocationListOutcome EC2Client::ExportClientVpnClientCertificateRevocationList(
    const ExportClientVpnClientCertificateRevocationListRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ExportClientVpnClientCertificateRevocationListOutcome(result.GetResultWithOwnership())
                            : ExportClientVpnClientCertificateRevocationListOutcome(std::move(result.GetError()));
}

ExportClientVpnClientConfigurationOutcome EC2Client::ExportClientVpnClientConfiguration(
    const ExportClientVpnClientConfigurationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ExportClientVpnClientConfigurationOutcome(result.GetResultWithOwnership())
                            : ExportClientVpnClientConfigurationOutcome(std::move(result.GetError()));
}

ExportImageOutcome EC2Client::ExportImage(const ExportImageRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ExportImageOutcome(result.GetResultWithOwnership()) : ExportImageOutcome(std::move(result.GetError()));
}

ExportTransitGatewayRoutesOutcome EC2Client::ExportTransitGatewayRoutes(const ExportTransitGatewayRoutesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ExportTransitGatewayRoutesOutcome(result.GetResultWithOwnership())
                            : ExportTransitGatewayRoutesOutcome(std::move(result.GetError()));
}

ExportVerifiedAccessInstanceClientConfigurationOutcome EC2Client::ExportVerifiedAccessInstanceClientConfiguration(
    const ExportVerifiedAccessInstanceClientConfigurationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ExportVerifiedAccessInstanceClientConfigurationOutcome(result.GetResultWithOwnership())
                            : ExportVerifiedAccessInstanceClientConfigurationOutcome(std::move(result.GetError()));
}
