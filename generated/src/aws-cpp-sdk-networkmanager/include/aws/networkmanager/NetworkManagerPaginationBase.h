/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/networkmanager/model/DescribeGlobalNetworksPaginationTraits.h>
#include <aws/networkmanager/model/GetConnectPeerAssociationsPaginationTraits.h>
#include <aws/networkmanager/model/GetConnectionsPaginationTraits.h>
#include <aws/networkmanager/model/GetCoreNetworkChangeEventsPaginationTraits.h>
#include <aws/networkmanager/model/GetCoreNetworkChangeSetPaginationTraits.h>
#include <aws/networkmanager/model/GetCustomerGatewayAssociationsPaginationTraits.h>
#include <aws/networkmanager/model/GetDevicesPaginationTraits.h>
#include <aws/networkmanager/model/GetLinkAssociationsPaginationTraits.h>
#include <aws/networkmanager/model/GetLinksPaginationTraits.h>
#include <aws/networkmanager/model/GetNetworkResourceCountsPaginationTraits.h>
#include <aws/networkmanager/model/GetNetworkResourceRelationshipsPaginationTraits.h>
#include <aws/networkmanager/model/GetNetworkResourcesPaginationTraits.h>
#include <aws/networkmanager/model/GetNetworkRoutesPaginationTraits.h>
#include <aws/networkmanager/model/GetNetworkTelemetryPaginationTraits.h>
#include <aws/networkmanager/model/GetSitesPaginationTraits.h>
#include <aws/networkmanager/model/GetSseConnectRoutesPaginationTraits.h>
#include <aws/networkmanager/model/GetTransitGatewayConnectPeerAssociationsPaginationTraits.h>
#include <aws/networkmanager/model/GetTransitGatewayRegistrationsPaginationTraits.h>
#include <aws/networkmanager/model/ListAttachmentNatConfigurationsPaginationTraits.h>
#include <aws/networkmanager/model/ListAttachmentRoutingPolicyAssociationsPaginationTraits.h>
#include <aws/networkmanager/model/ListAttachmentsPaginationTraits.h>
#include <aws/networkmanager/model/ListConnectPeersPaginationTraits.h>
#include <aws/networkmanager/model/ListContextChangesPaginationTraits.h>
#include <aws/networkmanager/model/ListContextStoreAssociationsPaginationTraits.h>
#include <aws/networkmanager/model/ListContextStoresPaginationTraits.h>
#include <aws/networkmanager/model/ListContextsPaginationTraits.h>
#include <aws/networkmanager/model/ListCoreNetworkDryRunRoutesPaginationTraits.h>
#include <aws/networkmanager/model/ListCoreNetworkPolicyVersionsPaginationTraits.h>
#include <aws/networkmanager/model/ListCoreNetworkPrefixListAssociationsPaginationTraits.h>
#include <aws/networkmanager/model/ListCoreNetworkRoutingInformationPaginationTraits.h>
#include <aws/networkmanager/model/ListCoreNetworksPaginationTraits.h>
#include <aws/networkmanager/model/ListNetworkScopePrincipalsPaginationTraits.h>
#include <aws/networkmanager/model/ListNetworkScopesPaginationTraits.h>
#include <aws/networkmanager/model/ListPeeringsPaginationTraits.h>
#include <aws/networkmanager/model/ListSSERegionsPaginationTraits.h>
#include <aws/networkmanager/model/ListSseConnectTransitGatewayAttachmentsPaginationTraits.h>
#include <aws/networkmanager/model/ListSseConnectsPaginationTraits.h>

#include <memory>

