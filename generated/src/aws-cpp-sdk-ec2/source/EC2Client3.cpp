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
#include <aws/ec2/model/DeprovisionByoipCidrRequest.h>
#include <aws/ec2/model/DeprovisionIpamByoasnRequest.h>
#include <aws/ec2/model/DeprovisionIpamPoolCidrRequest.h>
#include <aws/ec2/model/DeprovisionPublicIpv4PoolCidrRequest.h>
#include <aws/ec2/model/DeregisterImageRequest.h>
#include <aws/ec2/model/DeregisterInstanceEventNotificationAttributesRequest.h>
#include <aws/ec2/model/DeregisterTransitGatewayMulticastGroupMembersRequest.h>
#include <aws/ec2/model/DeregisterTransitGatewayMulticastGroupSourcesRequest.h>
#include <aws/ec2/model/DescribeAccountAttributesRequest.h>
#include <aws/ec2/model/DescribeAccountVpcEncryptionControlRequest.h>
#include <aws/ec2/model/DescribeAddressTransfersRequest.h>
#include <aws/ec2/model/DescribeAddressesAttributeRequest.h>
#include <aws/ec2/model/DescribeAddressesRequest.h>
#include <aws/ec2/model/DescribeAggregateIdFormatRequest.h>
#include <aws/ec2/model/DescribeApplicationStatusCheckAssociationsRequest.h>
#include <aws/ec2/model/DescribeApplicationStatusChecksRequest.h>
#include <aws/ec2/model/DescribeApplicationStatusRequest.h>
#include <aws/ec2/model/DescribeAvailabilityZonesRequest.h>
#include <aws/ec2/model/DescribeAwsNetworkPerformanceMetricSubscriptionsRequest.h>
#include <aws/ec2/model/DescribeBundleTasksRequest.h>
#include <aws/ec2/model/DescribeByoipCidrsRequest.h>
#include <aws/ec2/model/DescribeCapacityBlockExtensionHistoryRequest.h>
#include <aws/ec2/model/DescribeCapacityBlockExtensionOfferingsRequest.h>
#include <aws/ec2/model/DescribeCapacityBlockOfferingsRequest.h>
#include <aws/ec2/model/DescribeCapacityBlockStatusRequest.h>
#include <aws/ec2/model/DescribeCapacityBlocksRequest.h>
#include <aws/ec2/model/DescribeCapacityManagerDataExportsRequest.h>
#include <aws/ec2/model/DescribeCapacityReservationBillingRequestsRequest.h>
#include <aws/ec2/model/DescribeCapacityReservationCancellationQuotesRequest.h>
#include <aws/ec2/model/DescribeCapacityReservationDateChangeQuotesRequest.h>
#include <aws/ec2/model/DescribeCapacityReservationFleetsRequest.h>
#include <aws/ec2/model/DescribeCapacityReservationTopologyRequest.h>
#include <aws/ec2/model/DescribeCapacityReservationsRequest.h>
#include <aws/ec2/model/DescribeCarrierGatewaysRequest.h>
#include <aws/ec2/model/DescribeClassicLinkInstancesRequest.h>
#include <aws/ec2/model/DescribeClientVpnAuthorizationRulesRequest.h>
#include <aws/ec2/model/DescribeClientVpnConnectionsRequest.h>
#include <aws/ec2/model/DescribeClientVpnEndpointsRequest.h>
#include <aws/ec2/model/DescribeClientVpnRoutesRequest.h>
#include <aws/ec2/model/DescribeClientVpnTargetNetworksRequest.h>
#include <aws/ec2/model/DescribeCoipPoolsRequest.h>
#include <aws/ec2/model/DescribeConversionTasksRequest.h>
#include <aws/ec2/model/DescribeCustomerGatewaysRequest.h>
#include <aws/ec2/model/DescribeDeclarativePoliciesReportsRequest.h>
#include <aws/ec2/model/DescribeDhcpOptionsRequest.h>
#include <aws/ec2/model/DescribeEgressOnlyInternetGatewaysRequest.h>
#include <aws/ec2/model/DescribeElasticGpusRequest.h>
#include <aws/ec2/model/DescribeExportImageTasksRequest.h>
#include <aws/ec2/model/DescribeExportTasksRequest.h>
#include <aws/ec2/model/DescribeFastLaunchImagesRequest.h>
#include <aws/ec2/model/DescribeFastSnapshotRestoresRequest.h>
#include <aws/ec2/model/DescribeFleetHistoryRequest.h>
#include <aws/ec2/model/DescribeFleetInstancesRequest.h>
#include <aws/ec2/model/DescribeFleetsRequest.h>
#include <aws/ec2/model/DescribeFlowLogsRequest.h>
#include <aws/ec2/model/DescribeFpgaImageAttributeRequest.h>
#include <aws/ec2/model/DescribeFpgaImagesRequest.h>
#include <aws/ec2/model/DescribeHostReservationOfferingsRequest.h>
#include <aws/ec2/model/DescribeHostReservationsRequest.h>
#include <aws/ec2/model/DescribeHostsRequest.h>
#include <aws/ec2/model/DescribeIamInstanceProfileAssociationsRequest.h>
#include <aws/ec2/model/DescribeIdFormatRequest.h>
#include <aws/ec2/model/DescribeIdentityIdFormatRequest.h>
#include <aws/ec2/model/DescribeImageAttributeRequest.h>
#include <aws/ec2/model/DescribeImageReferencesRequest.h>
#include <aws/ec2/model/DescribeImageUsageReportEntriesRequest.h>
#include <aws/ec2/model/DescribeImageUsageReportsRequest.h>
#include <aws/ec2/model/DescribeImagesRequest.h>
#include <aws/ec2/model/DescribeImportImageTasksRequest.h>
#include <aws/ec2/model/DescribeImportSnapshotTasksRequest.h>
#include <aws/ec2/model/DescribeInstanceAttributeRequest.h>
#include <aws/ec2/model/DescribeInstanceConnectEndpointsRequest.h>
#include <aws/ec2/model/DescribeInstanceCreditSpecificationsRequest.h>
#include <aws/ec2/model/DescribeInstanceEventNotificationAttributesRequest.h>
#include <aws/ec2/model/DescribeInstanceEventWindowsRequest.h>
#include <aws/ec2/model/DescribeInstanceImageMetadataRequest.h>
#include <aws/ec2/model/DescribeInstanceSqlHaHistoryStatesRequest.h>
#include <aws/ec2/model/DescribeInstanceSqlHaStatesRequest.h>
#include <aws/ec2/model/DescribeInstanceStatusRequest.h>
#include <aws/ec2/model/DescribeInstanceTopologyRequest.h>
#include <aws/ec2/model/DescribeInstanceTypeOfferingsRequest.h>
#include <aws/ec2/model/DescribeInstanceTypesRequest.h>
#include <aws/ec2/model/DescribeInstancesRequest.h>
#include <aws/ec2/model/DescribeInternetGatewaysRequest.h>
#include <aws/ec2/model/DescribeIpamByoasnRequest.h>
#include <aws/ec2/model/DescribeIpamExternalResourceVerificationTokensRequest.h>
#include <aws/ec2/model/DescribeIpamInternetRegistryAssociationsRequest.h>
#include <aws/ec2/model/DescribeIpamPoliciesRequest.h>
#include <aws/ec2/model/DescribeIpamPoolAllocationsRequest.h>
#include <aws/ec2/model/DescribeIpamPoolsRequest.h>
#include <aws/ec2/model/DescribeIpamPrefixListResolverTargetsRequest.h>
#include <aws/ec2/model/DescribeIpamPrefixListResolversRequest.h>
#include <aws/ec2/model/DescribeIpamResourceDiscoveriesRequest.h>
#include <aws/ec2/model/DescribeIpamResourceDiscoveryAssociationsRequest.h>
#include <aws/ec2/model/DescribeIpamScopesRequest.h>
#include <aws/ec2/model/DescribeIpamsRequest.h>
#include <aws/ec2/model/DescribeIpv6PoolsRequest.h>
#include <aws/ec2/model/DescribeKeyPairsRequest.h>
#include <aws/ec2/model/DescribeLaunchTemplateVersionsRequest.h>
#include <aws/ec2/model/DescribeLaunchTemplatesRequest.h>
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

