/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/DBClusterGroupSnapshot.h>
#include <aws/rds/model/ResponseMetadata.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Xml {
class XmlDocument;
}  // namespace Xml
}  // namespace Utils
namespace RDS {
namespace Model {
class DescribeDBClusterGroupSnapshotsResult {
 public:
  AWS_RDS_API DescribeDBClusterGroupSnapshotsResult() = default;
  AWS_RDS_API DescribeDBClusterGroupSnapshotsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_RDS_API DescribeDBClusterGroupSnapshotsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>A list of DB cluster group snapshots.</p>
   */
  inline const Aws::Vector<DBClusterGroupSnapshot>& GetDBClusterGroupSnapshots() const { return m_dBClusterGroupSnapshots; }
  template <typename DBClusterGroupSnapshotsT = Aws::Vector<DBClusterGroupSnapshot>>
  void SetDBClusterGroupSnapshots(DBClusterGroupSnapshotsT&& value) {
    m_dBClusterGroupSnapshotsHasBeenSet = true;
    m_dBClusterGroupSnapshots = std::forward<DBClusterGroupSnapshotsT>(value);
  }
  template <typename DBClusterGroupSnapshotsT = Aws::Vector<DBClusterGroupSnapshot>>
  DescribeDBClusterGroupSnapshotsResult& WithDBClusterGroupSnapshots(DBClusterGroupSnapshotsT&& value) {
    SetDBClusterGroupSnapshots(std::forward<DBClusterGroupSnapshotsT>(value));
    return *this;
  }
  template <typename DBClusterGroupSnapshotsT = DBClusterGroupSnapshot>
  DescribeDBClusterGroupSnapshotsResult& AddDBClusterGroupSnapshots(DBClusterGroupSnapshotsT&& value) {
    m_dBClusterGroupSnapshotsHasBeenSet = true;
    m_dBClusterGroupSnapshots.emplace_back(std::forward<DBClusterGroupSnapshotsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A pagination token that can be used in a later
   * <code>DescribeDBClusterGroupSnapshots</code> request.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  DescribeDBClusterGroupSnapshotsResult& WithMarker(MarkerT&& value) {
    SetMarker(std::forward<MarkerT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const ResponseMetadata& GetResponseMetadata() const { return m_responseMetadata; }
  template <typename ResponseMetadataT = ResponseMetadata>
  void SetResponseMetadata(ResponseMetadataT&& value) {
    m_responseMetadataHasBeenSet = true;
    m_responseMetadata = std::forward<ResponseMetadataT>(value);
  }
  template <typename ResponseMetadataT = ResponseMetadata>
  DescribeDBClusterGroupSnapshotsResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<DBClusterGroupSnapshot> m_dBClusterGroupSnapshots;

  Aws::String m_marker;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dBClusterGroupSnapshotsHasBeenSet = false;
  bool m_markerHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
