/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class DescribeDBClusterGroupAutomatedBackupMembersRequest : public RDSRequest {
 public:
  AWS_RDS_API DescribeDBClusterGroupAutomatedBackupMembersRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DescribeDBClusterGroupAutomatedBackupMembers"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identifier of the DB cluster group.</p>
   */
  inline const Aws::String& GetDBClusterGroupIdentifier() const { return m_dBClusterGroupIdentifier; }
  inline bool DBClusterGroupIdentifierHasBeenSet() const { return m_dBClusterGroupIdentifierHasBeenSet; }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  void SetDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    m_dBClusterGroupIdentifierHasBeenSet = true;
    m_dBClusterGroupIdentifier = std::forward<DBClusterGroupIdentifierT>(value);
  }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  DescribeDBClusterGroupAutomatedBackupMembersRequest& WithDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    SetDBClusterGroupIdentifier(std::forward<DBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource ID of the DB cluster group. Use the resource ID for a DB cluster
   * group that was deleted.</p>
   */
  inline const Aws::String& GetDBClusterGroupResourceId() const { return m_dBClusterGroupResourceId; }
  inline bool DBClusterGroupResourceIdHasBeenSet() const { return m_dBClusterGroupResourceIdHasBeenSet; }
  template <typename DBClusterGroupResourceIdT = Aws::String>
  void SetDBClusterGroupResourceId(DBClusterGroupResourceIdT&& value) {
    m_dBClusterGroupResourceIdHasBeenSet = true;
    m_dBClusterGroupResourceId = std::forward<DBClusterGroupResourceIdT>(value);
  }
  template <typename DBClusterGroupResourceIdT = Aws::String>
  DescribeDBClusterGroupAutomatedBackupMembersRequest& WithDBClusterGroupResourceId(DBClusterGroupResourceIdT&& value) {
    SetDBClusterGroupResourceId(std::forward<DBClusterGroupResourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource ID of a DB cluster. If you specify it, Amazon RDS returns only
   * the backup members for that DB cluster.</p>
   */
  inline const Aws::String& GetDBClusterResourceId() const { return m_dBClusterResourceId; }
  inline bool DBClusterResourceIdHasBeenSet() const { return m_dBClusterResourceIdHasBeenSet; }
  template <typename DBClusterResourceIdT = Aws::String>
  void SetDBClusterResourceId(DBClusterResourceIdT&& value) {
    m_dBClusterResourceIdHasBeenSet = true;
    m_dBClusterResourceId = std::forward<DBClusterResourceIdT>(value);
  }
  template <typename DBClusterResourceIdT = Aws::String>
  DescribeDBClusterGroupAutomatedBackupMembersRequest& WithDBClusterResourceId(DBClusterResourceIdT&& value) {
    SetDBClusterResourceId(std::forward<DBClusterResourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The point in time for which to list the member DB clusters, in Universal
   * Coordinated Time (UTC). Amazon RDS returns the DB clusters that were members of
   * the DB cluster group at that time.</p> <p>This parameter is required.</p>
   * <p>Constraints: Must be within the restore window of the automated backups of
   * the DB cluster group.</p>
   */
  inline const Aws::Utils::DateTime& GetRestoreToTime() const { return m_restoreToTime; }
  inline bool RestoreToTimeHasBeenSet() const { return m_restoreToTimeHasBeenSet; }
  template <typename RestoreToTimeT = Aws::Utils::DateTime>
  void SetRestoreToTime(RestoreToTimeT&& value) {
    m_restoreToTimeHasBeenSet = true;
    m_restoreToTime = std::forward<RestoreToTimeT>(value);
  }
  template <typename RestoreToTimeT = Aws::Utils::DateTime>
  DescribeDBClusterGroupAutomatedBackupMembersRequest& WithRestoreToTime(RestoreToTimeT&& value) {
    SetRestoreToTime(std::forward<RestoreToTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of records to include in the response. If more records
   * exist than the specified <code>MaxRecords</code> value, the response includes a
   * pagination token called a marker that you can use to retrieve the remaining
   * results.</p> <p>Default: If you don't specify this parameter, the response
   * includes up to 100 records.</p> <p>Constraints: Minimum 20, maximum 100.</p>
   */
  inline int GetMaxRecords() const { return m_maxRecords; }
  inline bool MaxRecordsHasBeenSet() const { return m_maxRecordsHasBeenSet; }
  inline void SetMaxRecords(int value) {
    m_maxRecordsHasBeenSet = true;
    m_maxRecords = value;
  }
  inline DescribeDBClusterGroupAutomatedBackupMembersRequest& WithMaxRecords(int value) {
    SetMaxRecords(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional pagination token provided by a previous
   * <code>DescribeDBClusterGroupAutomatedBackupMembers</code> request. If this
   * parameter is specified, the response includes only records beyond the marker, up
   * to the value specified by <code>MaxRecords</code>.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  inline bool MarkerHasBeenSet() const { return m_markerHasBeenSet; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  DescribeDBClusterGroupAutomatedBackupMembersRequest& WithMarker(MarkerT&& value) {
    SetMarker(std::forward<MarkerT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupIdentifier;

  Aws::String m_dBClusterGroupResourceId;

  Aws::String m_dBClusterResourceId;

  Aws::Utils::DateTime m_restoreToTime{};

  int m_maxRecords{0};

  Aws::String m_marker;
  bool m_dBClusterGroupIdentifierHasBeenSet = false;
  bool m_dBClusterGroupResourceIdHasBeenSet = false;
  bool m_dBClusterResourceIdHasBeenSet = false;
  bool m_restoreToTimeHasBeenSet = false;
  bool m_maxRecordsHasBeenSet = false;
  bool m_markerHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