DeprovisionByoipCidrOutcome EC2Client::DeprovisionByoipCidr(const DeprovisionByoipCidrRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeprovisionByoipCidrOutcome(result.GetResultWithOwnership())
                            : DeprovisionByoipCidrOutcome(std::move(result.GetError()));
}

DeprovisionIpamByoasnOutcome EC2Client::DeprovisionIpamByoasn(const DeprovisionIpamByoasnRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeprovisionIpamByoasnOutcome(result.GetResultWithOwnership())
                            : DeprovisionIpamByoasnOutcome(std::move(result.GetError()));
}

DeprovisionIpamPoolCidrOutcome EC2Client::DeprovisionIpamPoolCidr(const DeprovisionIpamPoolCidrRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeprovisionIpamPoolCidrOutcome(result.GetResultWithOwnership())
                            : DeprovisionIpamPoolCidrOutcome(std::move(result.GetError()));
}

DeprovisionPublicIpv4PoolCidrOutcome EC2Client::DeprovisionPublicIpv4PoolCidr(const DeprovisionPublicIpv4PoolCidrRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeprovisionPublicIpv4PoolCidrOutcome(result.GetResultWithOwnership())
                            : DeprovisionPublicIpv4PoolCidrOutcome(std::move(result.GetError()));
}

DeregisterImageOutcome EC2Client::DeregisterImage(const DeregisterImageRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeregisterImageOutcome(result.GetResultWithOwnership())
                            : DeregisterImageOutcome(std::move(result.GetError()));
}

