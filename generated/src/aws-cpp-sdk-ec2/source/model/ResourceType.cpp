/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/ResourceType.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace ResourceTypeMapper {

static const int capacity_reservation_HASH = HashingUtils::HashString("capacity-reservation");
static const int client_vpn_endpoint_HASH = HashingUtils::HashString("client-vpn-endpoint");
static const int customer_gateway_HASH = HashingUtils::HashString("customer-gateway");
static const int carrier_gateway_HASH = HashingUtils::HashString("carrier-gateway");
static const int coip_pool_HASH = HashingUtils::HashString("coip-pool");
static const int declarative_policies_report_HASH = HashingUtils::HashString("declarative-policies-report");
static const int dedicated_host_HASH = HashingUtils::HashString("dedicated-host");
static const int dhcp_options_HASH = HashingUtils::HashString("dhcp-options");
static const int egress_only_internet_gateway_HASH = HashingUtils::HashString("egress-only-internet-gateway");
static const int elastic_ip_HASH = HashingUtils::HashString("elastic-ip");
static const int elastic_gpu_HASH = HashingUtils::HashString("elastic-gpu");
static const int export_image_task_HASH = HashingUtils::HashString("export-image-task");
static const int export_instance_task_HASH = HashingUtils::HashString("export-instance-task");
static const int fca_policy_HASH = HashingUtils::HashString("fca-policy");
static const int fleet_HASH = HashingUtils::HashString("fleet");
static const int fpga_image_HASH = HashingUtils::HashString("fpga-image");
static const int host_reservation_HASH = HashingUtils::HashString("host-reservation");
static const int image_HASH = HashingUtils::HashString("image");
static const int image_usage_report_HASH = HashingUtils::HashString("image-usage-report");
static const int import_image_task_HASH = HashingUtils::HashString("import-image-task");
static const int import_snapshot_task_HASH = HashingUtils::HashString("import-snapshot-task");
static const int instance_HASH = HashingUtils::HashString("instance");
static const int instance_event_window_HASH = HashingUtils::HashString("instance-event-window");
static const int internet_gateway_HASH = HashingUtils::HashString("internet-gateway");
static const int ipam_HASH = HashingUtils::HashString("ipam");
static const int ipam_pool_HASH = HashingUtils::HashString("ipam-pool");
static const int ipam_scope_HASH = HashingUtils::HashString("ipam-scope");
static const int ipv4pool_ec2_HASH = HashingUtils::HashString("ipv4pool-ec2");
static const int ipv6pool_ec2_HASH = HashingUtils::HashString("ipv6pool-ec2");
static const int key_pair_HASH = HashingUtils::HashString("key-pair");
static const int launch_template_HASH = HashingUtils::HashString("launch-template");
static const int local_gateway_HASH = HashingUtils::HashString("local-gateway");
static const int local_gateway_route_table_HASH = HashingUtils::HashString("local-gateway-route-table");
static const int local_gateway_virtual_interface_HASH = HashingUtils::HashString("local-gateway-virtual-interface");
static const int local_gateway_virtual_interface_group_HASH = HashingUtils::HashString("local-gateway-virtual-interface-group");
static const int local_gateway_route_table_vpc_association_HASH = HashingUtils::HashString("local-gateway-route-table-vpc-association");
static const int local_gateway_route_table_virtual_interface_group_association_HASH =
    HashingUtils::HashString("local-gateway-route-table-virtual-interface-group-association");
static const int natgateway_HASH = HashingUtils::HashString("natgateway");
static const int network_acl_HASH = HashingUtils::HashString("network-acl");
static const int network_interface_HASH = HashingUtils::HashString("network-interface");
static const int network_insights_analysis_HASH = HashingUtils::HashString("network-insights-analysis");
static const int network_insights_path_HASH = HashingUtils::HashString("network-insights-path");
static const int network_insights_access_scope_HASH = HashingUtils::HashString("network-insights-access-scope");
static const int network_insights_access_scope_analysis_HASH = HashingUtils::HashString("network-insights-access-scope-analysis");
static const int outpost_lag_HASH = HashingUtils::HashString("outpost-lag");
static const int placement_group_HASH = HashingUtils::HashString("placement-group");
static const int prefix_list_HASH = HashingUtils::HashString("prefix-list");
static const int replace_root_volume_task_HASH = HashingUtils::HashString("replace-root-volume-task");
static const int reserved_instances_HASH = HashingUtils::HashString("reserved-instances");
static const int route_table_HASH = HashingUtils::HashString("route-table");
static const int security_group_HASH = HashingUtils::HashString("security-group");
static const int security_group_rule_HASH = HashingUtils::HashString("security-group-rule");
static const int service_link_virtual_interface_HASH = HashingUtils::HashString("service-link-virtual-interface");
static const int snapshot_HASH = HashingUtils::HashString("snapshot");
static const int spot_fleet_request_HASH = HashingUtils::HashString("spot-fleet-request");
static const int spot_instances_request_HASH = HashingUtils::HashString("spot-instances-request");
static const int subnet_HASH = HashingUtils::HashString("subnet");
static const int subnet_cidr_reservation_HASH = HashingUtils::HashString("subnet-cidr-reservation");
static const int traffic_mirror_filter_HASH = HashingUtils::HashString("traffic-mirror-filter");
static const int traffic_mirror_session_HASH = HashingUtils::HashString("traffic-mirror-session");
static const int traffic_mirror_target_HASH = HashingUtils::HashString("traffic-mirror-target");
static const int transit_gateway_HASH = HashingUtils::HashString("transit-gateway");
static const int transit_gateway_attachment_HASH = HashingUtils::HashString("transit-gateway-attachment");
static const int transit_gateway_connect_peer_HASH = HashingUtils::HashString("transit-gateway-connect-peer");
static const int transit_gateway_multicast_domain_HASH = HashingUtils::HashString("transit-gateway-multicast-domain");
static const int transit_gateway_policy_table_HASH = HashingUtils::HashString("transit-gateway-policy-table");
static const int transit_gateway_metering_policy_HASH = HashingUtils::HashString("transit-gateway-metering-policy");
static const int transit_gateway_route_table_HASH = HashingUtils::HashString("transit-gateway-route-table");
static const int transit_gateway_route_table_announcement_HASH = HashingUtils::HashString("transit-gateway-route-table-announcement");
static const int volume_HASH = HashingUtils::HashString("volume");
static const int vpc_HASH = HashingUtils::HashString("vpc");
static const int vpc_endpoint_HASH = HashingUtils::HashString("vpc-endpoint");
static const int vpc_endpoint_connection_HASH = HashingUtils::HashString("vpc-endpoint-connection");
static const int vpc_endpoint_service_HASH = HashingUtils::HashString("vpc-endpoint-service");
static const int vpc_endpoint_service_permission_HASH = HashingUtils::HashString("vpc-endpoint-service-permission");
static const int vpc_peering_connection_HASH = HashingUtils::HashString("vpc-peering-connection");
static const int vpn_connection_HASH = HashingUtils::HashString("vpn-connection");
static const int vpn_gateway_HASH = HashingUtils::HashString("vpn-gateway");
static const int vpc_flow_log_HASH = HashingUtils::HashString("vpc-flow-log");
static const int capacity_reservation_fleet_HASH = HashingUtils::HashString("capacity-reservation-fleet");
static const int traffic_mirror_filter_rule_HASH = HashingUtils::HashString("traffic-mirror-filter-rule");
static const int vpc_endpoint_connection_device_type_HASH = HashingUtils::HashString("vpc-endpoint-connection-device-type");
static const int verified_access_instance_HASH = HashingUtils::HashString("verified-access-instance");
static const int verified_access_group_HASH = HashingUtils::HashString("verified-access-group");
static const int verified_access_endpoint_HASH = HashingUtils::HashString("verified-access-endpoint");
static const int verified_access_policy_HASH = HashingUtils::HashString("verified-access-policy");
static const int verified_access_trust_provider_HASH = HashingUtils::HashString("verified-access-trust-provider");
static const int vpn_connection_device_type_HASH = HashingUtils::HashString("vpn-connection-device-type");
static const int vpc_block_public_access_exclusion_HASH = HashingUtils::HashString("vpc-block-public-access-exclusion");
static const int vpc_encryption_control_HASH = HashingUtils::HashString("vpc-encryption-control");
static const int route_server_HASH = HashingUtils::HashString("route-server");
static const int route_server_endpoint_HASH = HashingUtils::HashString("route-server-endpoint");
static const int route_server_peer_HASH = HashingUtils::HashString("route-server-peer");
static const int ipam_resource_discovery_HASH = HashingUtils::HashString("ipam-resource-discovery");
static const int ipam_resource_discovery_association_HASH = HashingUtils::HashString("ipam-resource-discovery-association");
static const int instance_connect_endpoint_HASH = HashingUtils::HashString("instance-connect-endpoint");
static const int verified_access_endpoint_target_HASH = HashingUtils::HashString("verified-access-endpoint-target");
static const int ipam_external_resource_verification_token_HASH = HashingUtils::HashString("ipam-external-resource-verification-token");
static const int capacity_block_HASH = HashingUtils::HashString("capacity-block");
static const int mac_modification_task_HASH = HashingUtils::HashString("mac-modification-task");
static const int ipam_prefix_list_resolver_HASH = HashingUtils::HashString("ipam-prefix-list-resolver");
static const int ipam_policy_HASH = HashingUtils::HashString("ipam-policy");
static const int ipam_prefix_list_resolver_target_HASH = HashingUtils::HashString("ipam-prefix-list-resolver-target");
static const int ipam_internet_registry_association_HASH = HashingUtils::HashString("ipam-internet-registry-association");
static const int secondary_interface_HASH = HashingUtils::HashString("secondary-interface");
static const int secondary_network_HASH = HashingUtils::HashString("secondary-network");
static const int secondary_subnet_HASH = HashingUtils::HashString("secondary-subnet");
static const int capacity_manager_data_export_HASH = HashingUtils::HashString("capacity-manager-data-export");
static const int vpn_concentrator_HASH = HashingUtils::HashString("vpn-concentrator");
static const int ipam_pool_allocation_HASH = HashingUtils::HashString("ipam-pool-allocation");
static const int capacity_reservation_cancellation_quote_HASH = HashingUtils::HashString("capacity-reservation-cancellation-quote");
static const int application_status_check_HASH = HashingUtils::HashString("application-status-check");
static const int capacity_reservation_modification_quote_HASH = HashingUtils::HashString("capacity-reservation-modification-quote");
static const int secondary_network_acl_HASH = HashingUtils::HashString("secondary-network-acl");
static const int secondary_network_acl_association_HASH = HashingUtils::HashString("secondary-network-acl-association");
static const int metric_category_HASH = HashingUtils::HashString("metric-category");
static const int virtual_edge_network_gateway_HASH = HashingUtils::HashString("virtual-edge-network-gateway");
static const int virtual_edge_network_gateway_route_table_HASH = HashingUtils::HashString("virtual-edge-network-gateway-route-table");
static const int virtual_edge_network_gateway_route_table_association_HASH =
    HashingUtils::HashString("virtual-edge-network-gateway-route-table-association");
static const int virtual_edge_network_route_server_peer_HASH = HashingUtils::HashString("virtual-edge-network-route-server-peer");

ResourceType GetResourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == capacity_reservation_HASH) {
    return ResourceType::capacity_reservation;
  } else if (hashCode == client_vpn_endpoint_HASH) {
    return ResourceType::client_vpn_endpoint;
  } else if (hashCode == customer_gateway_HASH) {
    return ResourceType::customer_gateway;
  } else if (hashCode == carrier_gateway_HASH) {
    return ResourceType::carrier_gateway;
  } else if (hashCode == coip_pool_HASH) {
    return ResourceType::coip_pool;
  } else if (hashCode == declarative_policies_report_HASH) {
    return ResourceType::declarative_policies_report;
  } else if (hashCode == dedicated_host_HASH) {
    return ResourceType::dedicated_host;
  } else if (hashCode == dhcp_options_HASH) {
    return ResourceType::dhcp_options;
  } else if (hashCode == egress_only_internet_gateway_HASH) {
    return ResourceType::egress_only_internet_gateway;
  } else if (hashCode == elastic_ip_HASH) {
    return ResourceType::elastic_ip;
  } else if (hashCode == elastic_gpu_HASH) {
    return ResourceType::elastic_gpu;
  } else if (hashCode == export_image_task_HASH) {
    return ResourceType::export_image_task;
  } else if (hashCode == export_instance_task_HASH) {
    return ResourceType::export_instance_task;
  } else if (hashCode == fca_policy_HASH) {
    return ResourceType::fca_policy;
  } else if (hashCode == fleet_HASH) {
    return ResourceType::fleet;
  } else if (hashCode == fpga_image_HASH) {
    return ResourceType::fpga_image;
  } else if (hashCode == host_reservation_HASH) {
    return ResourceType::host_reservation;
  } else if (hashCode == image_HASH) {
    return ResourceType::image;
  } else if (hashCode == image_usage_report_HASH) {
    return ResourceType::image_usage_report;
  } else if (hashCode == import_image_task_HASH) {
    return ResourceType::import_image_task;
  } else if (hashCode == import_snapshot_task_HASH) {
    return ResourceType::import_snapshot_task;
  } else if (hashCode == instance_HASH) {
    return ResourceType::instance;
  } else if (hashCode == instance_event_window_HASH) {
    return ResourceType::instance_event_window;
  } else if (hashCode == internet_gateway_HASH) {
    return ResourceType::internet_gateway;
  } else if (hashCode == ipam_HASH) {
    return ResourceType::ipam;
  } else if (hashCode == ipam_pool_HASH) {
    return ResourceType::ipam_pool;
  } else if (hashCode == ipam_scope_HASH) {
    return ResourceType::ipam_scope;
  } else if (hashCode == ipv4pool_ec2_HASH) {
    return ResourceType::ipv4pool_ec2;
  } else if (hashCode == ipv6pool_ec2_HASH) {
    return ResourceType::ipv6pool_ec2;
  } else if (hashCode == key_pair_HASH) {
    return ResourceType::key_pair;
  } else if (hashCode == launch_template_HASH) {
    return ResourceType::launch_template;
  } else if (hashCode == local_gateway_HASH) {
    return ResourceType::local_gateway;
  } else if (hashCode == local_gateway_route_table_HASH) {
    return ResourceType::local_gateway_route_table;
  } else if (hashCode == local_gateway_virtual_interface_HASH) {
    return ResourceType::local_gateway_virtual_interface;
  } else if (hashCode == local_gateway_virtual_interface_group_HASH) {
    return ResourceType::local_gateway_virtual_interface_group;
  } else if (hashCode == local_gateway_route_table_vpc_association_HASH) {
    return ResourceType::local_gateway_route_table_vpc_association;
  } else if (hashCode == local_gateway_route_table_virtual_interface_group_association_HASH) {
    return ResourceType::local_gateway_route_table_virtual_interface_group_association;
  } else if (hashCode == natgateway_HASH) {
    return ResourceType::natgateway;
  } else if (hashCode == network_acl_HASH) {
    return ResourceType::network_acl;
  } else if (hashCode == network_interface_HASH) {
    return ResourceType::network_interface;
  } else if (hashCode == network_insights_analysis_HASH) {
    return ResourceType::network_insights_analysis;
  } else if (hashCode == network_insights_path_HASH) {
    return ResourceType::network_insights_path;
  } else if (hashCode == network_insights_access_scope_HASH) {
    return ResourceType::network_insights_access_scope;
  } else if (hashCode == network_insights_access_scope_analysis_HASH) {
    return ResourceType::network_insights_access_scope_analysis;
  } else if (hashCode == outpost_lag_HASH) {
    return ResourceType::outpost_lag;
  } else if (hashCode == placement_group_HASH) {
    return ResourceType::placement_group;
  } else if (hashCode == prefix_list_HASH) {
    return ResourceType::prefix_list;
  } else if (hashCode == replace_root_volume_task_HASH) {
    return ResourceType::replace_root_volume_task;
  } else if (hashCode == reserved_instances_HASH) {
    return ResourceType::reserved_instances;
  } else if (hashCode == route_table_HASH) {
    return ResourceType::route_table;
  } else if (hashCode == security_group_HASH) {
    return ResourceType::security_group;
  } else if (hashCode == security_group_rule_HASH) {
    return ResourceType::security_group_rule;
  } else if (hashCode == service_link_virtual_interface_HASH) {
    return ResourceType::service_link_virtual_interface;
  } else if (hashCode == snapshot_HASH) {
    return ResourceType::snapshot;
  } else if (hashCode == spot_fleet_request_HASH) {
    return ResourceType::spot_fleet_request;
  } else if (hashCode == spot_instances_request_HASH) {
    return ResourceType::spot_instances_request;
  } else if (hashCode == subnet_HASH) {
    return ResourceType::subnet;
  } else if (hashCode == subnet_cidr_reservation_HASH) {
    return ResourceType::subnet_cidr_reservation;
  } else if (hashCode == traffic_mirror_filter_HASH) {
    return ResourceType::traffic_mirror_filter;
  } else if (hashCode == traffic_mirror_session_HASH) {
    return ResourceType::traffic_mirror_session;
  } else if (hashCode == traffic_mirror_target_HASH) {
    return ResourceType::traffic_mirror_target;
  } else if (hashCode == transit_gateway_HASH) {
    return ResourceType::transit_gateway;
  } else if (hashCode == transit_gateway_attachment_HASH) {
    return ResourceType::transit_gateway_attachment;
  } else if (hashCode == transit_gateway_connect_peer_HASH) {
    return ResourceType::transit_gateway_connect_peer;
  } else if (hashCode == transit_gateway_multicast_domain_HASH) {
    return ResourceType::transit_gateway_multicast_domain;
  } else if (hashCode == transit_gateway_policy_table_HASH) {
    return ResourceType::transit_gateway_policy_table;
  } else if (hashCode == transit_gateway_metering_policy_HASH) {
    return ResourceType::transit_gateway_metering_policy;
  } else if (hashCode == transit_gateway_route_table_HASH) {
    return ResourceType::transit_gateway_route_table;
  } else if (hashCode == transit_gateway_route_table_announcement_HASH) {
    return ResourceType::transit_gateway_route_table_announcement;
  } else if (hashCode == volume_HASH) {
    return ResourceType::volume;
  } else if (hashCode == vpc_HASH) {
    return ResourceType::vpc;
  } else if (hashCode == vpc_endpoint_HASH) {
    return ResourceType::vpc_endpoint;
  } else if (hashCode == vpc_endpoint_connection_HASH) {
    return ResourceType::vpc_endpoint_connection;
  } else if (hashCode == vpc_endpoint_service_HASH) {
    return ResourceType::vpc_endpoint_service;
  } else if (hashCode == vpc_endpoint_service_permission_HASH) {
    return ResourceType::vpc_endpoint_service_permission;
  } else if (hashCode == vpc_peering_connection_HASH) {
    return ResourceType::vpc_peering_connection;
  } else if (hashCode == vpn_connection_HASH) {
    return ResourceType::vpn_connection;
  } else if (hashCode == vpn_gateway_HASH) {
    return ResourceType::vpn_gateway;
  } else if (hashCode == vpc_flow_log_HASH) {
    return ResourceType::vpc_flow_log;
  } else if (hashCode == capacity_reservation_fleet_HASH) {
    return ResourceType::capacity_reservation_fleet;
  } else if (hashCode == traffic_mirror_filter_rule_HASH) {
    return ResourceType::traffic_mirror_filter_rule;
  } else if (hashCode == vpc_endpoint_connection_device_type_HASH) {
    return ResourceType::vpc_endpoint_connection_device_type;
  } else if (hashCode == verified_access_instance_HASH) {
    return ResourceType::verified_access_instance;
  } else if (hashCode == verified_access_group_HASH) {
    return ResourceType::verified_access_group;
  } else if (hashCode == verified_access_endpoint_HASH) {
    return ResourceType::verified_access_endpoint;
  } else if (hashCode == verified_access_policy_HASH) {
    return ResourceType::verified_access_policy;
  } else if (hashCode == verified_access_trust_provider_HASH) {
    return ResourceType::verified_access_trust_provider;
  } else if (hashCode == vpn_connection_device_type_HASH) {
    return ResourceType::vpn_connection_device_type;
  } else if (hashCode == vpc_block_public_access_exclusion_HASH) {
    return ResourceType::vpc_block_public_access_exclusion;
  } else if (hashCode == vpc_encryption_control_HASH) {
    return ResourceType::vpc_encryption_control;
  } else if (hashCode == route_server_HASH) {
    return ResourceType::route_server;
  } else if (hashCode == route_server_endpoint_HASH) {
    return ResourceType::route_server_endpoint;
  } else if (hashCode == route_server_peer_HASH) {
    return ResourceType::route_server_peer;
  } else if (hashCode == ipam_resource_discovery_HASH) {
    return ResourceType::ipam_resource_discovery;
  } else if (hashCode == ipam_resource_discovery_association_HASH) {
    return ResourceType::ipam_resource_discovery_association;
  } else if (hashCode == instance_connect_endpoint_HASH) {
    return ResourceType::instance_connect_endpoint;
  } else if (hashCode == verified_access_endpoint_target_HASH) {
    return ResourceType::verified_access_endpoint_target;
  } else if (hashCode == ipam_external_resource_verification_token_HASH) {
    return ResourceType::ipam_external_resource_verification_token;
  } else if (hashCode == capacity_block_HASH) {
    return ResourceType::capacity_block;
  } else if (hashCode == mac_modification_task_HASH) {
    return ResourceType::mac_modification_task;
  } else if (hashCode == ipam_prefix_list_resolver_HASH) {
    return ResourceType::ipam_prefix_list_resolver;
  } else if (hashCode == ipam_policy_HASH) {
    return ResourceType::ipam_policy;
  } else if (hashCode == ipam_prefix_list_resolver_target_HASH) {
    return ResourceType::ipam_prefix_list_resolver_target;
  } else if (hashCode == ipam_internet_registry_association_HASH) {
    return ResourceType::ipam_internet_registry_association;
  } else if (hashCode == secondary_interface_HASH) {
    return ResourceType::secondary_interface;
  } else if (hashCode == secondary_network_HASH) {
    return ResourceType::secondary_network;
  } else if (hashCode == secondary_subnet_HASH) {
    return ResourceType::secondary_subnet;
  } else if (hashCode == capacity_manager_data_export_HASH) {
    return ResourceType::capacity_manager_data_export;
  } else if (hashCode == vpn_concentrator_HASH) {
    return ResourceType::vpn_concentrator;
  } else if (hashCode == ipam_pool_allocation_HASH) {
    return ResourceType::ipam_pool_allocation;
  } else if (hashCode == capacity_reservation_cancellation_quote_HASH) {
    return ResourceType::capacity_reservation_cancellation_quote;
  } else if (hashCode == application_status_check_HASH) {
    return ResourceType::application_status_check;
  } else if (hashCode == capacity_reservation_modification_quote_HASH) {
    return ResourceType::capacity_reservation_modification_quote;
  } else if (hashCode == secondary_network_acl_HASH) {
    return ResourceType::secondary_network_acl;
  } else if (hashCode == secondary_network_acl_association_HASH) {
    return ResourceType::secondary_network_acl_association;
  } else if (hashCode == metric_category_HASH) {
    return ResourceType::metric_category;
  } else if (hashCode == virtual_edge_network_gateway_HASH) {
    return ResourceType::virtual_edge_network_gateway;
  } else if (hashCode == virtual_edge_network_gateway_route_table_HASH) {
    return ResourceType::virtual_edge_network_gateway_route_table;
  } else if (hashCode == virtual_edge_network_gateway_route_table_association_HASH) {
    return ResourceType::virtual_edge_network_gateway_route_table_association;
  } else if (hashCode == virtual_edge_network_route_server_peer_HASH) {
    return ResourceType::virtual_edge_network_route_server_peer;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceType>(hashCode);
  }

  return ResourceType::NOT_SET;
}