namespace Aws {
namespace NetworkManager {

template <typename DerivedClient>
class NetworkManagerPaginationBase {
 public:
  /**
   * Create a paginator for DescribeGlobalNetworks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeGlobalNetworksRequest,
                                    Pagination::DescribeGlobalNetworksPaginationTraits<DerivedClient>>
  DescribeGlobalNetworksPaginator(const Model::DescribeGlobalNetworksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeGlobalNetworksRequest,
                                             Pagination::DescribeGlobalNetworksPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetConnections operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetConnectionsRequest, Pagination::GetConnectionsPaginationTraits<DerivedClient>>
  GetConnectionsPaginator(const Model::GetConnectionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetConnectionsRequest,
                                             Pagination::GetConnectionsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for GetConnectPeerAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetConnectPeerAssociationsRequest,
                                    Pagination::GetConnectPeerAssociationsPaginationTraits<DerivedClient>>
  GetConnectPeerAssociationsPaginator(const Model::GetConnectPeerAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetConnectPeerAssociationsRequest,
                                             Pagination::GetConnectPeerAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetCoreNetworkChangeEvents operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetCoreNetworkChangeEventsRequest,
                                    Pagination::GetCoreNetworkChangeEventsPaginationTraits<DerivedClient>>
  GetCoreNetworkChangeEventsPaginator(const Model::GetCoreNetworkChangeEventsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetCoreNetworkChangeEventsRequest,
                                             Pagination::GetCoreNetworkChangeEventsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetCoreNetworkChangeSet operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetCoreNetworkChangeSetRequest,
                                    Pagination::GetCoreNetworkChangeSetPaginationTraits<DerivedClient>>
  GetCoreNetworkChangeSetPaginator(const Model::GetCoreNetworkChangeSetRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetCoreNetworkChangeSetRequest,
                                             Pagination::GetCoreNetworkChangeSetPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetCustomerGatewayAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetCustomerGatewayAssociationsRequest,
                                    Pagination::GetCustomerGatewayAssociationsPaginationTraits<DerivedClient>>
  GetCustomerGatewayAssociationsPaginator(const Model::GetCustomerGatewayAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetCustomerGatewayAssociationsRequest,
                                             Pagination::GetCustomerGatewayAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetDevices operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetDevicesRequest, Pagination::GetDevicesPaginationTraits<DerivedClient>>
  GetDevicesPaginator(const Model::GetDevicesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetDevicesRequest,
                                             Pagination::GetDevicesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                    request};
  }

  /**
   * Create a paginator for GetLinkAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetLinkAssociationsRequest,
                                    Pagination::GetLinkAssociationsPaginationTraits<DerivedClient>>
  GetLinkAssociationsPaginator(const Model::GetLinkAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetLinkAssociationsRequest,
                                             Pagination::GetLinkAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetLinks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetLinksRequest, Pagination::GetLinksPaginationTraits<DerivedClient>>
  GetLinksPaginator(const Model::GetLinksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetLinksRequest, Pagination::GetLinksPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetNetworkResourceCounts operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetNetworkResourceCountsRequest,
                                    Pagination::GetNetworkResourceCountsPaginationTraits<DerivedClient>>
  GetNetworkResourceCountsPaginator(const Model::GetNetworkResourceCountsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetNetworkResourceCountsRequest,
                                             Pagination::GetNetworkResourceCountsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetNetworkResourceRelationships operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetNetworkResourceRelationshipsRequest,
                                    Pagination::GetNetworkResourceRelationshipsPaginationTraits<DerivedClient>>
  GetNetworkResourceRelationshipsPaginator(const Model::GetNetworkResourceRelationshipsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetNetworkResourceRelationshipsRequest,
                                             Pagination::GetNetworkResourceRelationshipsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetNetworkResources operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetNetworkResourcesRequest,
                                    Pagination::GetNetworkResourcesPaginationTraits<DerivedClient>>
  GetNetworkResourcesPaginator(const Model::GetNetworkResourcesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetNetworkResourcesRequest,
                                             Pagination::GetNetworkResourcesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetNetworkRoutes operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetNetworkRoutesRequest,
                                    Pagination::GetNetworkRoutesPaginationTraits<DerivedClient>>
  GetNetworkRoutesPaginator(const Model::GetNetworkRoutesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetNetworkRoutesRequest,
                                             Pagination::GetNetworkRoutesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for GetNetworkTelemetry operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetNetworkTelemetryRequest,
                                    Pagination::GetNetworkTelemetryPaginationTraits<DerivedClient>>
  GetNetworkTelemetryPaginator(const Model::GetNetworkTelemetryRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetNetworkTelemetryRequest,
                                             Pagination::GetNetworkTelemetryPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetSites operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetSitesRequest, Pagination::GetSitesPaginationTraits<DerivedClient>>
  GetSitesPaginator(const Model::GetSitesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetSitesRequest, Pagination::GetSitesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetSseConnectRoutes operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetSseConnectRoutesRequest,
                                    Pagination::GetSseConnectRoutesPaginationTraits<DerivedClient>>
  GetSseConnectRoutesPaginator(const Model::GetSseConnectRoutesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetSseConnectRoutesRequest,
                                             Pagination::GetSseConnectRoutesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetTransitGatewayConnectPeerAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetTransitGatewayConnectPeerAssociationsRequest,
                                    Pagination::GetTransitGatewayConnectPeerAssociationsPaginationTraits<DerivedClient>>
  GetTransitGatewayConnectPeerAssociationsPaginator(const Model::GetTransitGatewayConnectPeerAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetTransitGatewayConnectPeerAssociationsRequest,
                                             Pagination::GetTransitGatewayConnectPeerAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetTransitGatewayRegistrations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetTransitGatewayRegistrationsRequest,
                                    Pagination::GetTransitGatewayRegistrationsPaginationTraits<DerivedClient>>
  GetTransitGatewayRegistrationsPaginator(const Model::GetTransitGatewayRegistrationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetTransitGatewayRegistrationsRequest,
                                             Pagination::GetTransitGatewayRegistrationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAttachmentNatConfigurations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAttachmentNatConfigurationsRequest,
                                    Pagination::ListAttachmentNatConfigurationsPaginationTraits<DerivedClient>>
  ListAttachmentNatConfigurationsPaginator(const Model::ListAttachmentNatConfigurationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAttachmentNatConfigurationsRequest,
                                             Pagination::ListAttachmentNatConfigurationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAttachmentRoutingPolicyAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAttachmentRoutingPolicyAssociationsRequest,
                                    Pagination::ListAttachmentRoutingPolicyAssociationsPaginationTraits<DerivedClient>>
  ListAttachmentRoutingPolicyAssociationsPaginator(const Model::ListAttachmentRoutingPolicyAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAttachmentRoutingPolicyAssociationsRequest,
                                             Pagination::ListAttachmentRoutingPolicyAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAttachments operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAttachmentsRequest,
                                    Pagination::ListAttachmentsPaginationTraits<DerivedClient>>
  ListAttachmentsPaginator(const Model::ListAttachmentsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAttachmentsRequest,
                                             Pagination::ListAttachmentsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListConnectPeers operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListConnectPeersRequest,
                                    Pagination::ListConnectPeersPaginationTraits<DerivedClient>>
  ListConnectPeersPaginator(const Model::ListConnectPeersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListConnectPeersRequest,
                                             Pagination::ListConnectPeersPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListContextChanges operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContextChangesRequest,
                                    Pagination::ListContextChangesPaginationTraits<DerivedClient>>
  ListContextChangesPaginator(const Model::ListContextChangesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContextChangesRequest,
                                             Pagination::ListContextChangesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListContexts operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContextsRequest, Pagination::ListContextsPaginationTraits<DerivedClient>>
  ListContextsPaginator(const Model::ListContextsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContextsRequest,
                                             Pagination::ListContextsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }

  /**
   * Create a paginator for ListContextStoreAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContextStoreAssociationsRequest,
                                    Pagination::ListContextStoreAssociationsPaginationTraits<DerivedClient>>
  ListContextStoreAssociationsPaginator(const Model::ListContextStoreAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContextStoreAssociationsRequest,
                                             Pagination::ListContextStoreAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListContextStores operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContextStoresRequest,
                                    Pagination::ListContextStoresPaginationTraits<DerivedClient>>
  ListContextStoresPaginator(const Model::ListContextStoresRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContextStoresRequest,
                                             Pagination::ListContextStoresPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListCoreNetworkDryRunRoutes operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCoreNetworkDryRunRoutesRequest,
                                    Pagination::ListCoreNetworkDryRunRoutesPaginationTraits<DerivedClient>>
  ListCoreNetworkDryRunRoutesPaginator(const Model::ListCoreNetworkDryRunRoutesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCoreNetworkDryRunRoutesRequest,
                                             Pagination::ListCoreNetworkDryRunRoutesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListCoreNetworkPolicyVersions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCoreNetworkPolicyVersionsRequest,
                                    Pagination::ListCoreNetworkPolicyVersionsPaginationTraits<DerivedClient>>
  ListCoreNetworkPolicyVersionsPaginator(const Model::ListCoreNetworkPolicyVersionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCoreNetworkPolicyVersionsRequest,
                                             Pagination::ListCoreNetworkPolicyVersionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListCoreNetworkPrefixListAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCoreNetworkPrefixListAssociationsRequest,
                                    Pagination::ListCoreNetworkPrefixListAssociationsPaginationTraits<DerivedClient>>
  ListCoreNetworkPrefixListAssociationsPaginator(const Model::ListCoreNetworkPrefixListAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCoreNetworkPrefixListAssociationsRequest,
                                             Pagination::ListCoreNetworkPrefixListAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListCoreNetworkRoutingInformation operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCoreNetworkRoutingInformationRequest,
                                    Pagination::ListCoreNetworkRoutingInformationPaginationTraits<DerivedClient>>
  ListCoreNetworkRoutingInformationPaginator(const Model::ListCoreNetworkRoutingInformationRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCoreNetworkRoutingInformationRequest,
                                             Pagination::ListCoreNetworkRoutingInformationPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListCoreNetworks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCoreNetworksRequest,
                                    Pagination::ListCoreNetworksPaginationTraits<DerivedClient>>
  ListCoreNetworksPaginator(const Model::ListCoreNetworksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCoreNetworksRequest,
                                             Pagination::ListCoreNetworksPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListNetworkScopePrincipals operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListNetworkScopePrincipalsRequest,
                                    Pagination::ListNetworkScopePrincipalsPaginationTraits<DerivedClient>>
  ListNetworkScopePrincipalsPaginator(const Model::ListNetworkScopePrincipalsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListNetworkScopePrincipalsRequest,
                                             Pagination::ListNetworkScopePrincipalsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListNetworkScopes operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListNetworkScopesRequest,
                                    Pagination::ListNetworkScopesPaginationTraits<DerivedClient>>
  ListNetworkScopesPaginator(const Model::ListNetworkScopesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListNetworkScopesRequest,
                                             Pagination::ListNetworkScopesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPeerings operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPeeringsRequest, Pagination::ListPeeringsPaginationTraits<DerivedClient>>
  ListPeeringsPaginator(const Model::ListPeeringsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPeeringsRequest,
                                             Pagination::ListPeeringsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }

  /**
   * Create a paginator for ListSseConnects operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSseConnectsRequest,
                                    Pagination::ListSseConnectsPaginationTraits<DerivedClient>>
  ListSseConnectsPaginator(const Model::ListSseConnectsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSseConnectsRequest,
                                             Pagination::ListSseConnectsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListSseConnectTransitGatewayAttachments operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSseConnectTransitGatewayAttachmentsRequest,
                                    Pagination::ListSseConnectTransitGatewayAttachmentsPaginationTraits<DerivedClient>>
  ListSseConnectTransitGatewayAttachmentsPaginator(const Model::ListSseConnectTransitGatewayAttachmentsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSseConnectTransitGatewayAttachmentsRequest,
                                             Pagination::ListSseConnectTransitGatewayAttachmentsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListSSERegions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSSERegionsRequest, Pagination::ListSSERegionsPaginationTraits<DerivedClient>>
  ListSSERegionsPaginator(const Model::ListSSERegionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSSERegionsRequest,
                                             Pagination::ListSSERegionsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }
};
}  // namespace NetworkManager
}  // namespace Aws