DeregisterInstanceEventNotificationAttributesOutcome EC2Client::DeregisterInstanceEventNotificationAttributes(
    const DeregisterInstanceEventNotificationAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeregisterInstanceEventNotificationAttributesOutcome(result.GetResultWithOwnership())
                            : DeregisterInstanceEventNotificationAttributesOutcome(std::move(result.GetError()));
}

DeregisterTransitGatewayMulticastGroupMembersOutcome EC2Client::DeregisterTransitGatewayMulticastGroupMembers(
    const DeregisterTransitGatewayMulticastGroupMembersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeregisterTransitGatewayMulticastGroupMembersOutcome(result.GetResultWithOwnership())
                            : DeregisterTransitGatewayMulticastGroupMembersOutcome(std::move(result.GetError()));
}

DeregisterTransitGatewayMulticastGroupSourcesOutcome EC2Client::DeregisterTransitGatewayMulticastGroupSources(
    const DeregisterTransitGatewayMulticastGroupSourcesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeregisterTransitGatewayMulticastGroupSourcesOutcome(result.GetResultWithOwnership())
                            : DeregisterTransitGatewayMulticastGroupSourcesOutcome(std::move(result.GetError()));
}

DescribeAccountAttributesOutcome EC2Client::DescribeAccountAttributes(const DescribeAccountAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAccountAttributesOutcome(result.GetResultWithOwnership())
                            : DescribeAccountAttributesOutcome(std::move(result.GetError()));
}

DescribeAccountVpcEncryptionControlOutcome EC2Client::DescribeAccountVpcEncryptionControl(
    const DescribeAccountVpcEncryptionControlRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAccountVpcEncryptionControlOutcome(result.GetResultWithOwnership())
                            : DescribeAccountVpcEncryptionControlOutcome(std::move(result.GetError()));
}

DescribeAddressTransfersOutcome EC2Client::DescribeAddressTransfers(const DescribeAddressTransfersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAddressTransfersOutcome(result.GetResultWithOwnership())
                            : DescribeAddressTransfersOutcome(std::move(result.GetError()));
}

DescribeAddressesOutcome EC2Client::DescribeAddresses(const DescribeAddressesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAddressesOutcome(result.GetResultWithOwnership())
                            : DescribeAddressesOutcome(std::move(result.GetError()));
}

DescribeAddressesAttributeOutcome EC2Client::DescribeAddressesAttribute(const DescribeAddressesAttributeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAddressesAttributeOutcome(result.GetResultWithOwnership())
                            : DescribeAddressesAttributeOutcome(std::move(result.GetError()));
}

DescribeAggregateIdFormatOutcome EC2Client::DescribeAggregateIdFormat(const DescribeAggregateIdFormatRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAggregateIdFormatOutcome(result.GetResultWithOwnership())
                            : DescribeAggregateIdFormatOutcome(std::move(result.GetError()));
}

DescribeApplicationStatusOutcome EC2Client::DescribeApplicationStatus(const DescribeApplicationStatusRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeApplicationStatusOutcome(result.GetResultWithOwnership())
                            : DescribeApplicationStatusOutcome(std::move(result.GetError()));
}

DescribeApplicationStatusCheckAssociationsOutcome EC2Client::DescribeApplicationStatusCheckAssociations(
    const DescribeApplicationStatusCheckAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeApplicationStatusCheckAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeApplicationStatusCheckAssociationsOutcome(std::move(result.GetError()));
}

DescribeApplicationStatusChecksOutcome EC2Client::DescribeApplicationStatusChecks(
    const DescribeApplicationStatusChecksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeApplicationStatusChecksOutcome(result.GetResultWithOwnership())
                            : DescribeApplicationStatusChecksOutcome(std::move(result.GetError()));
}