Aws::String GetNameForResourceType(ResourceType enumValue) {
  switch (enumValue) {
    case ResourceType::NOT_SET:
      return {};
    case ResourceType::capacity_reservation:
      return "capacity-reservation";
    case ResourceType::client_vpn_endpoint:
      return "client-vpn-endpoint";
    case ResourceType::customer_gateway:
      return "customer-gateway";
    case ResourceType::carrier_gateway:
      return "carrier-gateway";
    case ResourceType::coip_pool:
      return "coip-pool";
    case ResourceType::declarative_policies_report:
      return "declarative-policies-report";
    case ResourceType::dedicated_host:
      return "dedicated-host";
    case ResourceType::dhcp_options:
      return "dhcp-options";
    case ResourceType::egress_only_internet_gateway:
      return "egress-only-internet-gateway";
    case ResourceType::elastic_ip:
      return "elastic-ip";
    case ResourceType::elastic_gpu:
      return "elastic-gpu";
    case ResourceType::export_image_task:
      return "export-image-task";
    case ResourceType::export_instance_task:
      return "export-instance-task";
    case ResourceType::fca_policy:
      return "fca-policy";
    case ResourceType::fleet:
      return "fleet";
    case ResourceType::fpga_image:
      return "fpga-image";
    case ResourceType::host_reservation:
      return "host-reservation";
    case ResourceType::image:
      return "image";
    case ResourceType::image_usage_report:
      return "image-usage-report";
    case ResourceType::import_image_task:
      return "import-image-task";
    case ResourceType::import_snapshot_task:
      return "import-snapshot-task";
    case ResourceType::instance:
      return "instance";
    case ResourceType::instance_event_window:
      return "instance-event-window";
    case ResourceType::internet_gateway:
      return "internet-gateway";
    case ResourceType::ipam:
      return "ipam";
    case ResourceType::ipam_pool:
      return "ipam-pool";
    case ResourceType::ipam_scope:
      return "ipam-scope";
    case ResourceType::ipv4pool_ec2:
      return "ipv4pool-ec2";
    case ResourceType::ipv6pool_ec2:
      return "ipv6pool-ec2";
    case ResourceType::key_pair:
      return "key-pair";
    case ResourceType::launch_template:
      return "launch-template";
    case ResourceType::local_gateway:
      return "local-gateway";
    case ResourceType::local_gateway_route_table:
      return "local-gateway-route-table";
    case ResourceType::local_gateway_virtual_interface:
      return "local-gateway-virtual-interface";
    case ResourceType::local_gateway_virtual_interface_group:
      return "local-gateway-virtual-interface-group";
    case ResourceType::local_gateway_route_table_vpc_association:
      return "local-gateway-route-table-vpc-association";
    case ResourceType::local_gateway_route_table_virtual_interface_group_association:
      return "local-gateway-route-table-virtual-interface-group-association";
    case ResourceType::natgateway:
      return "natgateway";
    case ResourceType::network_acl:
      return "network-acl";
    case ResourceType::network_interface:
      return "network-interface";
    case ResourceType::network_insights_analysis:
      return "network-insights-analysis";
    case ResourceType::network_insights_path:
      return "network-insights-path";
    case ResourceType::network_insights_access_scope:
      return "network-insights-access-scope";
    case ResourceType::network_insights_access_scope_analysis:
      return "network-insights-access-scope-analysis";
    case ResourceType::outpost_lag:
      return "outpost-lag";
    case ResourceType::placement_group:
      return "placement-group";
    case ResourceType::prefix_list:
      return "prefix-list";
    case ResourceType::replace_root_volume_task:
      return "replace-root-volume-task";
    case ResourceType::reserved_instances:
      return "reserved-instances";
    case ResourceType::route_table:
      return "route-table";
    case ResourceType::security_group:
      return "security-group";
    case ResourceType::security_group_rule:
      return "security-group-rule";
    case ResourceType::service_link_virtual_interface:
      return "service-link-virtual-interface";
    case ResourceType::snapshot:
      return "snapshot";
    case ResourceType::spot_fleet_request:
      return "spot-fleet-request";
    case ResourceType::spot_instances_request:
      return "spot-instances-request";
    case ResourceType::subnet:
      return "subnet";
    case ResourceType::subnet_cidr_reservation:
      return "subnet-cidr-reservation";
    case ResourceType::traffic_mirror_filter:
      return "traffic-mirror-filter";
    case ResourceType::traffic_mirror_session:
      return "traffic-mirror-session";
    case ResourceType::traffic_mirror_target:
      return "traffic-mirror-target";
    case ResourceType::transit_gateway:
      return "transit-gateway";
    case ResourceType::transit_gateway_attachment:
      return "transit-gateway-attachment";
    case ResourceType::transit_gateway_connect_peer:
      return "transit-gateway-connect-peer";
    case ResourceType::transit_gateway_multicast_domain:
      return "transit-gateway-multicast-domain";
    case ResourceType::transit_gateway_policy_table:
      return "transit-gateway-policy-table";
    case ResourceType::transit_gateway_metering_policy:
      return "transit-gateway-metering-policy";
    case ResourceType::transit_gateway_route_table:
      return "transit-gateway-route-table";
    case ResourceType::transit_gateway_route_table_announcement:
      return "transit-gateway-route-table-announcement";
    case ResourceType::volume:
      return "volume";
    case ResourceType::vpc:
      return "vpc";
    case ResourceType::vpc_endpoint:
      return "vpc-endpoint";
    case ResourceType::vpc_endpoint_connection:
      return "vpc-endpoint-connection";
    case ResourceType::vpc_endpoint_service:
      return "vpc-endpoint-service";
    case ResourceType::vpc_endpoint_service_permission:
      return "vpc-endpoint-service-permission";
    case ResourceType::vpc_peering_connection:
      return "vpc-peering-connection";
    case ResourceType::vpn_connection:
      return "vpn-connection";
    case ResourceType::vpn_gateway:
      return "vpn-gateway";
    case ResourceType::vpc_flow_log:
      return "vpc-flow-log";
    case ResourceType::capacity_reservation_fleet:
      return "capacity-reservation-fleet";
    case ResourceType::traffic_mirror_filter_rule:
      return "traffic-mirror-filter-rule";
    case ResourceType::vpc_endpoint_connection_device_type:
      return "vpc-endpoint-connection-device-type";
    case ResourceType::verified_access_instance:
      return "verified-access-instance";
    case ResourceType::verified_access_group:
      return "verified-access-group";
    case ResourceType::verified_access_endpoint:
      return "verified-access-endpoint";
    case ResourceType::verified_access_policy:
      return "verified-access-policy";
    case ResourceType::verified_access_trust_provider:
      return "verified-access-trust-provider";
    case ResourceType::vpn_connection_device_type:
      return "vpn-connection-device-type";
    case ResourceType::vpc_block_public_access_exclusion:
      return "vpc-block-public-access-exclusion";
    case ResourceType::vpc_encryption_control:
      return "vpc-encryption-control";
    case ResourceType::route_server:
      return "route-server";
    case ResourceType::route_server_endpoint:
      return "route-server-endpoint";
    case ResourceType::route_server_peer:
      return "route-server-peer";
    case ResourceType::ipam_resource_discovery:
      return "ipam-resource-discovery";
    case ResourceType::ipam_resource_discovery_association:
      return "ipam-resource-discovery-association";
    case ResourceType::instance_connect_endpoint:
      return "instance-connect-endpoint";
    case ResourceType::verified_access_endpoint_target:
      return "verified-access-endpoint-target";
    case ResourceType::ipam_external_resource_verification_token:
      return "ipam-external-resource-verification-token";
    case ResourceType::capacity_block:
      return "capacity-block";
    case ResourceType::mac_modification_task:
      return "mac-modification-task";
    case ResourceType::ipam_prefix_list_resolver:
      return "ipam-prefix-list-resolver";
    case ResourceType::ipam_policy:
      return "ipam-policy";
    case ResourceType::ipam_prefix_list_resolver_target:
      return "ipam-prefix-list-resolver-target";
    case ResourceType::ipam_internet_registry_association:
      return "ipam-internet-registry-association";
    case ResourceType::secondary_interface:
      return "secondary-interface";
    case ResourceType::secondary_network:
      return "secondary-network";
    case ResourceType::secondary_subnet:
      return "secondary-subnet";
    case ResourceType::capacity_manager_data_export:
      return "capacity-manager-data-export";
    case ResourceType::vpn_concentrator:
      return "vpn-concentrator";
    case ResourceType::ipam_pool_allocation:
      return "ipam-pool-allocation";
    case ResourceType::capacity_reservation_cancellation_quote:
      return "capacity-reservation-cancellation-quote";
    case ResourceType::application_status_check:
      return "application-status-check";
    case ResourceType::capacity_reservation_modification_quote:
      return "capacity-reservation-modification-quote";
    case ResourceType::secondary_network_acl:
      return "secondary-network-acl";
    case ResourceType::secondary_network_acl_association:
      return "secondary-network-acl-association";
    case ResourceType::metric_category:
      return "metric-category";
    case ResourceType::virtual_edge_network_gateway:
      return "virtual-edge-network-gateway";
    case ResourceType::virtual_edge_network_gateway_route_table:
      return "virtual-edge-network-gateway-route-table";
    case ResourceType::virtual_edge_network_gateway_route_table_association:
      return "virtual-edge-network-gateway-route-table-association";
    case ResourceType::virtual_edge_network_route_server_peer:
      return "virtual-edge-network-route-server-peer";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceTypeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
