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
class DeleteDBClusterGroupRequest : public RDSRequest {
 public:
  AWS_RDS_API DeleteDBClusterGroupRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteDBClusterGroup"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identifier of the DB cluster group to delete.</p>
   */
  inline const Aws::String& GetDBClusterGroupIdentifier() const { return m_dBClusterGroupIdentifier; }
  inline bool DBClusterGroupIdentifierHasBeenSet() const { return m_dBClusterGroupIdentifierHasBeenSet; }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  void SetDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    m_dBClusterGroupIdentifierHasBeenSet = true;
    m_dBClusterGroupIdentifier = std::forward<DBClusterGroupIdentifierT>(value);
  }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  DeleteDBClusterGroupRequest& WithDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    SetDBClusterGroupIdentifier(std::forward<DBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to remove the automated backups of the DB cluster group
   * immediately after you delete the DB cluster group. If you keep them, Amazon RDS
   * retains them and you can restore from them with
   * <code>RestoreDBClusterGroupToPointInTime</code>.</p> <p>The default is to remove
   * the automated backups immediately after the DB cluster group is deleted.</p>
   */
  inline bool GetDeleteAutomatedBackups() const { return m_deleteAutomatedBackups; }
  inline bool DeleteAutomatedBackupsHasBeenSet() const { return m_deleteAutomatedBackupsHasBeenSet; }
  inline void SetDeleteAutomatedBackups(bool value) {
    m_deleteAutomatedBackupsHasBeenSet = true;
    m_deleteAutomatedBackups = value;
  }
  inline DeleteDBClusterGroupRequest& WithDeleteAutomatedBackups(bool value) {
    SetDeleteAutomatedBackups(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupIdentifier;

  bool m_deleteAutomatedBackups{false};
  bool m_dBClusterGroupIdentifierHasBeenSet = false;
  bool m_deleteAutomatedBackupsHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