DescribeAvailabilityZonesOutcome EC2Client::DescribeAvailabilityZones(const DescribeAvailabilityZonesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAvailabilityZonesOutcome(result.GetResultWithOwnership())
                            : DescribeAvailabilityZonesOutcome(std::move(result.GetError()));
}

DescribeAwsNetworkPerformanceMetricSubscriptionsOutcome EC2Client::DescribeAwsNetworkPerformanceMetricSubscriptions(
    const DescribeAwsNetworkPerformanceMetricSubscriptionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAwsNetworkPerformanceMetricSubscriptionsOutcome(result.GetResultWithOwnership())
                            : DescribeAwsNetworkPerformanceMetricSubscriptionsOutcome(std::move(result.GetError()));
}

DescribeBundleTasksOutcome EC2Client::DescribeBundleTasks(const DescribeBundleTasksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeBundleTasksOutcome(result.GetResultWithOwnership())
                            : DescribeBundleTasksOutcome(std::move(result.GetError()));
}

DescribeByoipCidrsOutcome EC2Client::DescribeByoipCidrs(const DescribeByoipCidrsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeByoipCidrsOutcome(result.GetResultWithOwnership())
                            : DescribeByoipCidrsOutcome(std::move(result.GetError()));
}

DescribeCapacityBlockExtensionHistoryOutcome EC2Client::DescribeCapacityBlockExtensionHistory(
    const DescribeCapacityBlockExtensionHistoryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityBlockExtensionHistoryOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityBlockExtensionHistoryOutcome(std::move(result.GetError()));
}

DescribeCapacityBlockExtensionOfferingsOutcome EC2Client::DescribeCapacityBlockExtensionOfferings(
    const DescribeCapacityBlockExtensionOfferingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityBlockExtensionOfferingsOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityBlockExtensionOfferingsOutcome(std::move(result.GetError()));
}

DescribeCapacityBlockOfferingsOutcome EC2Client::DescribeCapacityBlockOfferings(
    const DescribeCapacityBlockOfferingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityBlockOfferingsOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityBlockOfferingsOutcome(std::move(result.GetError()));
}

DescribeCapacityBlockStatusOutcome EC2Client::DescribeCapacityBlockStatus(const DescribeCapacityBlockStatusRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityBlockStatusOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityBlockStatusOutcome(std::move(result.GetError()));
}

DescribeCapacityBlocksOutcome EC2Client::DescribeCapacityBlocks(const DescribeCapacityBlocksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityBlocksOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityBlocksOutcome(std::move(result.GetError()));
}

DescribeCapacityManagerDataExportsOutcome EC2Client::DescribeCapacityManagerDataExports(
    const DescribeCapacityManagerDataExportsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityManagerDataExportsOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityManagerDataExportsOutcome(std::move(result.GetError()));
}

DescribeCapacityReservationBillingRequestsOutcome EC2Client::DescribeCapacityReservationBillingRequests(
    const DescribeCapacityReservationBillingRequestsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityReservationBillingRequestsOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityReservationBillingRequestsOutcome(std::move(result.GetError()));
}

DescribeCapacityReservationCancellationQuotesOutcome EC2Client::DescribeCapacityReservationCancellationQuotes(
    const DescribeCapacityReservationCancellationQuotesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityReservationCancellationQuotesOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityReservationCancellationQuotesOutcome(std::move(result.GetError()));
}

DescribeCapacityReservationDateChangeQuotesOutcome EC2Client::DescribeCapacityReservationDateChangeQuotes(
    const DescribeCapacityReservationDateChangeQuotesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityReservationDateChangeQuotesOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityReservationDateChangeQuotesOutcome(std::move(result.GetError()));
}

DescribeCapacityReservationFleetsOutcome EC2Client::DescribeCapacityReservationFleets(
    const DescribeCapacityReservationFleetsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityReservationFleetsOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityReservationFleetsOutcome(std::move(result.GetError()));
}

DescribeCapacityReservationTopologyOutcome EC2Client::DescribeCapacityReservationTopology(
    const DescribeCapacityReservationTopologyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityReservationTopologyOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityReservationTopologyOutcome(std::move(result.GetError()));
}

DescribeCapacityReservationsOutcome EC2Client::DescribeCapacityReservations(const DescribeCapacityReservationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCapacityReservationsOutcome(result.GetResultWithOwnership())
                            : DescribeCapacityReservationsOutcome(std::move(result.GetError()));
}

DescribeCarrierGatewaysOutcome EC2Client::DescribeCarrierGateways(const DescribeCarrierGatewaysRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCarrierGatewaysOutcome(result.GetResultWithOwnership())
                            : DescribeCarrierGatewaysOutcome(std::move(result.GetError()));
}

