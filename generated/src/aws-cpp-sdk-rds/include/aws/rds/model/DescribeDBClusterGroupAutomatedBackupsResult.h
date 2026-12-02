/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/DBClusterGroupAutomatedBackup.h>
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
class DescribeDBClusterGroupAutomatedBackupsResult {
 public:
  AWS_RDS_API DescribeDBClusterGroupAutomatedBackupsResult() = default;
  AWS_RDS_API DescribeDBClusterGroupAutomatedBackupsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_RDS_API DescribeDBClusterGroupAutomatedBackupsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>A list of automated backups of DB cluster groups.</p>
   */
  inline const Aws::Vector<DBClusterGroupAutomatedBackup>& GetDBClusterGroupAutomatedBackups() const {
    return m_dBClusterGroupAutomatedBackups;
  }
  template <typename DBClusterGroupAutomatedBackupsT = Aws::Vector<DBClusterGroupAutomatedBackup>>
  void SetDBClusterGroupAutomatedBackups(DBClusterGroupAutomatedBackupsT&& value) {
    m_dBClusterGroupAutomatedBackupsHasBeenSet = true;
    m_dBClusterGroupAutomatedBackups = std::forward<DBClusterGroupAutomatedBackupsT>(value);
  }
  template <typename DBClusterGroupAutomatedBackupsT = Aws::Vector<DBClusterGroupAutomatedBackup>>
  DescribeDBClusterGroupAutomatedBackupsResult& WithDBClusterGroupAutomatedBackups(DBClusterGroupAutomatedBackupsT&& value) {
    SetDBClusterGroupAutomatedBackups(std::forward<DBClusterGroupAutomatedBackupsT>(value));
    return *this;
  }
  template <typename DBClusterGroupAutomatedBackupsT = DBClusterGroupAutomatedBackup>
  DescribeDBClusterGroupAutomatedBackupsResult& AddDBClusterGroupAutomatedBackups(DBClusterGroupAutomatedBackupsT&& value) {
    m_dBClusterGroupAutomatedBackupsHasBeenSet = true;
    m_dBClusterGroupAutomatedBackups.emplace_back(std::forward<DBClusterGroupAutomatedBackupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A pagination token that can be used in a later
   * <code>DescribeDBClusterGroupAutomatedBackups</code> request.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  DescribeDBClusterGroupAutomatedBackupsResult& WithMarker(MarkerT&& value) {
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
  DescribeDBClusterGroupAutomatedBackupsResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<DBClusterGroupAutomatedBackup> m_dBClusterGroupAutomatedBackups;

  Aws::String m_marker;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dBClusterGroupAutomatedBackupsHasBeenSet = false;
  bool m_markerHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
