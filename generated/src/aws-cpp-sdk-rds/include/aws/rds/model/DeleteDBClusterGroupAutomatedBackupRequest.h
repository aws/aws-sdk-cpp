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
class DeleteDBClusterGroupAutomatedBackupRequest : public RDSRequest {
 public:
  AWS_RDS_API DeleteDBClusterGroupAutomatedBackupRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteDBClusterGroupAutomatedBackup"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The resource ID of the DB cluster group whose automated backups you want to
   * delete. The resource ID identifies the backups even after the DB cluster group
   * is deleted.</p>
   */
  inline const Aws::String& GetDBClusterGroupResourceId() const { return m_dBClusterGroupResourceId; }
  inline bool DBClusterGroupResourceIdHasBeenSet() const { return m_dBClusterGroupResourceIdHasBeenSet; }
  template <typename DBClusterGroupResourceIdT = Aws::String>
  void SetDBClusterGroupResourceId(DBClusterGroupResourceIdT&& value) {
    m_dBClusterGroupResourceIdHasBeenSet = true;
    m_dBClusterGroupResourceId = std::forward<DBClusterGroupResourceIdT>(value);
  }
  template <typename DBClusterGroupResourceIdT = Aws::String>
  DeleteDBClusterGroupAutomatedBackupRequest& WithDBClusterGroupResourceId(DBClusterGroupResourceIdT&& value) {
    SetDBClusterGroupResourceId(std::forward<DBClusterGroupResourceIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupResourceId;
  bool m_dBClusterGroupResourceIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