DescribeClassicLinkInstancesOutcome EC2Client::DescribeClassicLinkInstances(const DescribeClassicLinkInstancesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeClassicLinkInstancesOutcome(result.GetResultWithOwnership())
                            : DescribeClassicLinkInstancesOutcome(std::move(result.GetError()));
}

DescribeClientVpnAuthorizationRulesOutcome EC2Client::DescribeClientVpnAuthorizationRules(
    const DescribeClientVpnAuthorizationRulesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeClientVpnAuthorizationRulesOutcome(result.GetResultWithOwnership())
                            : DescribeClientVpnAuthorizationRulesOutcome(std::move(result.GetError()));
}

DescribeClientVpnConnectionsOutcome EC2Client::DescribeClientVpnConnections(const DescribeClientVpnConnectionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeClientVpnConnectionsOutcome(result.GetResultWithOwnership())
                            : DescribeClientVpnConnectionsOutcome(std::move(result.GetError()));
}

DescribeClientVpnEndpointsOutcome EC2Client::DescribeClientVpnEndpoints(const DescribeClientVpnEndpointsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeClientVpnEndpointsOutcome(result.GetResultWithOwnership())
                            : DescribeClientVpnEndpointsOutcome(std::move(result.GetError()));
}

DescribeClientVpnRoutesOutcome EC2Client::DescribeClientVpnRoutes(const DescribeClientVpnRoutesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeClientVpnRoutesOutcome(result.GetResultWithOwnership())
                            : DescribeClientVpnRoutesOutcome(std::move(result.GetError()));
}

DescribeClientVpnTargetNetworksOutcome EC2Client::DescribeClientVpnTargetNetworks(
    const DescribeClientVpnTargetNetworksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeClientVpnTargetNetworksOutcome(result.GetResultWithOwnership())
                            : DescribeClientVpnTargetNetworksOutcome(std::move(result.GetError()));
}

DescribeCoipPoolsOutcome EC2Client::DescribeCoipPools(const DescribeCoipPoolsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCoipPoolsOutcome(result.GetResultWithOwnership())
                            : DescribeCoipPoolsOutcome(std::move(result.GetError()));
}

DescribeConversionTasksOutcome EC2Client::DescribeConversionTasks(const DescribeConversionTasksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeConversionTasksOutcome(result.GetResultWithOwnership())
                            : DescribeConversionTasksOutcome(std::move(result.GetError()));
}

DescribeCustomerGatewaysOutcome EC2Client::DescribeCustomerGateways(const DescribeCustomerGatewaysRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCustomerGatewaysOutcome(result.GetResultWithOwnership())
                            : DescribeCustomerGatewaysOutcome(std::move(result.GetError()));
}

DescribeDeclarativePoliciesReportsOutcome EC2Client::DescribeDeclarativePoliciesReports(
    const DescribeDeclarativePoliciesReportsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeDeclarativePoliciesReportsOutcome(result.GetResultWithOwnership())
                            : DescribeDeclarativePoliciesReportsOutcome(std::move(result.GetError()));
}

DescribeDhcpOptionsOutcome EC2Client::DescribeDhcpOptions(const DescribeDhcpOptionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeDhcpOptionsOutcome(result.GetResultWithOwnership())
                            : DescribeDhcpOptionsOutcome(std::move(result.GetError()));
}

DescribeEgressOnlyInternetGatewaysOutcome EC2Client::DescribeEgressOnlyInternetGateways(
    const DescribeEgressOnlyInternetGatewaysRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeEgressOnlyInternetGatewaysOutcome(result.GetResultWithOwnership())
                            : DescribeEgressOnlyInternetGatewaysOutcome(std::move(result.GetError()));
}

DescribeElasticGpusOutcome EC2Client::DescribeElasticGpus(const DescribeElasticGpusRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeElasticGpusOutcome(result.GetResultWithOwnership())
                            : DescribeElasticGpusOutcome(std::move(result.GetError()));
}

DescribeExportImageTasksOutcome EC2Client::DescribeExportImageTasks(const DescribeExportImageTasksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeExportImageTasksOutcome(result.GetResultWithOwnership())
                            : DescribeExportImageTasksOutcome(std::move(result.GetError()));
}

DescribeExportTasksOutcome EC2Client::DescribeExportTasks(const DescribeExportTasksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeExportTasksOutcome(result.GetResultWithOwnership())
                            : DescribeExportTasksOutcome(std::move(result.GetError()));
}

