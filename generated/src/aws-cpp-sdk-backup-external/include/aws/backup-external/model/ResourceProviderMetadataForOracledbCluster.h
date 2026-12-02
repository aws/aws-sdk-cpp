/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {

/**
 * <p>Contains metadata about an Oracle database cluster.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceProviderMetadataForOracledbCluster">AWS
 * API Reference</a></p>
 */
class ResourceProviderMetadataForOracledbCluster {
 public:
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadataForOracledbCluster() = default;
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadataForOracledbCluster(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadataForOracledbCluster& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The number of nodes in the Oracle database cluster.</p>
   */
  inline int GetClusterNodeCount() const { return m_clusterNodeCount; }
  inline bool ClusterNodeCountHasBeenSet() const { return m_clusterNodeCountHasBeenSet; }
  inline void SetClusterNodeCount(int value) {
    m_clusterNodeCountHasBeenSet = true;
    m_clusterNodeCount = value;
  }
  inline ResourceProviderMetadataForOracledbCluster& WithClusterNodeCount(int value) {
    SetClusterNodeCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of databases on the resource provider.</p>
   */
  inline int GetDatabaseCount() const { return m_databaseCount; }
  inline bool DatabaseCountHasBeenSet() const { return m_databaseCountHasBeenSet; }
  inline void SetDatabaseCount(int value) {
    m_databaseCountHasBeenSet = true;
    m_databaseCount = value;
  }
  inline ResourceProviderMetadataForOracledbCluster& WithDatabaseCount(int value) {
    SetDatabaseCount(value);
    return *this;
  }
  ///@}
 private:
  int m_clusterNodeCount{0};

  int m_databaseCount{0};
  bool m_clusterNodeCountHasBeenSet = false;
  bool m_databaseCountHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
