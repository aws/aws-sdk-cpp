/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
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
class DeleteDBClusterGroupSnapshotResult {
 public:
  AWS_RDS_API DeleteDBClusterGroupSnapshotResult() = default;
  AWS_RDS_API DeleteDBClusterGroupSnapshotResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_RDS_API DeleteDBClusterGroupSnapshotResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The DB cluster group snapshot.</p>
   */
  inline const DBClusterGroupSnapshot& GetDBClusterGroupSnapshot() const { return m_dBClusterGroupSnapshot; }
  template <typename DBClusterGroupSnapshotT = DBClusterGroupSnapshot>
  void SetDBClusterGroupSnapshot(DBClusterGroupSnapshotT&& value) {
    m_dBClusterGroupSnapshotHasBeenSet = true;
    m_dBClusterGroupSnapshot = std::forward<DBClusterGroupSnapshotT>(value);
  }
  template <typename DBClusterGroupSnapshotT = DBClusterGroupSnapshot>
  DeleteDBClusterGroupSnapshotResult& WithDBClusterGroupSnapshot(DBClusterGroupSnapshotT&& value) {
    SetDBClusterGroupSnapshot(std::forward<DBClusterGroupSnapshotT>(value));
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
  DeleteDBClusterGroupSnapshotResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  DBClusterGroupSnapshot m_dBClusterGroupSnapshot;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dBClusterGroupSnapshotHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