DescribeFastLaunchImagesOutcome EC2Client::DescribeFastLaunchImages(const DescribeFastLaunchImagesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeFastLaunchImagesOutcome(result.GetResultWithOwnership())
                            : DescribeFastLaunchImagesOutcome(std::move(result.GetError()));
}

DescribeFastSnapshotRestoresOutcome EC2Client::DescribeFastSnapshotRestores(const DescribeFastSnapshotRestoresRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeFastSnapshotRestoresOutcome(result.GetResultWithOwnership())
                            : DescribeFastSnapshotRestoresOutcome(std::move(result.GetError()));
}

DescribeFleetHistoryOutcome EC2Client::DescribeFleetHistory(const DescribeFleetHistoryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeFleetHistoryOutcome(result.GetResultWithOwnership())
                            : DescribeFleetHistoryOutcome(std::move(result.GetError()));
}

DescribeFleetInstancesOutcome EC2Client::DescribeFleetInstances(const DescribeFleetInstancesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeFleetInstancesOutcome(result.GetResultWithOwnership())
                            : DescribeFleetInstancesOutcome(std::move(result.GetError()));
}

DescribeFleetsOutcome EC2Client::DescribeFleets(const DescribeFleetsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeFleetsOutcome(result.GetResultWithOwnership()) : DescribeFleetsOutcome(std::move(result.GetError()));
}

DescribeFlowLogsOutcome EC2Client::DescribeFlowLogs(const DescribeFlowLogsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeFlowLogsOutcome(result.GetResultWithOwnership())
                            : DescribeFlowLogsOutcome(std::move(result.GetError()));
}

DescribeFpgaImageAttributeOutcome EC2Client::DescribeFpgaImageAttribute(const DescribeFpgaImageAttributeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeFpgaImageAttributeOutcome(result.GetResultWithOwnership())
                            : DescribeFpgaImageAttributeOutcome(std::move(result.GetError()));
}

DescribeFpgaImagesOutcome EC2Client::DescribeFpgaImages(const DescribeFpgaImagesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeFpgaImagesOutcome(result.GetResultWithOwnership())
                            : DescribeFpgaImagesOutcome(std::move(result.GetError()));
}

DescribeHostReservationOfferingsOutcome EC2Client::DescribeHostReservationOfferings(
    const DescribeHostReservationOfferingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeHostReservationOfferingsOutcome(result.GetResultWithOwnership())
                            : DescribeHostReservationOfferingsOutcome(std::move(result.GetError()));
}

DescribeHostReservationsOutcome EC2Client::DescribeHostReservations(const DescribeHostReservationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeHostReservationsOutcome(result.GetResultWithOwnership())
                            : DescribeHostReservationsOutcome(std::move(result.GetError()));
}

DescribeHostsOutcome EC2Client::DescribeHosts(const DescribeHostsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeHostsOutcome(result.GetResultWithOwnership()) : DescribeHostsOutcome(std::move(result.GetError()));
}

DescribeIamInstanceProfileAssociationsOutcome EC2Client::DescribeIamInstanceProfileAssociations(
    const DescribeIamInstanceProfileAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIamInstanceProfileAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeIamInstanceProfileAssociationsOutcome(std::move(result.GetError()));
}

DescribeIdFormatOutcome EC2Client::DescribeIdFormat(const DescribeIdFormatRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIdFormatOutcome(result.GetResultWithOwnership())
                            : DescribeIdFormatOutcome(std::move(result.GetError()));
}

DescribeIdentityIdFormatOutcome EC2Client::DescribeIdentityIdFormat(const DescribeIdentityIdFormatRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIdentityIdFormatOutcome(result.GetResultWithOwnership())
                            : DescribeIdentityIdFormatOutcome(std::move(result.GetError()));
}

DescribeImageAttributeOutcome EC2Client::DescribeImageAttribute(const DescribeImageAttributeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeImageAttributeOutcome(result.GetResultWithOwnership())
                            : DescribeImageAttributeOutcome(std::move(result.GetError()));
}

DescribeImageReferencesOutcome EC2Client::DescribeImageReferences(const DescribeImageReferencesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeImageReferencesOutcome(result.GetResultWithOwnership())
                            : DescribeImageReferencesOutcome(std::move(result.GetError()));
}

DescribeImageUsageReportEntriesOutcome EC2Client::DescribeImageUsageReportEntries(
    const DescribeImageUsageReportEntriesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeImageUsageReportEntriesOutcome(result.GetResultWithOwnership())
                            : DescribeImageUsageReportEntriesOutcome(std::move(result.GetError()));
}

