/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/rds/model/SourceType.h>

using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {
namespace SourceTypeMapper {

static const int db_instance_HASH = HashingUtils::HashString("db-instance");
static const int db_parameter_group_HASH = HashingUtils::HashString("db-parameter-group");
static const int db_security_group_HASH = HashingUtils::HashString("db-security-group");
static const int db_snapshot_HASH = HashingUtils::HashString("db-snapshot");
static const int db_cluster_HASH = HashingUtils::HashString("db-cluster");
static const int db_cluster_snapshot_HASH = HashingUtils::HashString("db-cluster-snapshot");
static const int custom_engine_version_HASH = HashingUtils::HashString("custom-engine-version");
static const int db_proxy_HASH = HashingUtils::HashString("db-proxy");
static const int blue_green_deployment_HASH = HashingUtils::HashString("blue-green-deployment");
static const int db_shard_group_HASH = HashingUtils::HashString("db-shard-group");
static const int zero_etl_HASH = HashingUtils::HashString("zero-etl");
static const int db_cluster_group_HASH = HashingUtils::HashString("db-cluster-group");
static const int integration_s3tables_HASH = HashingUtils::HashString("integration-s3tables");
static const int db_cluster_group_snapshot_HASH = HashingUtils::HashString("db-cluster-group-snapshot");
static const int data_group_HASH = HashingUtils::HashString("data-group");

SourceType GetSourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == db_instance_HASH) {
    return SourceType::db_instance;
  } else if (hashCode == db_parameter_group_HASH) {
    return SourceType::db_parameter_group;
  } else if (hashCode == db_security_group_HASH) {
    return SourceType::db_security_group;
  } else if (hashCode == db_snapshot_HASH) {
    return SourceType::db_snapshot;
  } else if (hashCode == db_cluster_HASH) {
    return SourceType::db_cluster;
  } else if (hashCode == db_cluster_snapshot_HASH) {
    return SourceType::db_cluster_snapshot;
  } else if (hashCode == custom_engine_version_HASH) {
    return SourceType::custom_engine_version;
  } else if (hashCode == db_proxy_HASH) {
    return SourceType::db_proxy;
  } else if (hashCode == blue_green_deployment_HASH) {
    return SourceType::blue_green_deployment;
  } else if (hashCode == db_shard_group_HASH) {
    return SourceType::db_shard_group;
  } else if (hashCode == zero_etl_HASH) {
    return SourceType::zero_etl;
  } else if (hashCode == db_cluster_group_HASH) {
    return SourceType::db_cluster_group;
  } else if (hashCode == integration_s3tables_HASH) {
    return SourceType::integration_s3tables;
  } else if (hashCode == db_cluster_group_snapshot_HASH) {
    return SourceType::db_cluster_group_snapshot;
  } else if (hashCode == data_group_HASH) {
    return SourceType::data_group;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SourceType>(hashCode);
  }

  return SourceType::NOT_SET;
}

Aws::String GetNameForSourceType(SourceType enumValue) {
  switch (enumValue) {
    case SourceType::NOT_SET:
      return {};
    case SourceType::db_instance:
      return "db-instance";
    case SourceType::db_parameter_group:
      return "db-parameter-group";
    case SourceType::db_security_group:
      return "db-security-group";
    case SourceType::db_snapshot:
      return "db-snapshot";
    case SourceType::db_cluster:
      return "db-cluster";
    case SourceType::db_cluster_snapshot:
      return "db-cluster-snapshot";
    case SourceType::custom_engine_version:
      return "custom-engine-version";
    case SourceType::db_proxy:
      return "db-proxy";
    case SourceType::blue_green_deployment:
      return "blue-green-deployment";
    case SourceType::db_shard_group:
      return "db-shard-group";
    case SourceType::zero_etl:
      return "zero-etl";
    case SourceType::db_cluster_group:
      return "db-cluster-group";
    case SourceType::integration_s3tables:
      return "integration-s3tables";
    case SourceType::db_cluster_group_snapshot:
      return "db-cluster-group-snapshot";
    case SourceType::data_group:
      return "data-group";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SourceTypeMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
