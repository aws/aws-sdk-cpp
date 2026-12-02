/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/Filter.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class DescribeDataGroupsRequest : public RDSRequest {
 public:
  AWS_RDS_API DescribeDataGroupsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DescribeDataGroups"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The data group to describe. If you specify this parameter, Amazon RDS returns
   * only information about that data group. You can specify:</p> <ul> <li> <p>The
   * data group identifier.</p> </li> <li> <p>The data group ARN.</p> </li> </ul>
   */
  inline const Aws::String& GetDataGroupIdentifier() const { return m_dataGroupIdentifier; }
  inline bool DataGroupIdentifierHasBeenSet() const { return m_dataGroupIdentifierHasBeenSet; }
  template <typename DataGroupIdentifierT = Aws::String>
  void SetDataGroupIdentifier(DataGroupIdentifierT&& value) {
    m_dataGroupIdentifierHasBeenSet = true;
    m_dataGroupIdentifier = std::forward<DataGroupIdentifierT>(value);
  }
  template <typename DataGroupIdentifierT = Aws::String>
  DescribeDataGroupsRequest& WithDataGroupIdentifier(DataGroupIdentifierT&& value) {
    SetDataGroupIdentifier(std::forward<DataGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of a DB cluster. If you specify this parameter, Amazon RDS
   * returns only the data groups in that DB cluster.</p>
   */
  inline const Aws::String& GetDBClusterIdentifier() const { return m_dBClusterIdentifier; }
  inline bool DBClusterIdentifierHasBeenSet() const { return m_dBClusterIdentifierHasBeenSet; }
  template <typename DBClusterIdentifierT = Aws::String>
  void SetDBClusterIdentifier(DBClusterIdentifierT&& value) {
    m_dBClusterIdentifierHasBeenSet = true;
    m_dBClusterIdentifier = std::forward<DBClusterIdentifierT>(value);
  }
  template <typename DBClusterIdentifierT = Aws::String>
  DescribeDataGroupsRequest& WithDBClusterIdentifier(DBClusterIdentifierT&& value) {
    SetDBClusterIdentifier(std::forward<DBClusterIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that specifies one or more data groups to describe.</p> <p>Supported
   * Filters:</p> <ul> <li> <p> <code>datagroup-id</code> – Accepts data group
   * identifiers. The results list only includes information about the data groups
   * identified by these identifiers.</p> </li> <li> <p> <code>datagroup-name</code>
   * – Accepts data group names. The results list only includes information about the
   * data groups with these names.</p> </li> <li> <p> <code>db-cluster-id</code> –
   * Accepts DB cluster identifiers and DB cluster Amazon Resource Names (ARNs). The
   * results list only includes information about the data groups in the DB clusters
   * identified by these ARNs or identifiers.</p> </li> <li> <p>
   * <code>target-db-cluster-id</code> – Accepts DB cluster identifiers and DB
   * cluster ARNs. The results list only includes information about the data groups
   * that are being moved to the DB clusters identified by these ARNs or
   * identifiers.</p> </li> <li> <p> <code>datagroup-status</code> – Accepts data
   * group statuses. The results list only includes information about the data groups
   * with these statuses.</p> </li> </ul>
   */
  inline const Aws::Vector<Filter>& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = Aws::Vector<Filter>>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = Aws::Vector<Filter>>
  DescribeDataGroupsRequest& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  template <typename FiltersT = Filter>
  DescribeDataGroupsRequest& AddFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters.emplace_back(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of records to include in the response. If more records
   * exist than the specified <code>MaxRecords</code> value, the response includes a
   * pagination token called a marker that you can use to retrieve the remaining
   * results.</p> <p>Default: 100</p> <p>Constraints: Minimum 20, maximum 100.</p>
   */
  inline int GetMaxRecords() const { return m_maxRecords; }
  inline bool MaxRecordsHasBeenSet() const { return m_maxRecordsHasBeenSet; }
  inline void SetMaxRecords(int value) {
    m_maxRecordsHasBeenSet = true;
    m_maxRecords = value;
  }
  inline DescribeDataGroupsRequest& WithMaxRecords(int value) {
    SetMaxRecords(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional pagination token provided by a previous
   * <code>DescribeDataGroups</code> request. If this parameter is specified, the
   * response includes only records beyond the marker, up to the value specified by
   * <code>MaxRecords</code>.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  inline bool MarkerHasBeenSet() const { return m_markerHasBeenSet; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  DescribeDataGroupsRequest& WithMarker(MarkerT&& value) {
    SetMarker(std::forward<MarkerT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dataGroupIdentifier;

  Aws::String m_dBClusterIdentifier;

  Aws::Vector<Filter> m_filters;

  int m_maxRecords{0};

  Aws::String m_marker;
  bool m_dataGroupIdentifierHasBeenSet = false;
  bool m_dBClusterIdentifierHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
  bool m_maxRecordsHasBeenSet = false;
  bool m_markerHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
