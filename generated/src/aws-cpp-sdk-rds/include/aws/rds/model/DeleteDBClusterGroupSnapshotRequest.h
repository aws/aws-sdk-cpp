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
class DeleteDBClusterGroupSnapshotRequest : public RDSRequest {
 public:
  AWS_RDS_API DeleteDBClusterGroupSnapshotRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteDBClusterGroupSnapshot"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identifier of the DB cluster group snapshot to delete.</p>
   */
  inline const Aws::String& GetDBClusterGroupSnapshotIdentifier() const { return m_dBClusterGroupSnapshotIdentifier; }
  inline bool DBClusterGroupSnapshotIdentifierHasBeenSet() const { return m_dBClusterGroupSnapshotIdentifierHasBeenSet; }
  template <typename DBClusterGroupSnapshotIdentifierT = Aws::String>
  void SetDBClusterGroupSnapshotIdentifier(DBClusterGroupSnapshotIdentifierT&& value) {
    m_dBClusterGroupSnapshotIdentifierHasBeenSet = true;
    m_dBClusterGroupSnapshotIdentifier = std::forward<DBClusterGroupSnapshotIdentifierT>(value);
  }
  template <typename DBClusterGroupSnapshotIdentifierT = Aws::String>
  DeleteDBClusterGroupSnapshotRequest& WithDBClusterGroupSnapshotIdentifier(DBClusterGroupSnapshotIdentifierT&& value) {
    SetDBClusterGroupSnapshotIdentifier(std::forward<DBClusterGroupSnapshotIdentifierT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupSnapshotIdentifier;
  bool m_dBClusterGroupSnapshotIdentifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
