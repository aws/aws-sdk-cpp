/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class AddDBClusterToDBClusterGroupRequest : public RDSRequest {
 public:
  AWS_RDS_API AddDBClusterToDBClusterGroupRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AddDBClusterToDBClusterGroup"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identifier of the DB cluster group to add the DB cluster to.</p>
   */
  inline const Aws::String& GetDBClusterGroupIdentifier() const { return m_dBClusterGroupIdentifier; }
  inline bool DBClusterGroupIdentifierHasBeenSet() const { return m_dBClusterGroupIdentifierHasBeenSet; }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  void SetDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    m_dBClusterGroupIdentifierHasBeenSet = true;
    m_dBClusterGroupIdentifier = std::forward<DBClusterGroupIdentifierT>(value);
  }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  AddDBClusterToDBClusterGroupRequest& WithDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    SetDBClusterGroupIdentifier(std::forward<DBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the DB cluster to add to the DB cluster group.</p>
   */
  inline const Aws::String& GetDBClusterIdentifier() const { return m_dBClusterIdentifier; }
  inline bool DBClusterIdentifierHasBeenSet() const { return m_dBClusterIdentifierHasBeenSet; }
  template <typename DBClusterIdentifierT = Aws::String>
  void SetDBClusterIdentifier(DBClusterIdentifierT&& value) {
    m_dBClusterIdentifierHasBeenSet = true;
    m_dBClusterIdentifier = std::forward<DBClusterIdentifierT>(value);
  }
  template <typename DBClusterIdentifierT = Aws::String>
  AddDBClusterToDBClusterGroupRequest& WithDBClusterIdentifier(DBClusterIdentifierT&& value) {
    SetDBClusterIdentifier(std::forward<DBClusterIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The upgrade wave to assign to the DB cluster in the DB cluster group. When
   * the DB cluster group is upgraded, Amazon RDS upgrades its member DB clusters in
   * waves, in ascending order of wave number. To change the wave later, use
   * <code>ModifyDBCluster</code>.</p> <p>Default: <code>1</code> </p>
   * <p>Constraints: Must be a value from 1 to 10.</p>
   */
  inline int GetDBClusterGroupUpgradeWave() const { return m_dBClusterGroupUpgradeWave; }
  inline bool DBClusterGroupUpgradeWaveHasBeenSet() const { return m_dBClusterGroupUpgradeWaveHasBeenSet; }
  inline void SetDBClusterGroupUpgradeWave(int value) {
    m_dBClusterGroupUpgradeWaveHasBeenSet = true;
    m_dBClusterGroupUpgradeWave = value;
  }
  inline AddDBClusterToDBClusterGroupRequest& WithDBClusterGroupUpgradeWave(int value) {
    SetDBClusterGroupUpgradeWave(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupIdentifier;

  Aws::String m_dBClusterIdentifier;

  int m_dBClusterGroupUpgradeWave{0};
  bool m_dBClusterGroupIdentifierHasBeenSet = false;
  bool m_dBClusterIdentifierHasBeenSet = false;
  bool m_dBClusterGroupUpgradeWaveHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
