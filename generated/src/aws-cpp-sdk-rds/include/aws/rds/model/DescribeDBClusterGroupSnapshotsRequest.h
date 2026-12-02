/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/DBClusterGroupSnapshotType.h>
#include <aws/rds/model/Filter.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class DescribeDBClusterGroupSnapshotsRequest : public RDSRequest {
 public:
  AWS_RDS_API DescribeDBClusterGroupSnapshotsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DescribeDBClusterGroupSnapshots"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identifier of a DB cluster group. If you specify it, Amazon RDS returns
   * only snapshots of that DB cluster group.</p>
   */
  inline const Aws::String& GetDBClusterGroupIdentifier() const { return m_dBClusterGroupIdentifier; }
  inline bool DBClusterGroupIdentifierHasBeenSet() const { return m_dBClusterGroupIdentifierHasBeenSet; }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  void SetDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    m_dBClusterGroupIdentifierHasBeenSet = true;
    m_dBClusterGroupIdentifier = std::forward<DBClusterGroupIdentifierT>(value);
  }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  DescribeDBClusterGroupSnapshotsRequest& WithDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    SetDBClusterGroupIdentifier(std::forward<DBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of a DB cluster group snapshot. If you specify it, Amazon RDS
   * returns only information about that snapshot.</p>
   */
  inline const Aws::String& GetDBClusterGroupSnapshotIdentifier() const { return m_dBClusterGroupSnapshotIdentifier; }
  inline bool DBClusterGroupSnapshotIdentifierHasBeenSet() const { return m_dBClusterGroupSnapshotIdentifierHasBeenSet; }
  template <typename DBClusterGroupSnapshotIdentifierT = Aws::String>
  void SetDBClusterGroupSnapshotIdentifier(DBClusterGroupSnapshotIdentifierT&& value) {
    m_dBClusterGroupSnapshotIdentifierHasBeenSet = true;
    m_dBClusterGroupSnapshotIdentifier = std::forward<DBClusterGroupSnapshotIdentifierT>(value);
  }
  template <typename DBClusterGroupSnapshotIdentifierT = Aws::String>
  DescribeDBClusterGroupSnapshotsRequest& WithDBClusterGroupSnapshotIdentifier(DBClusterGroupSnapshotIdentifierT&& value) {
    SetDBClusterGroupSnapshotIdentifier(std::forward<DBClusterGroupSnapshotIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of DB cluster group snapshots to return.</p> <p>Valid Values:</p>
   * <ul> <li> <p> <code>manual</code> - Snapshots that you created.</p> </li> <li>
   * <p> <code>automated</code> - Snapshots that Amazon RDS created as automated
   * backups.</p> </li> <li> <p> <code>awsbackup</code> - Snapshots that Amazon Web
   * Services Backup created.</p> </li> </ul>
   */
  inline DBClusterGroupSnapshotType GetSnapshotType() const { return m_snapshotType; }
  inline bool SnapshotTypeHasBeenSet() const { return m_snapshotTypeHasBeenSet; }
  inline void SetSnapshotType(DBClusterGroupSnapshotType value) {
    m_snapshotTypeHasBeenSet = true;
    m_snapshotType = value;
  }
  inline DescribeDBClusterGroupSnapshotsRequest& WithSnapshotType(DBClusterGroupSnapshotType value) {
    SetSnapshotType(value);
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
  inline DescribeDBClusterGroupSnapshotsRequest& WithMaxRecords(int value) {
    SetMaxRecords(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional pagination token provided by a previous
   * <code>DescribeDBClusterGroupSnapshots</code> request. If this parameter is
   * specified, the response includes only records beyond the marker, up to the value
   * specified by <code>MaxRecords</code>.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  inline bool MarkerHasBeenSet() const { return m_markerHasBeenSet; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  DescribeDBClusterGroupSnapshotsRequest& WithMarker(MarkerT&& value) {
    SetMarker(std::forward<MarkerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that specifies one or more DB cluster group snapshots to
   * describe.</p>
   */
  inline const Aws::Vector<Filter>& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = Aws::Vector<Filter>>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = Aws::Vector<Filter>>
  DescribeDBClusterGroupSnapshotsRequest& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  template <typename FiltersT = Filter>
  DescribeDBClusterGroupSnapshotsRequest& AddFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters.emplace_back(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupIdentifier;

  Aws::String m_dBClusterGroupSnapshotIdentifier;

  DBClusterGroupSnapshotType m_snapshotType{DBClusterGroupSnapshotType::NOT_SET};

  int m_maxRecords{0};

  Aws::String m_marker;

  Aws::Vector<Filter> m_filters;
  bool m_dBClusterGroupIdentifierHasBeenSet = false;
  bool m_dBClusterGroupSnapshotIdentifierHasBeenSet = false;
  bool m_snapshotTypeHasBeenSet = false;
  bool m_maxRecordsHasBeenSet = false;
  bool m_markerHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
