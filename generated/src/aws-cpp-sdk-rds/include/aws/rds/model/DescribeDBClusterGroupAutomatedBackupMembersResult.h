/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/DBClusterGroupAutomatedBackupMember.h>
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
class DescribeDBClusterGroupAutomatedBackupMembersResult {
 public:
  AWS_RDS_API DescribeDBClusterGroupAutomatedBackupMembersResult() = default;
  AWS_RDS_API DescribeDBClusterGroupAutomatedBackupMembersResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_RDS_API DescribeDBClusterGroupAutomatedBackupMembersResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>A list of the DB clusters that are covered by the automated backups of the DB
   * cluster group.</p>
   */
  inline const Aws::Vector<DBClusterGroupAutomatedBackupMember>& GetDBClusterGroupAutomatedBackupMembers() const {
    return m_dBClusterGroupAutomatedBackupMembers;
  }
  template <typename DBClusterGroupAutomatedBackupMembersT = Aws::Vector<DBClusterGroupAutomatedBackupMember>>
  void SetDBClusterGroupAutomatedBackupMembers(DBClusterGroupAutomatedBackupMembersT&& value) {
    m_dBClusterGroupAutomatedBackupMembersHasBeenSet = true;
    m_dBClusterGroupAutomatedBackupMembers = std::forward<DBClusterGroupAutomatedBackupMembersT>(value);
  }
  template <typename DBClusterGroupAutomatedBackupMembersT = Aws::Vector<DBClusterGroupAutomatedBackupMember>>
  DescribeDBClusterGroupAutomatedBackupMembersResult& WithDBClusterGroupAutomatedBackupMembers(
      DBClusterGroupAutomatedBackupMembersT&& value) {
    SetDBClusterGroupAutomatedBackupMembers(std::forward<DBClusterGroupAutomatedBackupMembersT>(value));
    return *this;
  }
  template <typename DBClusterGroupAutomatedBackupMembersT = DBClusterGroupAutomatedBackupMember>
  DescribeDBClusterGroupAutomatedBackupMembersResult& AddDBClusterGroupAutomatedBackupMembers(
      DBClusterGroupAutomatedBackupMembersT&& value) {
    m_dBClusterGroupAutomatedBackupMembersHasBeenSet = true;
    m_dBClusterGroupAutomatedBackupMembers.emplace_back(std::forward<DBClusterGroupAutomatedBackupMembersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A pagination token that can be used in a later
   * <code>DescribeDBClusterGroupAutomatedBackupMembers</code> request.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  DescribeDBClusterGroupAutomatedBackupMembersResult& WithMarker(MarkerT&& value) {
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
  DescribeDBClusterGroupAutomatedBackupMembersResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<DBClusterGroupAutomatedBackupMember> m_dBClusterGroupAutomatedBackupMembers;

  Aws::String m_marker;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dBClusterGroupAutomatedBackupMembersHasBeenSet = false;
  bool m_markerHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
