/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/DBClusterGroup.h>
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
class DescribeDBClusterGroupsResult {
 public:
  AWS_RDS_API DescribeDBClusterGroupsResult() = default;
  AWS_RDS_API DescribeDBClusterGroupsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_RDS_API DescribeDBClusterGroupsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>A list of DB cluster groups.</p>
   */
  inline const Aws::Vector<DBClusterGroup>& GetDBClusterGroups() const { return m_dBClusterGroups; }
  template <typename DBClusterGroupsT = Aws::Vector<DBClusterGroup>>
  void SetDBClusterGroups(DBClusterGroupsT&& value) {
    m_dBClusterGroupsHasBeenSet = true;
    m_dBClusterGroups = std::forward<DBClusterGroupsT>(value);
  }
  template <typename DBClusterGroupsT = Aws::Vector<DBClusterGroup>>
  DescribeDBClusterGroupsResult& WithDBClusterGroups(DBClusterGroupsT&& value) {
    SetDBClusterGroups(std::forward<DBClusterGroupsT>(value));
    return *this;
  }
  template <typename DBClusterGroupsT = DBClusterGroup>
  DescribeDBClusterGroupsResult& AddDBClusterGroups(DBClusterGroupsT&& value) {
    m_dBClusterGroupsHasBeenSet = true;
    m_dBClusterGroups.emplace_back(std::forward<DBClusterGroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A pagination token that can be used in a later
   * <code>DescribeDBClusterGroups</code> request.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  DescribeDBClusterGroupsResult& WithMarker(MarkerT&& value) {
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
  DescribeDBClusterGroupsResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<DBClusterGroup> m_dBClusterGroups;

  Aws::String m_marker;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dBClusterGroupsHasBeenSet = false;
  bool m_markerHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
