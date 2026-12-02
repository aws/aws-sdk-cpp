/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/networkmanager/NetworkManagerClient.h>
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

namespace Aws {
namespace NetworkManager {

using DescribeGlobalNetworksPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::DescribeGlobalNetworksRequest,
                                      Pagination::DescribeGlobalNetworksPaginationTraits<NetworkManagerClient>>;
using GetConnectionsPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetConnectionsRequest,
                                                                  Pagination::GetConnectionsPaginationTraits<NetworkManagerClient>>;
using GetConnectPeerAssociationsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetConnectPeerAssociationsRequest,
                                      Pagination::GetConnectPeerAssociationsPaginationTraits<NetworkManagerClient>>;
using GetCoreNetworkChangeEventsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetCoreNetworkChangeEventsRequest,
                                      Pagination::GetCoreNetworkChangeEventsPaginationTraits<NetworkManagerClient>>;
using GetCoreNetworkChangeSetPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetCoreNetworkChangeSetRequest,
                                      Pagination::GetCoreNetworkChangeSetPaginationTraits<NetworkManagerClient>>;
using GetCustomerGatewayAssociationsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetCustomerGatewayAssociationsRequest,
                                      Pagination::GetCustomerGatewayAssociationsPaginationTraits<NetworkManagerClient>>;
using GetDevicesPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetDevicesRequest,
                                                              Pagination::GetDevicesPaginationTraits<NetworkManagerClient>>;
using GetLinkAssociationsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetLinkAssociationsRequest,
                                      Pagination::GetLinkAssociationsPaginationTraits<NetworkManagerClient>>;
using GetLinksPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetLinksRequest,
                                                            Pagination::GetLinksPaginationTraits<NetworkManagerClient>>;
using GetNetworkResourceCountsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetNetworkResourceCountsRequest,
                                      Pagination::GetNetworkResourceCountsPaginationTraits<NetworkManagerClient>>;
using GetNetworkResourceRelationshipsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetNetworkResourceRelationshipsRequest,
                                      Pagination::GetNetworkResourceRelationshipsPaginationTraits<NetworkManagerClient>>;
using GetNetworkResourcesPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetNetworkResourcesRequest,
                                      Pagination::GetNetworkResourcesPaginationTraits<NetworkManagerClient>>;
using GetNetworkRoutesPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetNetworkRoutesRequest,
                                                                    Pagination::GetNetworkRoutesPaginationTraits<NetworkManagerClient>>;
using GetNetworkTelemetryPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetNetworkTelemetryRequest,
                                      Pagination::GetNetworkTelemetryPaginationTraits<NetworkManagerClient>>;
using GetSitesPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetSitesRequest,
                                                            Pagination::GetSitesPaginationTraits<NetworkManagerClient>>;
using GetSseConnectRoutesPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetSseConnectRoutesRequest,
                                      Pagination::GetSseConnectRoutesPaginationTraits<NetworkManagerClient>>;
using GetTransitGatewayConnectPeerAssociationsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetTransitGatewayConnectPeerAssociationsRequest,
                                      Pagination::GetTransitGatewayConnectPeerAssociationsPaginationTraits<NetworkManagerClient>>;
using GetTransitGatewayRegistrationsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::GetTransitGatewayRegistrationsRequest,
                                      Pagination::GetTransitGatewayRegistrationsPaginationTraits<NetworkManagerClient>>;
using ListAttachmentNatConfigurationsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListAttachmentNatConfigurationsRequest,
                                      Pagination::ListAttachmentNatConfigurationsPaginationTraits<NetworkManagerClient>>;
using ListAttachmentRoutingPolicyAssociationsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListAttachmentRoutingPolicyAssociationsRequest,
                                      Pagination::ListAttachmentRoutingPolicyAssociationsPaginationTraits<NetworkManagerClient>>;
using ListAttachmentsPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListAttachmentsRequest,
                                                                   Pagination::ListAttachmentsPaginationTraits<NetworkManagerClient>>;
using ListConnectPeersPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListConnectPeersRequest,
                                                                    Pagination::ListConnectPeersPaginationTraits<NetworkManagerClient>>;
using ListContextChangesPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListContextChangesRequest,
                                                                      Pagination::ListContextChangesPaginationTraits<NetworkManagerClient>>;
using ListContextsPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListContextsRequest,
                                                                Pagination::ListContextsPaginationTraits<NetworkManagerClient>>;
using ListContextStoreAssociationsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListContextStoreAssociationsRequest,
                                      Pagination::ListContextStoreAssociationsPaginationTraits<NetworkManagerClient>>;
using ListContextStoresPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListContextStoresRequest,
                                                                     Pagination::ListContextStoresPaginationTraits<NetworkManagerClient>>;
using ListCoreNetworkDryRunRoutesPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListCoreNetworkDryRunRoutesRequest,
                                      Pagination::ListCoreNetworkDryRunRoutesPaginationTraits<NetworkManagerClient>>;
using ListCoreNetworkPolicyVersionsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListCoreNetworkPolicyVersionsRequest,
                                      Pagination::ListCoreNetworkPolicyVersionsPaginationTraits<NetworkManagerClient>>;
using ListCoreNetworkPrefixListAssociationsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListCoreNetworkPrefixListAssociationsRequest,
                                      Pagination::ListCoreNetworkPrefixListAssociationsPaginationTraits<NetworkManagerClient>>;
using ListCoreNetworkRoutingInformationPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListCoreNetworkRoutingInformationRequest,
                                      Pagination::ListCoreNetworkRoutingInformationPaginationTraits<NetworkManagerClient>>;
using ListCoreNetworksPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListCoreNetworksRequest,
                                                                    Pagination::ListCoreNetworksPaginationTraits<NetworkManagerClient>>;
using ListNetworkScopePrincipalsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListNetworkScopePrincipalsRequest,
                                      Pagination::ListNetworkScopePrincipalsPaginationTraits<NetworkManagerClient>>;
using ListNetworkScopesPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListNetworkScopesRequest,
                                                                     Pagination::ListNetworkScopesPaginationTraits<NetworkManagerClient>>;
using ListPeeringsPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListPeeringsRequest,
                                                                Pagination::ListPeeringsPaginationTraits<NetworkManagerClient>>;
using ListSseConnectsPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListSseConnectsRequest,
                                                                   Pagination::ListSseConnectsPaginationTraits<NetworkManagerClient>>;
using ListSseConnectTransitGatewayAttachmentsPaginator =
    Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListSseConnectTransitGatewayAttachmentsRequest,
                                      Pagination::ListSseConnectTransitGatewayAttachmentsPaginationTraits<NetworkManagerClient>>;
using ListSSERegionsPaginator = Aws::Utils::Pagination::Paginator<NetworkManagerClient, Model::ListSSERegionsRequest,
                                                                  Pagination::ListSSERegionsPaginationTraits<NetworkManagerClient>>;

}  // namespace NetworkManager
}  // namespace Aws