DescribeImageUsageReportsOutcome EC2Client::DescribeImageUsageReports(const DescribeImageUsageReportsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeImageUsageReportsOutcome(result.GetResultWithOwnership())
                            : DescribeImageUsageReportsOutcome(std::move(result.GetError()));
}

DescribeImagesOutcome EC2Client::DescribeImages(const DescribeImagesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeImagesOutcome(result.GetResultWithOwnership()) : DescribeImagesOutcome(std::move(result.GetError()));
}

DescribeImportImageTasksOutcome EC2Client::DescribeImportImageTasks(const DescribeImportImageTasksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeImportImageTasksOutcome(result.GetResultWithOwnership())
                            : DescribeImportImageTasksOutcome(std::move(result.GetError()));
}

DescribeImportSnapshotTasksOutcome EC2Client::DescribeImportSnapshotTasks(const DescribeImportSnapshotTasksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeImportSnapshotTasksOutcome(result.GetResultWithOwnership())
                            : DescribeImportSnapshotTasksOutcome(std::move(result.GetError()));
}

DescribeInstanceAttributeOutcome EC2Client::DescribeInstanceAttribute(const DescribeInstanceAttributeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceAttributeOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceAttributeOutcome(std::move(result.GetError()));
}

DescribeInstanceConnectEndpointsOutcome EC2Client::DescribeInstanceConnectEndpoints(
    const DescribeInstanceConnectEndpointsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceConnectEndpointsOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceConnectEndpointsOutcome(std::move(result.GetError()));
}

DescribeInstanceCreditSpecificationsOutcome EC2Client::DescribeInstanceCreditSpecifications(
    const DescribeInstanceCreditSpecificationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceCreditSpecificationsOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceCreditSpecificationsOutcome(std::move(result.GetError()));
}

DescribeInstanceEventNotificationAttributesOutcome EC2Client::DescribeInstanceEventNotificationAttributes(
    const DescribeInstanceEventNotificationAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceEventNotificationAttributesOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceEventNotificationAttributesOutcome(std::move(result.GetError()));
}

DescribeInstanceEventWindowsOutcome EC2Client::DescribeInstanceEventWindows(const DescribeInstanceEventWindowsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceEventWindowsOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceEventWindowsOutcome(std::move(result.GetError()));
}

DescribeInstanceImageMetadataOutcome EC2Client::DescribeInstanceImageMetadata(const DescribeInstanceImageMetadataRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceImageMetadataOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceImageMetadataOutcome(std::move(result.GetError()));
}

DescribeInstanceSqlHaHistoryStatesOutcome EC2Client::DescribeInstanceSqlHaHistoryStates(
    const DescribeInstanceSqlHaHistoryStatesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceSqlHaHistoryStatesOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceSqlHaHistoryStatesOutcome(std::move(result.GetError()));
}

DescribeInstanceSqlHaStatesOutcome EC2Client::DescribeInstanceSqlHaStates(const DescribeInstanceSqlHaStatesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceSqlHaStatesOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceSqlHaStatesOutcome(std::move(result.GetError()));
}

DescribeInstanceStatusOutcome EC2Client::DescribeInstanceStatus(const DescribeInstanceStatusRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceStatusOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceStatusOutcome(std::move(result.GetError()));
}

DescribeInstanceTopologyOutcome EC2Client::DescribeInstanceTopology(const DescribeInstanceTopologyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceTopologyOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceTopologyOutcome(std::move(result.GetError()));
}

DescribeInstanceTypeOfferingsOutcome EC2Client::DescribeInstanceTypeOfferings(const DescribeInstanceTypeOfferingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceTypeOfferingsOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceTypeOfferingsOutcome(std::move(result.GetError()));
}

DescribeInstanceTypesOutcome EC2Client::DescribeInstanceTypes(const DescribeInstanceTypesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstanceTypesOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceTypesOutcome(std::move(result.GetError()));
}

DescribeInstancesOutcome EC2Client::DescribeInstances(const DescribeInstancesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInstancesOutcome(result.GetResultWithOwnership())
                            : DescribeInstancesOutcome(std::move(result.GetError()));
}

DescribeInternetGatewaysOutcome EC2Client::DescribeInternetGateways(const DescribeInternetGatewaysRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInternetGatewaysOutcome(result.GetResultWithOwnership())
                            : DescribeInternetGatewaysOutcome(std::move(result.GetError()));
}

DescribeIpamByoasnOutcome EC2Client::DescribeIpamByoasn(const DescribeIpamByoasnRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamByoasnOutcome(result.GetResultWithOwnership())
                            : DescribeIpamByoasnOutcome(std::move(result.GetError()));
}

DescribeIpamExternalResourceVerificationTokensOutcome EC2Client::DescribeIpamExternalResourceVerificationTokens(
    const DescribeIpamExternalResourceVerificationTokensRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamExternalResourceVerificationTokensOutcome(result.GetResultWithOwnership())
                            : DescribeIpamExternalResourceVerificationTokensOutcome(std::move(result.GetError()));
}

DescribeIpamInternetRegistryAssociationsOutcome EC2Client::DescribeIpamInternetRegistryAssociations(
    const DescribeIpamInternetRegistryAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamInternetRegistryAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeIpamInternetRegistryAssociationsOutcome(std::move(result.GetError()));
}

DescribeIpamPoliciesOutcome EC2Client::DescribeIpamPolicies(const DescribeIpamPoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamPoliciesOutcome(result.GetResultWithOwnership())
                            : DescribeIpamPoliciesOutcome(std::move(result.GetError()));
}

DescribeIpamPoolAllocationsOutcome EC2Client::DescribeIpamPoolAllocations(const DescribeIpamPoolAllocationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamPoolAllocationsOutcome(result.GetResultWithOwnership())
                            : DescribeIpamPoolAllocationsOutcome(std::move(result.GetError()));
}

DescribeIpamPoolsOutcome EC2Client::DescribeIpamPools(const DescribeIpamPoolsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamPoolsOutcome(result.GetResultWithOwnership())
                            : DescribeIpamPoolsOutcome(std::move(result.GetError()));
}

DescribeIpamPrefixListResolverTargetsOutcome EC2Client::DescribeIpamPrefixListResolverTargets(
    const DescribeIpamPrefixListResolverTargetsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamPrefixListResolverTargetsOutcome(result.GetResultWithOwnership())
                            : DescribeIpamPrefixListResolverTargetsOutcome(std::move(result.GetError()));
}

DescribeIpamPrefixListResolversOutcome EC2Client::DescribeIpamPrefixListResolvers(
    const DescribeIpamPrefixListResolversRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamPrefixListResolversOutcome(result.GetResultWithOwnership())
                            : DescribeIpamPrefixListResolversOutcome(std::move(result.GetError()));
}

DescribeIpamResourceDiscoveriesOutcome EC2Client::DescribeIpamResourceDiscoveries(
    const DescribeIpamResourceDiscoveriesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamResourceDiscoveriesOutcome(result.GetResultWithOwnership())
                            : DescribeIpamResourceDiscoveriesOutcome(std::move(result.GetError()));
}

DescribeIpamResourceDiscoveryAssociationsOutcome EC2Client::DescribeIpamResourceDiscoveryAssociations(
    const DescribeIpamResourceDiscoveryAssociationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamResourceDiscoveryAssociationsOutcome(result.GetResultWithOwnership())
                            : DescribeIpamResourceDiscoveryAssociationsOutcome(std::move(result.GetError()));
}

DescribeIpamScopesOutcome EC2Client::DescribeIpamScopes(const DescribeIpamScopesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamScopesOutcome(result.GetResultWithOwnership())
                            : DescribeIpamScopesOutcome(std::move(result.GetError()));
}

DescribeIpamsOutcome EC2Client::DescribeIpams(const DescribeIpamsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpamsOutcome(result.GetResultWithOwnership()) : DescribeIpamsOutcome(std::move(result.GetError()));
}

DescribeIpv6PoolsOutcome EC2Client::DescribeIpv6Pools(const DescribeIpv6PoolsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeIpv6PoolsOutcome(result.GetResultWithOwnership())
                            : DescribeIpv6PoolsOutcome(std::move(result.GetError()));
}

DescribeKeyPairsOutcome EC2Client::DescribeKeyPairs(const DescribeKeyPairsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeKeyPairsOutcome(result.GetResultWithOwnership())
                            : DescribeKeyPairsOutcome(std::move(result.GetError()));
}

DescribeLaunchTemplateVersionsOutcome EC2Client::DescribeLaunchTemplateVersions(
    const DescribeLaunchTemplateVersionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeLaunchTemplateVersionsOutcome(result.GetResultWithOwnership())
                            : DescribeLaunchTemplateVersionsOutcome(std::move(result.GetError()));
}

DescribeLaunchTemplatesOutcome EC2Client::DescribeLaunchTemplates(const DescribeLaunchTemplatesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeLaunchTemplatesOutcome(result.GetResultWithOwnership())
                            : DescribeLaunchTemplatesOutcome(std::move(result.GetError()));
}
